// ===== 8007e160 FUN_8007e160 =====

bool FUN_8007e160(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float local_28;
  undefined4 local_24;
  float local_20;
  
  local_24 = *(undefined4 *)(param_4 + 0xc);
  local_28 = FLOAT_80572860;
  local_20 = FLOAT_80572860;
  iVar1 = (**(code **)(*param_1 + 0x48))(param_1,param_2,param_4,&local_28);
  if (iVar1 != 0) {
    param_1[0x53] = param_3;
    param_1[0x55] = *(int *)(param_4 + 0x10);
    param_1[0x56] = param_5;
    param_1[0x69] = DAT_804863d8;
    param_1[0x6a] = 0;
  }
  return iVar1 != 0;
}
