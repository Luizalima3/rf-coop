// ===== 80267244 FUN_80267244 =====

undefined4
FUN_80267244(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40;
  int local_3c;
  
  cVar1 = *(char *)(param_9 + 0x1c);
  if (*(char *)(param_9 + 0x18) == '\x01') {
    uVar2 = FUN_80267074(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_MetroTRK_Option___SerialIO___8033dac8,0x80340000,param_11,param_12,
                         param_13,param_14,param_15,param_16);
    if (cVar1 == '\0') {
      FUN_80267074(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_Disable_8033daf0,
                   extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      FUN_80267074(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_Enable_8033dae8,
                   extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    FUN_8026b31c(cVar1);
  }
  FUN_8000446c((int)&local_48,0,0x40);
  local_44 = 0x80;
  local_3c = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_48 = 0x40;
  local_40 = 0;
  FUN_8026af8c();
  return 0;
}
