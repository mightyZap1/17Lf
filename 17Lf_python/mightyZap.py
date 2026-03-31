class mini17Lf :
    ## System Information
    MIGHTYZAP_ID = 4       # 0x04: mightyZAP ID
    MIGHTYZAP_BAUDRATE = 5 # 0x05: 통신 속도 (Communication Baudrate)

    ## Limits & Controls
    ALARM_LED = 9          # 0x09: 하드웨어 에러 알람 LED 표시 (Hardware Error Alarm LED Display)
    ALARM_SHUTDOWN = 10    # 0x0A: 하드웨어 에러 셧다운 기능 (Hardware Error Shutdown Function)
    SHORT_STROKE_LIMIT = 11 # 0x0B: 수축 방향 한계 위치 값 (Contraction Direction Limit Position Value)
    LONG_STROKE_LIMIT = 12 # 0x0C: 확장 방향 한계 위치값 (Extension Direction Limit Position Value)
    START_COMPLIANCE_MARGIN = 13 # 0x0D: 시작 Compliance Margin (Start Compliance Margin)
    END_COMPLIANCE_MARGIN = 14   # 0x0E: 종료 Compliance Margin (End Compliance Margin)
    ACCELERATION = 15      # 0x0F: 가속도 (Acceleration)
    DECELERATION = 16      # 0x10: 감속도 (Deceleration)
    
    ## Calibration & Motor Limits
    MIN_POSITION_CALIBRATION = 17 # 0x11: Min Position Trim
    MAX_POSITION_CALIBRATION = 18 # 0x12: Max Position Trim
    MOTOR_OPERATING_RATE_LIMIT = 19 # 0x13: 모터 가동률 한계값(PWM) (Motor Operating Rate Limit (PWM))
    SPEED_LIMIT = 20       # 0x14: 속도 상한 값 (Speed Upper Limit Value)
    CURRENT_LIMIT = 21     # 0x15: 전류 상한 값 (Current Upper Limit Value)

    ## PID Gains (Current/Speed Control)
    CURRENT_I_GAIN = 22    # 0x16: 전류 I Gain (Current I Gain)
    CURRENT_P_GAIN = 23    # 0x17: 전류 P Gain (Current P Gain)
    SPEED_D_GAIN = 24      # 0x18: 속도 D Gain (Speed D Gain)
    SPEED_I_GAIN = 25      # 0x19: 속도 I Gain (Speed I Gain)
    SPEED_P_GAIN = 26      # 0x1A: 속도 P Gain (Speed P Gain)

    ## Indirect Addressing (for custom status packet)
    INDIRECT_ADDRESS_0 = 40  # 0x28: 간접 주소 0 (Indirect Address 0)
    INDIRECT_ADDRESS_1 = 41  # 0x29: 간접 주소 1 (Indirect Address 1)
    INDIRECT_ADDRESS_2 = 42  # 0x2a: 간접 주소 2 (Indirect Address 2)
    INDIRECT_ADDRESS_3 = 43  # 0x2b: 간접 주소 3 (Indirect Address 3)
    INDIRECT_ADDRESS_4 = 44  # 0x2c: 간접 주소 4 (Indirect Address 4)
    INDIRECT_ADDRESS_5 = 45  # 0x2d: 간접 주소 5 (Indirect Address 5)
    INDIRECT_ADDRESS_6 = 46  # 0x2e: 간접 주소 6 (Indirect Address 6)
    INDIRECT_ADDRESS_7 = 47  # 0x2f: 간접 주소 7 (Indirect Address 7)
    INDIRECT_ADDRESS_8 = 48  # 0x30: 간접 주소 8 (Indirect Address 8)
    INDIRECT_ADDRESS_9 = 49  # 0x31: 간접 주소 9 (Indirect Address 9)
    # ... up to INDIRECT_ADDRESS_9 = 49 (0x31)

    ## Extended Ports
    EXTENDED_PORT_SETTING_0 = 50 # 0x32: 확장 Port 0 기능 설정 (Extended Port 0 Function Setting)
    EXTENDED_PORT_SETTING_1 = 51 # 0x32: 확장 Port 0 기능 설정 (Extended Port 0 Function Setting)
    EXTENDED_PORT_SETTING_2 = 52 # 0x32: 확장 Port 0 기능 설정 (Extended Port 0 Function Setting)
    EXTENDED_PORT_SETTING_3 = 53 # 0x32: 확장 Port 0 기능 설정 (Extended Port 0 Function Setting)
    # ... up to EXTENDED_PORT_SETTING_3 = 53 (0x35)
    
    ## Action Block 0 (Pre-programmed moves)
    ACTION_0_TYPE = 60       # 0x3C: Action 0 동작 형식 (Action 0 Operation Type)
    ACTION_0_DISTANCE = 61   # 0x3D: Action 0 이동 거리 (Action 0 Movement Distance)
    ACTION_0_REPEAT_TYPE = 62
    ACTION_0_REPEAT_COUNT = 63
    ACTION_0_REPEAT_TIME = 64
    ACTION_0_GOAL_SPEED = 65
    ACTION_0_GOAL_CURRENT = 66
    ACTION_0_ACCELERATIOM = 67
    ACTION_0_DECELERATIOM = 68
    ACTION_0_STOP = 69
    
    ## Action Block 1 (Pre-programmed moves)
    ACTION_1_TYPE = 70       # 0x46: Action 1 동작 형식 (Action 1 Operation Type)     
    ACTION_1_DISTANCE = 71   # 0x47: Action 0 이동 거리 (Action 0 Movement Distance)
    ACTION_1_REPEAT_TYPE = 72
    ACTION_1_REPEAT_COUNT = 73
    ACTION_1_REPEAT_TIME = 74
    ACTION_1_GOAL_SPEED = 75
    ACTION_1_GOAL_CURRENT = 76
    ACTION_1_ACCELERATIOM = 77
    ACTION_1_DECELERATIOM = 78
    ACTION_1_STOP = 79
    
    ## Action Block 2 (Pre-programmed moves)
    ACTION_2_TYPE = 80       # 0x50: Action 2 동작 형식 (Action 2 Operation Type)     
    ACTION_2_DISTANCE = 81   # 0x51: Action 02 이동 거리 (Action 2 Movement Distance)
    ACTION_2_REPEAT_TYPE = 82
    ACTION_2_REPEAT_COUNT = 83
    ACTION_2_REPEAT_TIME = 84
    ACTION_2_GOAL_SPEED = 85
    ACTION_2_GOAL_CURRENT = 86
    ACTION_2_ACCELERATIOM = 87
    ACTION_2_DECELERATIOM = 88
    ACTION_2_STOP = 89
    
    ## Action Block 3 (Pre-programmed moves)
    ACTION_3_TYPE = 90       # 0x5a: Action 3 동작 형식 (Action 3 Operation Type)     
    ACTION_3_DISTANCE = 91   # 0x5b: Action 3 이동 거리 (Action 3 Movement Distance)
    ACTION_3_REPEAT_TYPE = 92
    ACTION_3_REPEAT_COUNT = 93
    ACTION_3_REPEAT_TIME = 94
    ACTION_3_GOAL_SPEED = 95
    ACTION_3_GOAL_CURRENT = 96
    ACTION_3_ACCELERATIOM = 97
    ACTION_3_DECELERATIOM = 98
    ACTION_3_STOP = 99

    ## Action Block 4 (Pre-programmed moves)
    ACTION_4_TYPE = 100       # 0x64: Action 4 동작 형식 (Action 4 Operation Type)     
    ACTION_4_DISTANCE = 101   # 0x65: Action 4 이동 거리 (Action 4 Movement Distance)
    ACTION_4_REPEAT_TYPE = 102
    ACTION_4_REPEAT_COUNT = 103
    ACTION_4_REPEAT_TIME = 104
    ACTION_4_GOAL_SPEED = 105
    ACTION_4_GOAL_CURRENT = 106
    ACTION_4_ACCELERATIOM = 107
    ACTION_4_DECELERATIOM = 108
    ACTION_4_STOP = 109
    
    # --- RAM Area (Control and Status Registers) ---
    ## Control Commands
    FORCE_ON_OFF = 200     # 0xC8: 모터 출력 끄고 켜기 (Motor Output On/Off)
    ACTUATOR_PAUSE = 201   # 0xC9: 모터 일시 정지 (Motor Temporary Stop/Pause)
    ACTUATOR_STOP = 202    # 0xCA: 모터 일시 정지 (Motor Temporary Stop/Stop)
    LED_COLOR = 203        # 0xCB: LED On/Off
    HARDWARE_ERROR = 204   # 0xCC: Hardware Error

    ## Goal Values
    GOAL_POSITION = 205    # 0xCD: 목표 위치 값 (Goal Position Value)
    GOAL_SPEED = 208       # 0xD0: 목표 속도 값 (Goal Speed Value)
    GOAL_CURRENT = 209     # 0xD1: 최대 전류 값 (Maximum Current Value)

    ## Present Status
    PRESENT_POSITION = 210 # 0xD2: 현재 위치 값 (Present Position Value)
    PRESENT_CURRENT = 211  # 0xD3: 현재 소비 전류 값 (Present Consumption Current Value)
    PRESENT_MOTOR_PWM = 213 # 0xD5: 모터 입력 PWM (Motor Input PWM)
    PRESENT_VOLTAGE = 214  # 0xD6: 현재 전압 값 (Present Voltage Value)
    MOVING = 215           # 0xD7: 모터 동작 유무 (Motor Movement Status)
    PRESENT_OVERLOAD_VALUE = 217 # 0xD9: Present Overload Value
    ACTION_ENABLE = 220    # 0xDC: Action 기능 켜기/끄기 (Action Function On/Off)

    ## System Commands
    RESET = 230            # 0xE6: Parameter Reset
    RESTART = 231          # 0xE7: System Restart

    ## Indirect Data (Data values corresponding to INDIRECT_ADDRESS_X)
    INDIRECT_DATA_0 = 240  # 0xF0: 간접 주소 0 데이터 값 (Indirect Address 0 Data Value)
    INDIRECT_DATA_1 = 241  # 0xF0: 간접 주소 0 데이터 값 (Indirect Address 0 Data Value)
    INDIRECT_DATA_2 = 242  # 0xF0: 간접 주소 0 데이터 값 (Indirect Address 0 Data Value)
    INDIRECT_DATA_3 = 243  # 0xF0: 간접 주소 0 데이터 값 (Indirect Address 0 Data Value)
    INDIRECT_DATA_4 = 244  # 0xF0: 간접 주소 0 데이터 값 (Indirect Address 0 Data Value)
    INDIRECT_DATA_5 = 245  # 0xF0: 간접 주소 0 데이터 값 (Indirect Address 0 Data Value)
    INDIRECT_DATA_6 = 246  # 0xF0: 간접 주소 0 데이터 값 (Indirect Address 0 Data Value)
    INDIRECT_DATA_7 = 247  # 0xF0: 간접 주소 0 데이터 값 (Indirect Address 0 Data Value)
    INDIRECT_DATA_8 = 248  # 0xF0: 간접 주소 0 데이터 값 (Indirect Address 0 Data Value)
    INDIRECT_DATA_9 = 249  # 0xF0: 간접 주소 0 데이터 값 (Indirect Address 0 Data Value)

class ActuatorRegisters:
    FIRMWARE_VERSION = 0x0001       # R
    ID = 0x0002                     # RW
    BAUD_RATE = 0x0003              # RW
    PROTOCOL_TYPE = 0x0004          # RW: MODBUS RTU / IRROBOT
    SHORT_STROKE_LIMIT = 0x0005     # RW
    LONG_STROKE_LIMIT = 0x0006      # RW
    ALARM_LED = 0x0009              # RW
    ALARM_SHUTDOWN = 0x000A         # RW
    START_COMPLIANCE_MARGIN = 0x000B # RW
    END_COMPLIANCE_MARGIN = 0x000C   # RW
    SPEED_LIMIT = 0x000D            # RW
    CURRENT_LIMIT = 0x000E          # RW
    ACCELERATION_RATIO = 0x0011     # RW
    DECELERATION_RATIO = 0x0012     # RW
    MIN_STROKE_POSITION = 0x0018    # RW
    MAX_STROKE_POSITION = 0x0019    # RW
    CURRENT_I_GAIN = 0x0013         # RW
    CURRENT_P_GAIN = 0x0014         # RW
    SPEED_D_GAIN = 0x0015           # RW
    SPEED_I_GAIN = 0x0016           # RW
    SPEED_P_GAIN = 0x0017           # RW
    FORCE_ON_OFF = 0x0032           # RW
    LED = 0x0033                    # RW
    GOAL_POSITION = 0x0034          # RW
    GOAL_SPEED = 0x0035             # RW
    GOAL_CURRENT = 0x0036           # RW

    ## Status Feedback (Read-Only)
    PRESENT_POSITION = 0x0037       # R
    PRESENT_CURRENT = 0x0038        # R
    PRESENT_MOTOR_OPERATING_RATE = 0x0039 # R
    PRESENT_VOLTAGE = 0x003A        # R
    MOVING = 0x003B                 # R
    HARDWARE_ERROR_STATE = 0x003C   # R



