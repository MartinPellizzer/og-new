// home
uint8_t cmd_p_home_goto_settings[BUFFER_SIZE] = { 101, 1, 11, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

// password
uint8_t cmd_p_password_back[BUFFER_SIZE] = { 101, 2, 15, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_password_ok[BUFFER_SIZE] = { 101, 2, 16, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

// settings
uint8_t cmd_p_set_back[BUFFER_SIZE] = { 101, 3, 3, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_set_goto_ozone_power[BUFFER_SIZE] = { 101, 3, 4, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

// settings list 4
uint8_t cmd_p_set_list_4_back[BUFFER_SIZE] = { 101, 4, 3, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
uint8_t cmd_p_set_list_4_toggle[BUFFER_SIZE] = { 101, 4, 15, 1, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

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
}

void nextion_input_p_power()
{
  if (nextion_array_compare(cmd_p_set_list_4_back, nextion.inputs_buff)) 
  {
    nextion.page_cur = P_SET_ADMIN;
  }
  else if (nextion_array_compare(cmd_p_set_list_4_toggle, nextion.inputs_buff)) 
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
      state.state_mode_manual_old = -1;
      state.state_mode_manual_tmp = state.state_mode_manual_cur;
    }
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
}

void nextion_eval_serial() 
{
  /**/ if (nextion.page_cur == P_HOME)                        nextion_input_p_home();
  else if (nextion.page_cur == P_PASSWORD)                    nextion_input_p_password();
  else if (nextion.page_cur == P_SET_ADMIN)                   nextion_input_p_set();
  else if (nextion.page_cur == P_POWER)                       nextion_input_p_power();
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
}

void nextion_manager()
{
  nextion_inputs();
  nextion_update();
}
