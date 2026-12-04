// ===== 8013e5ac FUN_8013e5ac =====

void FUN_8013e5ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*param_9 == 0) {
    piVar1 = (int *)FUN_8006bb94();
    iVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,799,
                         0,0,0xffffffff);
    *param_9 = iVar2;
  }
  param_9[1] = 0;
  piVar1 = param_9 + 0x16;
  uVar3 = 0;
  param_9[2] = 0x40;
  param_9[3] = 0x40;
  param_9[4] = 0x40;
  param_9[5] = 0x40;
  param_9[6] = 0x40;
  param_9[7] = 0x40;
  param_9[8] = 0x40;
  param_9[9] = 0x40;
  param_9[10] = 0x40;
  param_9[0xb] = 0x40;
  param_9[0xc] = 0x40;
  param_9[0xd] = 0x40;
  param_9[0xe] = 0x40;
  param_9[0xf] = 0x40;
  param_9[0x10] = 0x40;
  param_9[0x11] = 0x40;
  param_9[0x12] = 0x40;
  param_9[0x13] = 0x40;
  param_9[0x14] = 0x40;
  param_9[0x15] = 0x40;
  do {
    FUN_8013e3d4(piVar1);
    param_9[0x1c] = 0;
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 8;
    param_9[0x1d] = 0;
    param_9 = param_9 + 8;
  } while (uVar3 < 0x4a);
  return;
}
