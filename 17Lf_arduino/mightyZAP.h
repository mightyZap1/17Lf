#ifndef ACTUATOR_REGISTERS_H
#define ACTUATOR_REGISTERS_H

// ===============================================
// Actuator Registers (C++ Constants - Hex Addresses)
// Register addresses for an Actuator, typically used for Modbus/Serial communication.
// ===============================================

namespace mini12Lf {
    // System Settings (RW)
    const unsigned int ID = 0x0002;                     
    const unsigned int BAUD_RATE = 0x0003;              
    const unsigned int PROTOCOL_TYPE = 0x0004;          // MODBUS RTU / IRROBOT
    const unsigned int SHORT_STROKE_LIMIT = 0x0005;     
    const unsigned int LONG_STROKE_LIMIT = 0x0006;      
    const unsigned int ALARM_LED = 0x0009;              
    const unsigned int ALARM_SHUTDOWN = 0x000A;         
    const unsigned int START_COMPLIANCE_MARGIN = 0x000B; 
    const unsigned int END_COMPLIANCE_MARGIN = 0x000C;   
    const unsigned int SPEED_LIMIT = 0x000D;            
    const unsigned int CURRENT_LIMIT = 0x000E;          
    const unsigned int ACCELERATION_RATIO = 0x0011;     
    const unsigned int DECELERATION_RATIO = 0x0012;     
    const unsigned int MIN_STROKE_POSITION = 0x0018;    
    const unsigned int MAX_STROKE_POSITION = 0x0019;    

    // PID Gains (RW)
    const unsigned int CURRENT_I_GAIN = 0x0013;         
    const unsigned int CURRENT_P_GAIN = 0x0014;         
    const unsigned int SPEED_D_GAIN = 0x0015;           
    const unsigned int SPEED_I_GAIN = 0x0016;           
    const unsigned int SPEED_P_GAIN = 0x0017;           
       
    // --- RAM/Control Area (Volatile/Operational) ---
    // Control Commands (RW)
    const unsigned int FORCE_ON_OFF = 0x0032;           
    const unsigned int LED = 0x0033;                    
    const unsigned int GOAL_POSITION = 0x0034;          
    const unsigned int GOAL_SPEED = 0x0035;             
    const unsigned int GOAL_CURRENT = 0x0036;           

    // Status Feedback (R)
    const unsigned int PRESENT_POSITION = 0x0037;       
    const unsigned int PRESENT_CURRENT = 0x0038;        
    const unsigned int PRESENT_MOTOR_OPERATING_RATE = 0x0039; 
    const unsigned int PRESENT_VOLTAGE = 0x003A;        
    const unsigned int MOVING = 0x003B;                 
    const unsigned int HARDWARE_ERROR_STATE = 0x003C;   
}


// ===============================================
// mini17Lf Registers (C++ Constants - Decimal Addresses)
// Register addresses for the mightyZAP mini17Lf model.
// ===============================================

namespace mini17Lf {
    
    // --- EEPROM Area (Configuration Registers) ---
    
    // System Information
    const unsigned int MIGHTYZAP_ID = 4;       
    const unsigned int MIGHTYZAP_BAUDRATE = 5; 

    // Limits & Controls
    const unsigned int ALARM_LED = 9;          
    const unsigned int ALARM_SHUTDOWN = 10;    
    const unsigned int SHORT_STROKE_LIMIT = 11; 
    const unsigned int LONG_STROKE_LIMIT = 12; 
    const unsigned int START_COMPLIANCE_MARGIN = 13; 
    const unsigned int END_COMPLIANCE_MARGIN = 14;   
    const unsigned int ACCELERATION = 15;      
    const unsigned int DECELERATION = 16;      

    // Calibration & Motor Limits
    const unsigned int MIN_POSITION_CALIBRATION = 17; 
    const unsigned int MAX_POSITION_CALIBRATION = 18; 
    const unsigned int MOTOR_OPERATING_RATE_LIMIT = 19; 
    const unsigned int SPEED_LIMIT = 20;       
    const unsigned int CURRENT_LIMIT = 21;     

    // PID Gains (Current/Speed Control)
    const unsigned int CURRENT_I_GAIN = 22;    
    const unsigned int CURRENT_P_GAIN = 23;    
    const unsigned int SPEED_D_GAIN = 24;      
    const unsigned int SPEED_I_GAIN = 25;      
    const unsigned int SPEED_P_GAIN = 26;      

    // Indirect Addressing
    const unsigned int INDIRECT_ADDRESS_0 = 40;  
    const unsigned int INDIRECT_ADDRESS_1 = 41;  
    const unsigned int INDIRECT_ADDRESS_2 = 42;  
    const unsigned int INDIRECT_ADDRESS_3 = 43;  
    const unsigned int INDIRECT_ADDRESS_4 = 44;  
    const unsigned int INDIRECT_ADDRESS_5 = 45;  
    const unsigned int INDIRECT_ADDRESS_6 = 46;  
    const unsigned int INDIRECT_ADDRESS_7 = 47;  
    const unsigned int INDIRECT_ADDRESS_8 = 48;  
    const unsigned int INDIRECT_ADDRESS_9 = 49;  

    // Extended Ports
    const unsigned int EXTENDED_PORT_SETTING_0 = 50; 
    const unsigned int EXTENDED_PORT_SETTING_1 = 51; 
    const unsigned int EXTENDED_PORT_SETTING_2 = 52; 
    const unsigned int EXTENDED_PORT_SETTING_3 = 53; 
    
    // Action Block 0-4 (Actions are grouped by block for brevity)
    const unsigned int ACTION_0_TYPE = 60;       
    const unsigned int ACTION_0_DISTANCE = 61;   
    const unsigned int ACTION_0_REPEAT_TYPE = 62;
    const unsigned int ACTION_0_REPEAT_COUNT = 63;
    const unsigned int ACTION_0_REPEAT_TIME = 64;
    const unsigned int ACTION_0_GOAL_SPEED = 65;
    const unsigned int ACTION_0_GOAL_CURRENT = 66;
    const unsigned int ACTION_0_ACCELERATIOM = 67;
    const unsigned int ACTION_0_DECELERATIOM = 68;
    const unsigned int ACTION_0_STOP = 69;
    
    // Action 1 starts at 70 (ACTION_1_TYPE)
    const unsigned int ACTION_1_TYPE = 70;
    const unsigned int ACTION_1_DISTANCE = 71;
    const unsigned int ACTION_1_REPEAT_TYPE = 72;
    const unsigned int ACTION_1_REPEAT_COUNT = 73;
    const unsigned int ACTION_1_REPEAT_TIME = 74;
    const unsigned int ACTION_1_GOAL_SPEED = 75;
    const unsigned int ACTION_1_GOAL_CURRENT = 76;
    const unsigned int ACTION_1_ACCELERATIOM = 77;
    const unsigned int ACTION_1_DECELERATIOM = 78;
    const unsigned int ACTION_1_STOP = 79;

    // Action 2 ends at 89
    const unsigned int ACTION_2_TYPE = 80;
    const unsigned int ACTION_2_DISTANCE = 81;
    const unsigned int ACTION_2_REPEAT_TYPE = 82;
    const unsigned int ACTION_2_REPEAT_COUNT = 83;
    const unsigned int ACTION_2_REPEAT_TIME = 84;
    const unsigned int ACTION_2_GOAL_SPEED = 85;
    const unsigned int ACTION_2_GOAL_CURRENT = 86;
    const unsigned int ACTION_2_ACCELERATIOM = 87;
    const unsigned int ACTION_2_DECELERATIOM = 88;
    const unsigned int ACTION_2_STOP = 89;
    // Action 3 ends at 99
    const unsigned int ACTION_3_TYPE = 90;
    const unsigned int ACTION_3_DISTANCE = 91;
    const unsigned int ACTION_3_REPEAT_TYPE = 92;
    const unsigned int ACTION_3_REPEAT_COUNT = 93;
    const unsigned int ACTION_3_REPEAT_TIME = 94;
    const unsigned int ACTION_3_GOAL_SPEED = 95;
    const unsigned int ACTION_3_GOAL_CURRENT = 96;
    const unsigned int ACTION_3_ACCELERATIOM = 97;
    const unsigned int ACTION_3_DECELERATIOM = 98;
    const unsigned int ACTION_3_STOP = 99;
    // Action 4 ends at 109
    const unsigned int ACTION_4_TYPE = 100;
    const unsigned int ACTION_4_DISTANCE = 101;
    const unsigned int ACTION_4_REPEAT_TYPE = 102;
    const unsigned int ACTION_4_REPEAT_COUNT = 103;
    const unsigned int ACTION_4_REPEAT_TIME = 104;
    const unsigned int ACTION_4_GOAL_SPEED = 105;
    const unsigned int ACTION_4_GOAL_CURRENT = 106;
    const unsigned int ACTION_4_ACCELERATIOM = 107;
    const unsigned int ACTION_4_DECELERATIOM = 108;
    const unsigned int ACTION_4_STOP = 109;


    // --- RAM Area (Control and Status Registers) ---

    // Control Commands
    const unsigned int FORCE_ON_OFF = 200;     
    const unsigned int ACTUATOR_PAUSE = 201;   
    const unsigned int ACTUATOR_STOP = 202;    
    const unsigned int LED_COLOR = 203;        
    const unsigned int HARDWARE_ERROR = 204;   

    // Goal Values
    const unsigned int GOAL_POSITION = 205;    
    const unsigned int GOAL_SPEED = 208;       
    const unsigned int GOAL_CURRENT = 209;     

    // Present Status
    const unsigned int PRESENT_POSITION = 210; 
    const unsigned int PRESENT_CURRENT = 211;  
    const unsigned int PRESENT_MOTOR_PWM = 213; 
    const unsigned int PRESENT_VOLTAGE = 214;  
    const unsigned int MOVING = 215;           
    const unsigned int PRESENT_OVERLOAD_VALUE = 217; 
    const unsigned int ACTION_ENABLE = 220;    

    // System Commands
    const unsigned int RESET = 230;            
    const unsigned int RESTART = 231;          

    // Indirect Data
    const unsigned int INDIRECT_DATA_0 = 240;  
    const unsigned int INDIRECT_DATA_1 = 241;  
    const unsigned int INDIRECT_DATA_2 = 242;  
    const unsigned int INDIRECT_DATA_3 = 243;  
    const unsigned int INDIRECT_DATA_4 = 244;  
    const unsigned int INDIRECT_DATA_5 = 245;  
    const unsigned int INDIRECT_DATA_6 = 246;  
    const unsigned int INDIRECT_DATA_7 = 247;  
    const unsigned int INDIRECT_DATA_8 = 248;  
    const unsigned int INDIRECT_DATA_9 = 249;  
}

#endif // ACTUATOR_REGISTERS_H