#include <ArduinoModbus.h>
#include <mightyZAP.h>
using namespace mini17Lf; // MotorRegisters 네임스페이스를 생략 가능하게 함


uint8_t servoID = 1;
uint8_t isMoving = 0;
void setup() {  
  Serial.begin(9600);

  // start the Modbus RTU client in 8E1 mode
  if (!ModbusRTUClient.begin(57600)) {
    Serial.println("Failed to start Modbus RTU Client!");
    while (1);
  }
}

void loop() {

  ModbusRTUClient.holdingRegisterWrite(servoID,mini17Lf::GOAL_POSITION,10000);
  delay(1);
  isMoving =1;
  while(isMoving) {
    int present_position = ModbusRTUClient.holdingRegisterRead(servoID, mini17Lf::PRESENT_CURRENT);
    Serial.println(present_position);
    delay(5);
    isMoving = ModbusRTUClient.holdingRegisterRead(servoID, mini17Lf::PRESENT_MOTOR_PWM);
    delay(5);
  }

  ModbusRTUClient.holdingRegisterWrite(servoID,mini17Lf::GOAL_POSITION,0);
  delay(3000);
}
