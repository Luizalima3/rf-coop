// ===== 80268164 FUN_80268164 =====

undefined4
FUN_80268164(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40;
  int local_3c;
  
  FUN_8000446c((int)&local_48,0,0x40);
  local_44 = 0x80;
  local_3c = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_48 = 0x40;
  local_40 = 0;
  FUN_8026af8c();
  FUN_800063f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return 0;
}
