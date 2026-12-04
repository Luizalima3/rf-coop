// ===== 800ded34 FUN_800ded34 =====

uint FUN_800ded34(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 2) {
    uVar1 = countLeadingZeros(DAT_80492833 - 3);
    return uVar1 >> 5;
  }
  if (1 < param_2) {
    if (param_2 < 4) {
      return 1;
    }
    return 0;
  }
  if (param_2 == 0) {
    uVar1 = countLeadingZeros(DAT_80492833 - 1);
    return uVar1 >> 5;
  }
  if (param_2 < 0) {
    return 0;
  }
  uVar1 = countLeadingZeros(DAT_80492833 - 2);
  return uVar1 >> 5;
}
