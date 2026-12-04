// ===== 80255850 FUN_80255850 =====

undefined4 FUN_80255850(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*param_1 != 0) {
    return uVar1;
  }
  if (param_1[1] != 0) {
    return uVar1;
  }
  if (param_1[2] == 0) {
    return 0;
  }
  return uVar1;
}
