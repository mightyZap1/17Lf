from pymodbus import FramerType
from pymodbus.client import ModbusSerialClient
from mightyZap import mini17Lf
import time

client = ModbusSerialClient(
    port='COM3',    # Serial Port
    framer=FramerType.RTU,
    baudrate=57600,   # Set Baudrate
    timeout=1          
)

mini17Lf_ID = 1
# open Serial
if client.connect():
     # Set 17Lf Goal Position
    client.write_register(address=mini17Lf.GOAL_CURRENT,value=300, device_id = mini17Lf_ID)
    client.write_register(address=mini17Lf.GOAL_POSITION,value=10000, device_id = mini17Lf_ID)
    time.sleep(5)
    client.write_register(address=mini17Lf.GOAL_CURRENT,value=800, device_id = mini17Lf_ID)
    client.write_register(address=mini17Lf.GOAL_POSITION,value=0, device_id = mini17Lf_ID)
    time.sleep(5)    
    # close Serial
    client.close()
else:
    print("Failed to connect to the Modbus device.")
