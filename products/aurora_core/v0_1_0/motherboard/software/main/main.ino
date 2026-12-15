

// STATE (;state)
typedef struct state_t {  
  int8_t is_on_old = -1;
  int8_t is_on_cur = 0;
  int8_t state_mode_manual_tmp = -2;
  int8_t state_mode_manual_old = -1;
  int8_t state_mode_manual_cur = 0;
} state_t;
state_t state = {};

// NEXTION (;nextion)
enum Nextion_Pages {
  P_SPLASH,
  P_HOME,
  P_PASSWORD,
  P_SET_ADMIN,
  P_POWER,
};

const uint8_t BUFFER_SIZE = 20;
typedef struct nextion_t {  
  uint8_t inputs_buff[BUFFER_SIZE];
  uint8_t bytestream_receiving = 0;
  uint32_t bytestream_millis = 0;
  uint32_t bytestream_buff_index = 0;
  int16_t page_old = -1;
  int16_t page_cur = 0;
} nextion_t;
nextion_t nextion = {};

///////////////////////////////////////////////////////////////////////
// ;power
///////////////////////////////////////////////////////////////////////
typedef struct parameters_t {
  int8_t o3_power_manual_old = -2;
  int8_t o3_power_manual_tmp = -1;
  int8_t o3_power_manual_cur = 0;
} parameters_t;
parameters_t parameters = {};

void setup() 
{
  Serial.begin(9600);
  Serial2.begin(9600, SERIAL_8N1, 27, 14);

  delay(3000);
  nextion.page_cur = 1;
  Serial.println("setup");
}

void loop() 
{

  // ;nextion
  nextion_manager();
}

