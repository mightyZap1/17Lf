#include "mightyZAPModbus.h"
#include <cmath>
#include <iostream>
#include <string>
#include <windows.h>

// Link the library
#pragma comment(lib, "mightyZAPModbus_x64.lib")

using namespace std;

int main() {
    const char* portName = "COM3";
    DWORD baudRate = 57600;
    uint8_t slaveId = 1;
    const int IN_POS_MARGIN = 100;

    // 1. Initialize Serial Communication
    HANDLE hSerial = openSerialPort(portName, baudRate);
    if (hSerial == INVALID_HANDLE_VALUE) {
        printf("Error: Connection failed on %s. (Code: %lu)\n", portName,
            GetLastError());
        return -1;
    }
    MZ_SetDebugMode(true);// Enable debug messages for limit checking
    MZ_BindModel(slaveId, &MZ_17LF); // Bind this ID to 17LF model

    printf("==================================================\n");
    printf("     MightyZap Goal Current Reliability Test      \n");
    printf("==================================================\n");
    printf("Instructions:\n");
    printf("- Enter Goal Current (0 - 1600).\n");
    printf("- Safe goal current: 800 or less.\n");
    printf("- The actuator will use this current for motion.\n");
    printf("- Type 'q' or 'exit' to quit the program.\n\n");

    while (true) {
        string input;
        printf("\n[Input] Enter Goal Current (Safe <= 800) or 'q' to quit: ");
        cin >> input;

        // Check for Exit Command
        if (input == "q" || input == "Q" || input == "exit" || input == "EXIT") {
            printf("Shutting down the test sequence...\n");
            break;
        }

        // Convert string to integer
        int goalCurrent;
        try {
            goalCurrent = stoi(input);
        }
        catch (...) {
            printf("Invalid input! Please enter a numeric value.\n");
            continue;
        }
        
        // 2. Set Goal Current
        if (!modbusWriteSingleRegister(hSerial, slaveId, MZ_17LF.goal_current,
            (uint16_t)goalCurrent, 1000)) {
            printf("Comm Error: Failed to write goal current.\n");
            continue;
        }
        printf("Goal Current updated to: %d. Starting motion...\n", goalCurrent);

        // 3. Round-trip Sequence (10,000 <-> 0)
        uint16_t targets[] = { 10000, 0 };

        for (uint16_t target : targets) {
            printf("\nTargeting Position: %d\n", target);
            if (!modbusWriteSingleRegister(hSerial, slaveId, MZ_17LF.goal_position,
                target, 1000)) {
                printf("Comm Error: Failed to write goal position.\n");
                break;
            }

            uint16_t currentPos = 0;
            uint16_t isMoving = 1;

            // Real-time Motion Monitoring Loop
            while (true) {
                bool res1 = modbusReadRegisters(
                    hSerial, slaveId, MZ_17LF.present_position, 1, &currentPos, 500);
                bool res2 = modbusReadRegisters(hSerial, slaveId, MZ_17LF.moving, 1,
                    &isMoving, 500);

                if (res1 && res2) {
                    int posErr = abs((int)target - (int)currentPos);

                    // Display Position and Motion Status
                    printf("\rPos: %-5d | Pos Err: %-4d | Status: %s", currentPos, posErr,
                        isMoving ? "Moving " : "Stopped");
                    fflush(stdout);

                    // Break loop if within margin
                    if (posErr <= IN_POS_MARGIN) {
                        printf("\n[Arrival] Movement finished. (Final Pos: %d)\n",
                            currentPos);
                        break;
                    }
                }
                Sleep(50); // 20Hz Sampling
            }
        }
        printf("\nCycle complete. Waiting for new current input...\n");
    }

    // 4. Cleanup and Exit
    printf("Closing port. Test terminated.\n");
    CloseHandle(hSerial);
    return 0;
}