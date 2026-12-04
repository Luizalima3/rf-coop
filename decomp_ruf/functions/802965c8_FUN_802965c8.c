// ===== 802965c8 FUN_802965c8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802965c8(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = DAT_8053df90;
  if (DAT_8053dfa6 < 4) {
    return 0xc;
  }
  *param_1 = _DAT_8053df8e;
  param_1[1] = uVar1;
  uVar1 = DAT_8053df94;
  param_1[2] = _DAT_8053df92;
  param_1[3] = uVar1;
  param_1[4] = DAT_8053df96;
  return 0;
}
