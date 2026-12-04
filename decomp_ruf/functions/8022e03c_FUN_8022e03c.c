// ===== 8022e03c FUN_8022e03c =====

void FUN_8022e03c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined4 in_stack_fffffff8;
  
  pcVar1 = s_OSReset_c_8037a858;
  switch(param_9) {
  default:
    uVar2 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_OSReturnToSetting____You_can_t_s_8037a9e0,param_9,param_11,param_12,
                         param_13,param_14,param_15,param_16,in_stack_fffffff8);
    param_1 = FUN_802285e4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_OSReset_c_8037a858,0x394,&DAT_80570a80,param_12,param_13,param_14,
                           param_15,param_16,in_stack_fffffff8);
    break;
  case 1:
    pcVar1 = s_Calendar_Calendar_index_html_8037a8f8;
    break;
  case 2:
    pcVar1 = s_Display_Display_index_html_8037a918;
    break;
  case 3:
    pcVar1 = s_Sound_Sound_index_html_8037a934;
    break;
  case 4:
    pcVar1 = s_Parental_Control_Parental_Contro_8037a94c;
    break;
  case 5:
    pcVar1 = s_Internet_Internet_index_html_8037a97c;
    break;
  case 6:
    pcVar1 = s_WiiConnect24_Wiiconnect24_index__8037a99c;
    break;
  case 7:
    pcVar1 = s_Update_Update_index_html_8037a9c4;
  }
  FUN_80233584(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)pcVar1,0,
               param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
  return;
}
