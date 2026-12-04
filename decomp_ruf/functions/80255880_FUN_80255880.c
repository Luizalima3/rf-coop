// ===== 80255880 FUN_80255880 =====

undefined4 FUN_80255880(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*param_1 != *param_2) {
    return uVar1;
  }
  if (param_1[1] != param_2[1]) {
    return uVar1;
  }
  if (param_1[2] == param_2[2]) {
    return 0;
  }
  return uVar1;
}
