from pymodbus import FramerType
from pymodbus.client import ModbusSerialClient
from mightyZap import mini17Lf


client = ModbusSerialClient(
    port='COM3',    # Serial Port
    framer=FramerType.RTU,
    baudrate=57600,   # Set Baudrate
    timeout=1          
)

mini17Lf_ID = 1
# open Serial
if client.connect():
     # Set 17Lf Goal Position & read position
    client.write_register(address=mini17Lf.GOAL_POSITION,value=10000, device_id = mini17Lf_ID)

    isMoving = 1
    while isMoving :       
        result = client.read_holding_registers(address=mini17Lf.PRESENT_POSITION, count=1, device_id=mini17Lf_ID)
        if not result.isError():  
            print(f"17Lf PRESENT_POSITION: {result.registers[0]}")
        else:
            print(f"Error reading registers: {result}")
        # get Moving
        result = client.read_holding_registers(address=mini17Lf.PRESENT_MOTOR_PWM, count=1, device_id=mini17Lf_ID)
        isMoving = result.registers[0]

    client.write_register(address=mini17Lf.GOAL_POSITION,value=0, device_id = mini17Lf_ID)
    isMoving = 1
    while isMoving :       
        result = client.read_holding_registers(address=mini17Lf.PRESENT_POSITION, count=1, device_id=mini17Lf_ID)
        if not result.isError():  
            print(f"17Lf PRESENT_POSITION: {result.registers[0]}")
        else:
            print(f"Error reading registers: {result}")
        # get Moving
        result = client.read_holding_registers(address=mini17Lf.PRESENT_MOTOR_PWM, count=1, device_id=mini17Lf_ID)
        isMoving = result.registers[0]
    # close Serial
    client.close()
else:
    print("Failed to connect to the Modbus device.")
