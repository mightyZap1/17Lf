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
  delay(100);
  isMoving =1;
  while(isMoving) {
    if(!ModbusRTUClient.requestFrom(servoID, HOLDING_REGISTERS, mini17Lf::PRESENT_POSITION,4)) {
      Serial.print("failed to read registers! ");
      Serial.println(ModbusRTUClient.lastError());
    } else {
      int present_position = ModbusRTUClient.read();
      int present_current = ModbusRTUClient.read();
      ModbusRTUClient.read();
      int present_motor_pwm = ModbusRTUClient.read();
      Serial.println("pos : " + (String)present_position + ", curr : "+ (String)present_current+" pwm : "+(String)present_motor_pwm);
      isMoving =present_motor_pwm;
    }
    delay(10);
  }

  ModbusRTUClient.holdingRegisterWrite(servoID,mini17Lf::GOAL_POSITION,0);
  delay(3000);
}
