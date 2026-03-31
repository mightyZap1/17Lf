#include <ArduinoModbus.h>
#include <mightyZAP.h>
using namespace mini17Lf; // MotorRegisters 네임스페이스를 생략 가능하게 함


uint8_t servoID = 1;
void setup() {  
  RS485.setDelays(preDelayBR, postDelayBR);

  // start the Modbus RTU client in 8E1 mode
  if (!ModbusRTUClient.begin(baudrate)) {
    Serial.println("Failed to start Modbus RTU Client!");
    while (1);
  }
}

void loop() {
  ModbusRTUClient.holdingRegisterWrite(servoID,mini17Lf::GAOL_CURRENT,300);
  ModbusRTUClient.holdingRegisterWrite(servoID,mini17Lf::GOAL_POSITION,10000);
  delay(3000);
  ModbusRTUClient.holdingRegisterWrite(servoID,mini17Lf::GAOL_CURRENT,800);
  ModbusRTUClient.holdingRegisterWrite(servoID,mini17Lf::GOAL_POSITION,10000);
  delay(3000);
}
