// ===== 80320fe4 FUN_80320fe4 =====

uint FUN_80320fe4(int *param_1)

{
  uint uVar1;
  
  if (param_1[1] == 0) {
    return 0;
  }
  uVar1 = countLeadingZeros(*(int *)(param_1[1] + 8) - *param_1);
  return uVar1 >> 5;
}
