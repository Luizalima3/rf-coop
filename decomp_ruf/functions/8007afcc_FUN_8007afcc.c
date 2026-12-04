// ===== 8007afcc FUN_8007afcc =====

void FUN_8007afcc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  *param_2 = param_1[3];
  iVar1 = param_1[2];
  param_1[3] = param_2;
  param_1[2] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_8007ae84(param_1);
    return;
  }
  return;
}
