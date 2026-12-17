// home
uint8_t cmd_p_home_goto_settings[BUFFER_SIZE] = { 101, 1, 11, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

// password
uint8_t cmd_p_password_back[BUFFER_SIZE] = { 101, 2, 15, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_password_ok[BUFFER_SIZE] = { 101, 2, 16, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

// settings
uint8_t cmd_p_set_back[BUFFER_SIZE] = { 101, 3, 3, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_set_goto_ozone_power[BUFFER_SIZE] = { 101, 3, 4, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_set_goto_calendar[BUFFER_SIZE] = { 101, 3, 8, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

// settings list 4
uint8_t cmd_p_set_list_4_back[BUFFER_SIZE] = { 101, 4, 3, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_set_list_4_save[BUFFER_SIZE] = { 101, 4, 4, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_set_list_4_item0_right[BUFFER_SIZE] = { 101, 4, 15, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_set_list_4_item1_left[BUFFER_SIZE] = { 101, 4, 17, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_set_list_4_item1_right[BUFFER_SIZE] = { 101, 4, 20, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_set_list_4_item2_left[BUFFER_SIZE] = { 101, 4, 18, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_set_list_4_item2_right[BUFFER_SIZE] = { 101, 4, 21, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

// settings calendar week
uint8_t cmd_p_set_cal_week_back[BUFFER_SIZE] = { 101, 5, 3, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_goto_calendar_time0[BUFFER_SIZE] = { 101, 5, 10, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

// settings calendar time
uint8_t cmd_p_calendar_add_back[BUFFER_SIZE] = { 101, 6, 3, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_calendar_day_prev[BUFFER_SIZE] = { 101, 5, 5, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_calendar_day_next[BUFFER_SIZE] = { 101, 5, 6, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

bool nextion_array_compare(uint8_t *a, uint8_t *b) 
{
  for (uint8_t i = 0; i < BUFFER_SIZE; i++) 
  {
    if (a[i] != b[i]) 
    {
      return false;
    }
  }
  return true;
}

void nextion_debug_serial() 
{
  for (int i = 0; i < BUFFER_SIZE; i++) 
  {
    Serial.print(nextion.inputs_buff[i]);
    Serial.print(" ");
  }
  Serial.println();
}

void nextion_clear_buffer() 
{
  for (int i = 0; i < BUFFER_SIZE; i++) 
  {
    nextion.inputs_buff[i] = 0;
  }
}

void nextion_input_p_home()
{
  if (state.is_on_cur == 0)
  {
    if (nextion_array_compare(cmd_p_home_goto_settings, nextion.inputs_buff)) nextion.page_cur = P_PASSWORD;
  }
} 

void nextion_input_p_password()
{
  if (nextion_array_compare(cmd_p_password_back, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_HOME;
    // password.password_errata_cur = 0;
    // // clear password
    // for (int i = 0; i < PASSWORD_DIGITS_NUM; i++)
    // {
    //   password.digits_cur[i] = -1;
    // }
    // password.digit_counter = 0;
  }
  if (nextion_array_compare(cmd_p_password_ok, nextion.inputs_buff)) 
  {
    // TODO: test only, remove the next line when done testing
    nextion.page_cur = P_SET_ADMIN;
    // // valid password?
    // int8_t valid_password = 1;
    // {
    //   valid_password = 1;
    //   for (int i = 0; i < PASSWORD_DIGITS_NUM; i++)
    //   {
    //     if (password.digits_cur[i] != password.digits_password[i])
    //     {
    //       valid_password = 0;
    //       password.password_errata_cur = 1;
    //       break;
    //     }
    //   }
    //   if (valid_password)
    //   {
    //     p_set_cur = P_SET_OPERATOR;
    //     nextion.page_cur = p_set_cur;
    //     password.password_errata_cur = 0;
    //     // clear password
    //     for (int i = 0; i < PASSWORD_DIGITS_NUM; i++)
    //     {
    //       password.digits_cur[i] = -1;
    //     }
    //     password.digit_counter = 0;
    //     Serial.println("LOGIN AS OPERATOR");
    //   }
    // }
    // if (!valid_password)
    // {
    //   valid_password = 1;
    //   for (int i = 0; i < PASSWORD_DIGITS_NUM; i++)
    //   {
    //     if (password.digits_cur[i] != password.digits_password_ozonogroup[i])
    //     {
    //       valid_password = 0;
    //       password.password_errata_cur = 1;
    //       break;
    //     }
    //   }
    //   if (valid_password)
    //   {
    //     p_set_cur = P_SET_OZONOGROUP;
    //     nextion.page_cur = p_set_cur;
    //     password.password_errata_cur = 0;
    //     // clear password
    //     for (int i = 0; i < PASSWORD_DIGITS_NUM; i++)
    //     {
    //       password.digits_cur[i] = -1;
    //     }
    //     password.digit_counter = 0;
    //     Serial.println("LOGIN AS OZONOGROUP");
    //   }
    // }
  }
}

void nextion_input_p_set()
{
  if (nextion_array_compare(cmd_p_set_back, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_HOME;
  }
  else if (nextion_array_compare(cmd_p_set_goto_ozone_power, nextion.inputs_buff))
  {
    nextion.page_cur = P_POWER;
  }
  else if (nextion_array_compare(cmd_p_set_goto_calendar, nextion.inputs_buff))
  {
    nextion.page_cur = P_CALENDAR;
  }
}

void nextion_input_p_power()
{
  if (0) {}
  else if (nextion_array_compare(cmd_p_set_list_4_back, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_SET_ADMIN;
  }
  else if (nextion_array_compare(cmd_p_set_list_4_save, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_SET_ADMIN;
    // SAVE ON RAM
    state.state_mode_manual_cur = state.state_mode_manual_tmp;
    parameters.o3_power_manual_cur = parameters.o3_power_manual_tmp;
    // cycle.custom_minutes_working_cur = cycle.custom_minutes_working_tmp;
    // cycle.custom_minutes_resting_cur = cycle.custom_minutes_resting_tmp;
    // cycle.custom_cycles_num_cur = cycle.custom_cycles_num_tmp;
    // SAVE ON EEPROM (FLASH)
    // eeprom_write_uint16(CUSTOM_STATE_CUR, cycle.custom_state_cur);
    // eeprom_write_uint16(CUSTOM_MINUTES_WORKING_CUR, cycle.custom_minutes_working_cur);
    // eeprom_write_uint16(CUSTOM_MINUTES_RESTING_CUR, cycle.custom_minutes_resting_cur);
    // eeprom_write_uint16(CUSTOM_CYCLES_NUM_CUR, cycle.custom_cycles_num_cur);
  }
  else if (nextion_array_compare(cmd_p_set_list_4_item0_right, nextion.inputs_buff)) 
  {
    if (state.state_mode_manual_tmp == 1) 
    {
      state.state_mode_manual_tmp = 0;
    }
    else if (state.state_mode_manual_tmp == 0) 
    {
      state.state_mode_manual_tmp = 1;
    }
  }
  else if (nextion_array_compare(cmd_p_set_list_4_item1_left, nextion.inputs_buff)) 
  {
    if (state.state_mode_manual_tmp == 1) 
    {
      if (parameters.o3_power_manual_tmp > 0)
      {
        parameters.o3_power_manual_tmp -= 1;
      }
    }
    else
    {
      Serial.println("Toggle disable");
    }
  }
  else if (nextion_array_compare(cmd_p_set_list_4_item1_right, nextion.inputs_buff)) 
  {
    if (state.state_mode_manual_tmp == 1) 
    {
      if (parameters.o3_power_manual_tmp < 50)
      {
        parameters.o3_power_manual_tmp += 1;
      }
    }
    else
    {
      Serial.println("Toggle disable");
    }
  }
}

void nextion_input_p_calendar()
{
  if (0) {}
  else if (nextion_array_compare(cmd_p_set_list_4_back, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_SET_ADMIN;
  }
  else if (nextion_array_compare(cmd_p_set_list_4_save, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_SET_ADMIN;
    // SAVE ON RAM
    // state.calendar_old = state.calendar_tmp;
    state.calendar_cur = state.calendar_tmp;
    // cycle.custom_minutes_working_cur = cycle.custom_minutes_working_tmp;
    // cycle.custom_minutes_resting_cur = cycle.custom_minutes_resting_tmp;
    // cycle.custom_cycles_num_cur = cycle.custom_cycles_num_tmp;
    // SAVE ON EEPROM (FLASH)
    // eeprom_write_uint16(CUSTOM_STATE_CUR, cycle.custom_state_cur);
    // eeprom_write_uint16(CUSTOM_MINUTES_WORKING_CUR, cycle.custom_minutes_working_cur);
    // eeprom_write_uint16(CUSTOM_MINUTES_RESTING_CUR, cycle.custom_minutes_resting_cur);
    // eeprom_write_uint16(CUSTOM_CYCLES_NUM_CUR, cycle.custom_cycles_num_cur);
  }
  else if (nextion_array_compare(cmd_p_set_list_4_item0_right, nextion.inputs_buff)) 
  {
    if (state.calendar_tmp == 1) 
    {
      state.calendar_tmp = 0;
    }
    else if (state.calendar_tmp == 0) 
    {
      state.calendar_tmp = 1;
    }
  }
  else if (nextion_array_compare(cmd_p_set_list_4_item1_right, nextion.inputs_buff)) 
  {
    if (state.calendar_tmp == 1)
    {
      parameters.calendar_kind_tmp = 0;
    }
  }
  else if (nextion_array_compare(cmd_p_set_list_4_item2_left, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_CAL_TIME;
  }
  else if (nextion_array_compare(cmd_p_set_list_4_item2_right, nextion.inputs_buff)) 
  {
    if (state.calendar_tmp == 1)
    {
      parameters.calendar_kind_tmp = 1;
    }
  }
  // else if (nextion_array_compare(cmd_p_set_list_4_item1_left, nextion.inputs_buff)) 
  // {
  //   if (state.state_mode_manual_tmp == 1) 
  //   {
  //     if (parameters.o3_power_manual_tmp > 0)
  //     {
  //       parameters.o3_power_manual_tmp -= 1;
  //     }
  //   }
  //   else
  //   {
  //     Serial.println("Toggle disable");
  //   }
  // }
  // else if (nextion_array_compare(cmd_p_set_list_4_item1_right, nextion.inputs_buff)) 
  // {
  //   if (state.state_mode_manual_tmp == 1) 
  //   {
  //     if (parameters.o3_power_manual_tmp < 50)
  //     {
  //       parameters.o3_power_manual_tmp += 1;
  //     }
  //   }
  //   else
  //   {
  //     Serial.println("Toggle disable");
  //   }
  // }
}

void nextion_input_p_cal_time()
{
  if (0) {}
  else if (nextion_array_compare(cmd_p_set_cal_week_back, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_SET_ADMIN;
  }
  else if (nextion_array_compare(cmd_p_goto_calendar_time0, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_CAL_ADD;
  }
  else if (nextion_array_compare(cmd_p_calendar_day_prev, nextion.inputs_buff))
  {
    calendar.day_of_week_cur -= 1;
    if (calendar.day_of_week_cur < 0) calendar.day_of_week_cur = 6;
  }
  else if (nextion_array_compare(cmd_p_calendar_day_next, nextion.inputs_buff))
  {
    calendar.day_of_week_cur += 1;
    if (calendar.day_of_week_cur > 6) calendar.day_of_week_cur = 0;
  }
}

void nextion_input_p_cal_add()
{
  if (0) {}
  else if (nextion_array_compare(cmd_p_calendar_add_back, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_CAL_TIME;
  }
}

// PAGE HOME (;home)
void nextion_update_page_home(uint8_t force_refresh) 
{
  if (force_refresh) 
  {
    {
      uint8_t _buffer[] = { 0x70, 0x61, 0x67, 0x65, 0x20, 0x70, 0x5F, 0x68, 0x6F, 0x6D, 0x65, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
  }
}

void nextion_update_page_password(uint8_t force_refresh) 
{
  if (force_refresh) 
  {
    uint8_t _buffer[] = { 0x70, 0x61, 0x67, 0x65, 0x20, 0x70, 0x5F, 0x70, 0x61, 0x73, 0x73, 0x77, 0x6F, 0x72, 0x64, 0xff, 0xff, 0xff };
    for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
    {
      Serial2.write(_buffer[i]);
    }
  }
}

void nextion_update_page_set(uint8_t force_refresh) 
{
  // if (p_set_cur == P_SET_ADMIN)
  // {
    if (force_refresh) 
    {
      uint8_t _buffer[] = { 0x70, 0x61, 0x67, 0x65, 0x20, 0x70, 0x5F, 0x73, 0x65, 0x74, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
  // }
  // else if (p_set_cur == P_SET_OZONOGROUP)
  // {
  //   if (force_refresh) 
  //   {
  //     uint8_t _buffer[] = { 0x70, 0x61, 0x67, 0x65, 0x20, 0x70, 0x5F, 0x73, 0x65, 0x74, 0x5F, 0x6F, 0x67, 0xff, 0xff, 0xff };
  //     for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
  //     {
  //       Serial2.write(_buffer[i]);
  //     }
  //   }
  // }
}

void nextion_update_page_power(uint8_t force_refresh) 
{
  if (force_refresh)
  {
    {
      uint8_t _buffer[] = { 0x70, 0x61, 0x67, 0x65, 0x20, 0x70, 0x5F, 0x73, 0x65, 0x74, 0x5F, 0x6C, 0x73, 0x74, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
      {
        Serial2.write(_buffer[i]);
      }
    }
    state.state_mode_manual_old = -1;
    state.state_mode_manual_tmp = state.state_mode_manual_cur;
    parameters.o3_power_manual_old = -1;
    parameters.o3_power_manual_tmp = parameters.o3_power_manual_cur;
  }
  
  if (force_refresh || state.state_mode_manual_old != state.state_mode_manual_tmp) 
  {
    state.state_mode_manual_old = state.state_mode_manual_tmp;
    {
      if (state.state_mode_manual_tmp == 1)
      {
        // OPTION 0 - switch
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x31, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x37, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
        // OPTION 1 - header color
        {
          uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x31, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x36, 0x35, 0x35, 0x33, 0x35, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
        // OPTION 1 - content color
        {
          uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x31, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x36, 0x35, 0x35, 0x33, 0x35, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
        // OPTION 1 - icon 1
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x32, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x38, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
        // OPTION 1 - icon 2
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x33, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x39, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
      }
      else
      {
        // OPTION 0 - switch
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x31, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x36, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
        // OPTION 1 - header color
        {
          uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x31, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x32, 0x35, 0x33, 0x38, 0x38, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
        // OPTION 1 - content color
        {
          uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x31, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x32, 0x35, 0x33, 0x38, 0x38, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
        // OPTION 1 - icon 1
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x32, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x30, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
        // OPTION 1 - icon 2
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x33, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x31, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
      }
    }
  }
  
  if (force_refresh || parameters.o3_power_manual_old != parameters.o3_power_manual_tmp) 
  {
    parameters.o3_power_manual_old = parameters.o3_power_manual_tmp;
    {
      // OPTION 1 - content val
      {
        // print 1 digit
        if (parameters.o3_power_manual_tmp < 10)
        {
          uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x31, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x30, 0x22, 0xff, 0xff, 0xff };
          _buffer[10] = (parameters.o3_power_manual_tmp % 10 / 1) + 0x30;
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
        // print 2 digits
        else if (parameters.o3_power_manual_tmp < 100)
        {
          uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x31, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x30, 0x30, 0x22, 0xff, 0xff, 0xff };
          _buffer[10] = (parameters.o3_power_manual_tmp % 100 / 10) + 0x30;
          _buffer[11] = (parameters.o3_power_manual_tmp % 10 / 1) + 0x30;
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
        // print err > 2 digits
        else
        {
          uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x31, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x45, 0x52, 0x52, 0x3A, 0x20, 0x33, 0x2B, 0x20, 0x4E, 0x55, 0x4D, 0x45, 0x52, 0x49, 0x22, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
      }
    }
  }
}

void nextion_update_page_calendar(uint8_t force_refresh) 
{
  if (force_refresh)
  {
    // page
    {
      uint8_t _buffer[] = { 0x70, 0x61, 0x67, 0x65, 0x20, 0x70, 0x5F, 0x73, 0x65, 0x74, 0x5F, 0x6C, 0x73, 0x74, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
      {
        Serial2.write(_buffer[i]);
      }
    }
    // OPTION 0 - header val
    {
      uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x41, 0x62, 0x69, 0x6C, 0x69, 0x74, 0x61, 0x72, 0x65, 0x20, 0x6F, 0x70, 0x7A, 0x69, 0x6F, 0x6E, 0x65, 0x3F, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
      {
        Serial2.write(_buffer[i]);
      }
    }
    // OPTION 0 - content val
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x43, 0x61, 0x6C, 0x65, 0x6E, 0x64, 0x61, 0x72, 0x69, 0x6F, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
      {
        Serial2.write(_buffer[i]);
      }
    }
    // OPTION 1 - header val
    {
      uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x31, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x54, 0x69, 0x70, 0x6F, 0x20, 0x63, 0x61, 0x6C, 0x65, 0x6E, 0x64, 0x61, 0x72, 0x69, 0x6F, 0x20, 0x31, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
      {
        Serial2.write(_buffer[i]);
      }
    }
    // OPTION 1 - content val
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x31, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x47, 0x69, 0x6F, 0x72, 0x6E, 0x61, 0x6C, 0x69, 0x65, 0x72, 0x6F, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
      {
        Serial2.write(_buffer[i]);
      }
    }
    if (state.calendar_cur == 0)
    {
      // OPTION 2 - header color gray
      {
        uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x32, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x32, 0x35, 0x33, 0x38, 0x38, 0xff, 0xff, 0xff };
        for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
        {
          Serial2.write(_buffer[i]);
        }
      }
    }
    else
    {
      // OPTION 2 - header color white
      {
        uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x32, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x36, 0x35, 0x35, 0x33, 0x35, 0xff, 0xff, 0xff };
        for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
        {
          Serial2.write(_buffer[i]);
        }
      }
    }
    // OPTION 2 - header val
    {
      uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x32, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x54, 0x69, 0x70, 0x6F, 0x20, 0x63, 0x61, 0x6C, 0x65, 0x6E, 0x64, 0x61, 0x72, 0x69, 0x6F, 0x20, 0x32, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
      {
        Serial2.write(_buffer[i]);
      }
    }
    // OPTION 2 - content color gray
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x32, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x32, 0x35, 0x33, 0x38, 0x38, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
      {
        Serial2.write(_buffer[i]);
      }
    }
    // OPTION 2 - content val
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x32, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x53, 0x65, 0x74, 0x74, 0x69, 0x6D, 0x61, 0x6E, 0x61, 0x6C, 0x65, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
      {
        Serial2.write(_buffer[i]);
      }
    }
    state.calendar_old = -1;
    state.calendar_tmp = state.calendar_cur;
    parameters.calendar_kind_old = -1;
    parameters.calendar_kind_tmp = parameters.calendar_kind_cur;
  }

  // option able/disable
  if (force_refresh || state.calendar_old != state.calendar_tmp)
  {
    state.calendar_old = state.calendar_tmp;
    {
      if (state.calendar_tmp == 1)
      {
        // OPTION 0 - switch
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x31, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x37, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
      }
      else
      {
        // OPTION 0 - switch
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x31, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x36, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
      }
      // OPTION 1 - daily calendar
      if (state.calendar_tmp == 1)
      {
        // header color white
        {
          uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x31, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x36, 0x35, 0x35, 0x33, 0x35, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
          {
            Serial2.write(_buffer[i]);
          }
        }
        // content color white
        {
          uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x31, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x36, 0x35, 0x35, 0x33, 0x35, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
          {
            Serial2.write(_buffer[i]);
          }
        }
        // icon radio
        {
          // selected
          if (parameters.calendar_kind_tmp == 0)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x33, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x34, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
          // not selected
          else if (parameters.calendar_kind_tmp == 1)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x33, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x32, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
        }
        // icon edit
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x32, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x36, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
      }
      else
      {
        // header color gray
        {
          uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x31, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x32, 0x35, 0x33, 0x38, 0x38, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
          {
            Serial2.write(_buffer[i]);
          }
        }
        // content color gray
        {
          uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x31, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x32, 0x35, 0x33, 0x38, 0x38, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
          {
            Serial2.write(_buffer[i]);
          }
        }
        // icon radio
        {
          // selected
          if (parameters.calendar_kind_tmp == 0)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x33, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x35, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
          // not selected
          else if (parameters.calendar_kind_tmp == 1)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x33, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x33, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
        }
        // icon edit
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x32, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x37, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
      }
      // OPTION 2 - weekly calendar
      if (state.calendar_tmp == 1)
      {
        // header color white
        {
          uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x32, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x36, 0x35, 0x35, 0x33, 0x35, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
          {
            Serial2.write(_buffer[i]);
          }
        }
        // content color white
        {
          uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x32, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x36, 0x35, 0x35, 0x33, 0x35, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
          {
            Serial2.write(_buffer[i]);
          }
        }
        // icon radio
        {
          // not selected
          if (parameters.calendar_kind_tmp == 0)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x35, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x32, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
          // selected
          else if (parameters.calendar_kind_tmp == 1)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x35, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x34, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
        }
        // icon edit
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x34, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x36, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
      }
      else
      {
        // header color gray
        {
          uint8_t _buffer[] = { 0x74, 0x73, 0x30, 0x32, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x32, 0x35, 0x33, 0x38, 0x38, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
          {
            Serial2.write(_buffer[i]);
          }
        }
        // content color gray
        {
          uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x32, 0x2E, 0x70, 0x63, 0x6F, 0x3D, 0x32, 0x35, 0x33, 0x38, 0x38, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++)
          {
            Serial2.write(_buffer[i]);
          }
        }
        // icon radio
        {
          // selected
          if (parameters.calendar_kind_tmp == 0)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x35, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x33, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
          // not selected
          else if (parameters.calendar_kind_tmp == 1)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x35, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x35, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
        }
        // icon edit
        {
          uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x34, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x37, 0xff, 0xff, 0xff };
          for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
          {
            Serial2.write(_buffer[i]);
          }
        }
      }
    }
  }

  // individual radio selection
  if (force_refresh || parameters.calendar_kind_old != parameters.calendar_kind_tmp)
  {
    parameters.calendar_kind_old = parameters.calendar_kind_tmp;
    {
      // OPTION 1 - daily calendar
      if (state.calendar_tmp == 1)
      {
        // OPTION 1 - icon radio
        {
          // selected
          if (parameters.calendar_kind_tmp == 0)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x33, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x34, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
          // not selected
          else if (parameters.calendar_kind_tmp == 1)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x33, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x32, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
        }
      }
      else
      {
        // OPTION 1 - icon radio
        {
          // selected
          if (parameters.calendar_kind_tmp == 0)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x33, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x35, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
          // not selected
          else if (parameters.calendar_kind_tmp == 1)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x33, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x33, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
        }
      }
      // OPTION 2 - weekly calendar
      if (state.calendar_tmp == 1)
      {
        // OPTION 2 - icon radio
        {
          // not selected
          if (parameters.calendar_kind_tmp == 0)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x35, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x32, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
          // selected
          else if (parameters.calendar_kind_tmp == 1)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x35, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x34, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
        }
      }
      else
      {
        // OPTION 2 - icon radio
        {
          // selected
          if (parameters.calendar_kind_tmp == 0)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x35, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x33, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
          // not selected
          else if (parameters.calendar_kind_tmp == 1)
          {
            uint8_t _buffer[] = { 0x70, 0x6F, 0x30, 0x35, 0x2E, 0x70, 0x69, 0x63, 0x3D, 0x31, 0x35, 0xff, 0xff, 0xff };
            for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
            {
              Serial2.write(_buffer[i]);
            }
          }
        }
      }
    }
  }
}

void nextion_update_page_cal_time(uint8_t force_refresh) 
{
  if (force_refresh) 
  {
    uint8_t _buffer[] = { 0x70, 0x61, 0x67, 0x65, 0x20, 0x70, 0x5F, 0x63, 0x61, 0x6C, 0x65, 0x6E, 0x64, 0x61, 0x72, 0xff, 0xff, 0xff };
    for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
    {
      Serial2.write(_buffer[i]);
    }
  }
  // DAY
  if (force_refresh || calendar.day_of_week_old != calendar.day_of_week_cur)
  {
    calendar.day_of_week_old = calendar.day_of_week_cur;
    Serial.println(calendar.day_of_week_old);
    Serial.println(calendar.day_of_week_cur);
    Serial.println();
    if (calendar.day_of_week_cur == 0)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x44, 0x4F, 0x4D, 0x45, 0x4E, 0x49, 0x43, 0x41, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 1)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x4C, 0x55, 0x4E, 0x45, 0x44, 0x49, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 2)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x4D, 0x41, 0x52, 0x54, 0x45, 0x44, 0x49, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 3)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x4D, 0x45, 0x52, 0x43, 0x4F, 0x4C, 0x45, 0x44, 0x49, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 4)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x47, 0x49, 0x4F, 0x56, 0x45, 0x44, 0x49, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 5)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x56, 0x45, 0x4E, 0x45, 0x52, 0x44, 0x49, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 6)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x53, 0x41, 0x42, 0x41, 0x54, 0x4F, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
  }
}

void nextion_update_page_cal_add(uint8_t force_refresh) 
{
  if (force_refresh) 
  {
    uint8_t _buffer[] = { 0x70, 0x61, 0x67, 0x65, 0x20, 0x70, 0x5F, 0x63, 0x61, 0x6C, 0x5F, 0x61, 0x64, 0x64, 0xff, 0xff, 0xff };
    for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
    {
      Serial2.write(_buffer[i]);
    }
    calendar.hour_from_old = -1;
    calendar.hour_from_tmp = calendar.hour_from_cur;
    calendar.minute_from_old = -1;
    calendar.minute_from_tmp = calendar.minute_from_cur;
    calendar.hour_to_old = -1;
    calendar.hour_to_tmp = calendar.hour_to_cur;
    calendar.minute_to_old = -1;
    calendar.minute_to_tmp = calendar.minute_to_cur;
  }
  // DAY
  if (force_refresh || calendar.day_of_week_old != calendar.day_of_week_cur)
  {
    calendar.day_of_week_old = calendar.day_of_week_cur;
    if (calendar.day_of_week_cur == 0)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x44, 0x4F, 0x4D, 0x45, 0x4E, 0x49, 0x43, 0x41, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 1)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x4C, 0x55, 0x4E, 0x45, 0x44, 0x49, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 2)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x4D, 0x41, 0x52, 0x54, 0x45, 0x44, 0x49, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 3)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x4D, 0x45, 0x52, 0x43, 0x4F, 0x4C, 0x45, 0x44, 0x49, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 4)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x47, 0x49, 0x4F, 0x56, 0x45, 0x44, 0x49, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 5)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x56, 0x45, 0x4E, 0x45, 0x52, 0x44, 0x49, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
    else if (calendar.day_of_week_cur == 6)
    {
      uint8_t _buffer[] = { 0x74, 0x6D, 0x30, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x53, 0x41, 0x42, 0x41, 0x54, 0x4F, 0x22, 0xff, 0xff, 0xff };
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
  }
  // DA - A
  if (force_refresh ||  calendar.hour_from_old != calendar.hour_from_tmp ||  calendar.minute_from_old != calendar.minute_from_tmp)
  {
    calendar.hour_from_old = calendar.hour_from_tmp;
    calendar.minute_from_old = calendar.minute_from_tmp;
    {
      uint8_t _buffer[] = { 0x74, 0x30, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x44, 0x41, 0x20, 0x30, 0x30, 0x3A, 0x30, 0x30, 0x22, 0xff, 0xff, 0xff };
      _buffer[11] = (calendar.hour_from_tmp % 100 / 10) + 0x30;
      _buffer[12] = (calendar.hour_from_tmp % 10 / 1) + 0x30;
      _buffer[14] = (calendar.minute_from_tmp % 100 / 10) + 0x30;
      _buffer[15] = (calendar.minute_from_tmp % 10 / 1) + 0x30;
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
  }
  if (force_refresh || calendar.hour_to_old != calendar.hour_to_tmp || calendar.minute_to_old != calendar.minute_to_tmp)
  {
    calendar.hour_to_old = calendar.hour_to_tmp;
    calendar.minute_to_old = calendar.minute_to_tmp;
    {
      uint8_t _buffer[] = { 0x74, 0x31, 0x2E, 0x74, 0x78, 0x74, 0x3D, 0x22, 0x41, 0x20, 0x30, 0x30, 0x3A, 0x30, 0x30, 0x22, 0xff, 0xff, 0xff };
      _buffer[10] = (calendar.hour_to_tmp % 100 / 10) + 0x30;
      _buffer[11] = (calendar.hour_to_tmp % 10 / 1) + 0x30;
      _buffer[13] = (calendar.minute_to_tmp % 100 / 10) + 0x30;
      _buffer[14] = (calendar.minute_to_tmp % 10 / 1) + 0x30;
      for (uint8_t i = 0; i < sizeof(_buffer) / sizeof(uint8_t); i++) 
      {
        Serial2.write(_buffer[i]);
      }
    }
  }
}

void nextion_eval_serial() 
{
  /**/ if (nextion.page_cur == P_HOME)                        nextion_input_p_home();
  else if (nextion.page_cur == P_PASSWORD)                    nextion_input_p_password();
  else if (nextion.page_cur == P_SET_ADMIN)                   nextion_input_p_set();
  else if (nextion.page_cur == P_POWER)                       nextion_input_p_power();
  else if (nextion.page_cur == P_CALENDAR)                    nextion_input_p_calendar();
  else if (nextion.page_cur == P_CAL_TIME)                    nextion_input_p_cal_time();
  else if (nextion.page_cur == P_CAL_ADD)                     nextion_input_p_cal_add();
}

void nextion_inputs() 
{
  if (Serial2.available()) 
  {
    nextion.bytestream_receiving = 1;
    nextion.inputs_buff[nextion.bytestream_buff_index] = Serial2.read();
    if (nextion.bytestream_buff_index < BUFFER_SIZE) 
    {
      nextion.bytestream_buff_index++;
    }
    nextion.bytestream_millis = millis();
  }
  if (nextion.bytestream_receiving == 1) 
  {
    if ((millis() - nextion.bytestream_millis) > 10) 
    {
      nextion.bytestream_receiving = 0;
      nextion.bytestream_buff_index = 0;
      nextion_eval_serial();
      nextion_debug_serial();
      nextion_clear_buffer();
    }
  }
}

void nextion_update() 
{
  uint8_t force_refresh = 0;
  if (nextion.page_old != nextion.page_cur)
  {
    nextion.page_old = nextion.page_cur;
    force_refresh = 1;
  }
  /**/ if (nextion.page_cur == P_HOME)                        nextion_update_page_home(force_refresh);
  else if (nextion.page_cur == P_PASSWORD)                    nextion_update_page_password(force_refresh);
  else if (nextion.page_cur == P_SET_ADMIN)                   nextion_update_page_set(force_refresh);
  else if (nextion.page_cur == P_POWER)                       nextion_update_page_power(force_refresh);
  else if (nextion.page_cur == P_CALENDAR)                    nextion_update_page_calendar(force_refresh);
  else if (nextion.page_cur == P_CAL_TIME)                    nextion_update_page_cal_time(force_refresh);
  else if (nextion.page_cur == P_CAL_ADD)                     nextion_update_page_cal_add(force_refresh);
}

void nextion_manager()
{
  nextion_inputs();
  nextion_update();
}
