#include <ModbusMaster.h>
ModbusMaster node;
HardwareSerial Sender(1);
#define RE_DE_PIN 16

// STATE (;state)
typedef struct state_t {  
  int8_t is_on_old = -1;
  int8_t is_on_cur = 0;
  int8_t state_mode_manual_tmp = -2;
  int8_t state_mode_manual_old = -1;
  int8_t state_mode_manual_cur = 0;
  int8_t calendar_tmp = -2;
  int8_t calendar_old = -1;
  int8_t calendar_cur = 0;
} state_t;
state_t state = {};

///////////////////////////////////////////////////////////////////////
// CALENDAR (;calendar)
///////////////////////////////////////////////////////////////////////
typedef struct calendar_t {  
  int8_t day_of_week_tmp = -2;
  int8_t day_of_week_old = -1;
  int8_t day_of_week_cur = 0;
  int8_t hour_from_tmp = -2;
  int8_t hour_from_old = -1;
  int8_t hour_from_cur = 0;
  int8_t minute_from_tmp = -2;
  int8_t minute_from_old = -1;
  int8_t minute_from_cur = 0;
  int8_t hour_to_tmp = -2;
  int8_t hour_to_old = -1;
  int8_t hour_to_cur = 0;
  int8_t minute_to_tmp = -2;
  int8_t minute_to_old = -1;
  int8_t minute_to_cur = 0;
} calendar_t;
calendar_t calendar = {};

///////////////////////////////////////////////////////////////////////
// NEXTION (;nextion)
///////////////////////////////////////////////////////////////////////
enum Nextion_Pages {
  P_SPLASH,
  P_HOME,
  P_PASSWORD,
  P_SET_ADMIN,
  P_POWER,
  P_CALENDAR,
  P_CAL_TIME,
  P_CAL_ADD,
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
// PARAMETERS (;parameters)
///////////////////////////////////////////////////////////////////////
typedef struct parameters_t {
  int8_t o3_power_manual_old = -2;
  int8_t o3_power_manual_tmp = -1;
  int8_t o3_power_manual_cur = 0;
  int8_t calendar_kind_old = -2;
  int8_t calendar_kind_tmp = -1;
  int8_t calendar_kind_cur = 0;
} parameters_t;
parameters_t parameters = {};

void preTransmission()
{
  digitalWrite(RE_DE_PIN, HIGH);
}

void postTransmission()
{
  digitalWrite(RE_DE_PIN, LOW);
}

void setup() 
{
  Serial.begin(9600);
  Serial2.begin(9600, SERIAL_8N1, 27, 14);
  Sender.begin(9600, SERIAL_8N1, 17, 4);
  pinMode(RE_DE_PIN, OUTPUT);
  digitalWrite(RE_DE_PIN, LOW);

  // communicate with Modbus slave ID 1 over Serial (port 0)
  node.begin(1, Sender);
  node.preTransmission(preTransmission);
  node.postTransmission(postTransmission);

  delay(3000);
  nextion.page_cur = 1;
  Serial.println("setup");

  // COILS MODBUS (TEST)
  const char* address_coil_1 = "00001";
  uint16_t address_coil_1_zero_based = atoi(address_coil_1) - 1;
  int ret = node.writeSingleCoil(address_coil_1_zero_based, state.state_mode_manual_tmp);
}

void loop() 
{
  // ;nextion
  nextion_manager();
}

