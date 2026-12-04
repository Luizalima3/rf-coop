// ===== 8018dfdc FUN_8018dfdc =====

undefined4 FUN_8018dfdc(int *param_1)

{
  int iVar1;
  
  if (DAT_804bb79c == 0) {
    (**(code **)(*param_1 + 0x3c))(param_1,0);
    param_1[0xe] = param_1[0x11];
    param_1[0xf] = param_1[0x12];
    param_1[0x10] = param_1[0x13];
    iVar1 = DAT_8033caa4;
    param_1[0x11] = DAT_8033caa0;
    param_1[0x12] = iVar1;
    param_1[0x13] = DAT_8033caa8;
  }
  return 1;
}
