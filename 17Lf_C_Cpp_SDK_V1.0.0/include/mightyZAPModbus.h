#pragma once

#include <stdbool.h>
#include <stdint.h>
#include <windows.h>

/**
 * @file mightyZAPModbus.h
 * @brief Modbus RTU library for mightyZAP actuators (DLL/LIB build)
 *
 * This version supports extensive parameter validation with min/max values
 * defined for each model within the MZ_RegisterMap structure.
 */

#ifdef MIGHTYZAPMODBUS_EXPORTS
#define MIGHTYZAP_API __declspec(dllexport)
#else
#define MIGHTYZAP_API __declspec(dllimport)
#endif

#ifdef __cplusplus
extern "C" {
#endif

    // 式式 MightyZAP Register Map Structure with Min/Max Limits
    // 式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式
    /**
     * @struct MZ_RegisterMap
     * @brief Structure containing register addresses and their value limits for a
     * specific model
     */
    typedef struct {
        // Register Addresses
        uint16_t id;                           /**< Slave ID (Modbus ID) */
        uint16_t baud_rate;                    /**< Baud rate setting */
        uint16_t Short_stroke_limit;           /**< Short stroke limit */
        uint16_t Long_stroke_limit;            /**< Long stroke limit */
        uint16_t Alarm_shutdown;               /**< Alarm shutdown */
        uint16_t Start_compliance_margin;      /**< Start compliance margin */
        uint16_t End_compliance_margin;        /**< End compliance margin */
        uint16_t Speed_limit;                  /**< Speed limit */
        uint16_t Current_limit;                /**< Current limit */
        uint16_t acceleration;                 /**< Acceleration ratio */
        uint16_t deceleration;                 /**< Deceleration ratio */
        uint16_t force_enable;                 /**< Force enable/disable */
        uint16_t goal_position;                /**< Goal position (control) */
        uint16_t goal_speed;                   /**< Goal speed */
        uint16_t goal_current;                 /**< Goal current (torque) */
        uint16_t present_position;             /**< Present position (feedback) */
        uint16_t present_current;              /**< Present consumed current */
        uint16_t present_motor_operating_rate; /**< Present motor operating rate */
        uint16_t present_voltage;              /**< Present voltage */
        uint16_t moving;               /**< Moving status (0: stopped, 1: moving) */
        uint16_t Hardware_error_state; /**< Hardware error code */
        uint16_t stop;                 /**< Stop command */
        uint16_t pause;                /**< Pause command */

        // Parameter Limits
        uint16_t id_min, id_max;
        uint16_t baud_min, baud_max;
        uint16_t stroke_min, stroke_max;
        uint16_t alarm_min, alarm_max;
        uint16_t compliance_min, compliance_max;
        uint16_t speed_limit_min, speed_limit_max;
        uint16_t current_limit_min, current_limit_max;
        uint16_t accel_min, accel_max;
        uint16_t decel_min, decel_max;
        uint16_t force_min, force_max;
        uint16_t goal_pos_min, goal_pos_max;
        uint16_t goal_speed_min, goal_speed_max;
        uint16_t goal_current_min, goal_current_max;
        uint16_t volt_min, volt_max;
    } MZ_RegisterMap;

    // Predefined register maps for supported models
    extern MIGHTYZAP_API const MZ_RegisterMap MZ_12LF;
    extern MIGHTYZAP_API const MZ_RegisterMap MZ_17LF;

    // 式式 Library Configuration 式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式
    MIGHTYZAP_API void MZ_SetDebugMode(bool enable);
    MIGHTYZAP_API void MZ_SetActiveModel(const MZ_RegisterMap* model);
    MIGHTYZAP_API void MZ_BindModel(uint8_t slaveId, const MZ_RegisterMap* model);

    // 式式 CRC16 Utility 式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式
    MIGHTYZAP_API uint16_t crc16(const uint8_t* data, size_t length);

    // 式式 Serial Port Operations 式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式
    MIGHTYZAP_API HANDLE openSerialPort(const char* portName, DWORD baudRate);
    MIGHTYZAP_API bool serialWrite(HANDLE hSerial, const uint8_t* buf, DWORD len,
        DWORD timeoutMs);
    MIGHTYZAP_API bool serialRead(HANDLE hSerial, uint8_t* buf, DWORD len,
        DWORD* bytesRead, DWORD timeoutMs);

    // 式式 Modbus RTU Protocol Functions 式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式式
    MIGHTYZAP_API bool modbusReadRegisters(HANDLE hSerial, uint8_t slaveId,
        uint16_t startAddr, uint16_t count,
        uint16_t* result, DWORD timeoutMs);
    MIGHTYZAP_API bool modbusWriteSingleRegister(HANDLE hSerial, uint8_t slaveId,
        uint16_t addr, uint16_t value,
        DWORD timeoutMs);
    MIGHTYZAP_API bool modbusWriteMultipleRegisters(HANDLE hSerial, uint8_t slaveId,
        uint16_t startAddr,
        const uint16_t* values,
        uint16_t count,
        DWORD timeoutMs);

    /**
     * @brief Validates if a value is within the allowed range for a specific
     * register.
     * @param model Pointer to the register map of the target actuator model.
     * @param addr The register address to validate.
     * @param value The value to check.
     * @return True if valid (or address not found in validation map), false if out
     * of range.
     */
    MIGHTYZAP_API bool MZ_ValidateParameter(const MZ_RegisterMap* model,
        uint16_t addr, uint16_t value);

#ifdef __cplusplus
}
#endif
