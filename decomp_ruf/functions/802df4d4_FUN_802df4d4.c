// ===== 802df4d4 FUN_802df4d4 =====

/* WARNING: Removing unreachable block (ram,0x802df55c) */

void FUN_802df4d4(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 != 1) {
    if (param_3 < 1) {
      if (-1 < param_3) {
        param_1[1] = 0;
      }
    }
    else if (param_3 < 3) {
      param_1[1] = *param_1;
    }
  }
  if (param_2 == 0) {
    return;
  }
  uVar1 = *param_1;
  if ((uVar1 < param_1[1] + param_2) + 0x80000000 < 0x80000001) {
    uVar1 = param_1[1] + param_2;
  }
  param_1[1] = uVar1;
  return;
}
