// ===== 8009a8d0 FUN_8009a8d0 =====

undefined4 FUN_8009a8d0(undefined1 *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  *param_1 = 0;
  if (param_3 == 0x21a) {
    uVar1 = FUN_80040b64();
    *param_2 = uVar1 % 100;
    return 1;
  }
  if ((int)param_3 < 0x21a) {
    if (param_3 == 3) {
      uVar1 = FUN_800a7460();
      uVar1 = FUN_800a51f8(3,uVar1);
      *param_2 = uVar1;
      return 1;
    }
    if ((int)param_3 < 3) {
      if (param_3 == 1) {
        uVar1 = FUN_800a7460();
        uVar1 = FUN_800a51f8(1,uVar1);
        *param_2 = uVar1;
        return 1;
      }
      if (0 < (int)param_3) {
        uVar1 = FUN_800a7460();
        uVar1 = FUN_800a51f8(2,uVar1);
        *param_2 = uVar1;
        return 1;
      }
    }
    else if ((int)param_3 < 5) {
      uVar1 = FUN_800a7460();
      uVar1 = FUN_800a51f8(4,uVar1);
      *param_2 = uVar1;
      return 1;
    }
  }
  else {
    if (param_3 == 0x21d) {
      uVar1 = FUN_800a7488();
      *param_2 = uVar1;
      return 1;
    }
    if ((int)param_3 < 0x21d) {
      if ((int)param_3 < 0x21c) {
        uVar1 = FUN_800a7460();
        *param_2 = uVar1;
        return 1;
      }
      uVar1 = FUN_800a74bc();
      *param_2 = uVar1;
      return 1;
    }
    if ((int)param_3 < 0x21f) {
      return 1;
    }
  }
  if ((param_3 < 0x8d) || (0x218 < param_3)) {
    uVar1 = FUN_800a51f8(param_3,0xffffffff);
    *param_2 = uVar1;
  }
  else {
    uVar1 = FUN_8009a674(param_3);
    *param_2 = uVar1;
  }
  return 1;
}
