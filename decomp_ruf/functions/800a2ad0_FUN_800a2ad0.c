// ===== 800a2ad0 FUN_800a2ad0 =====

void FUN_800a2ad0(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = FUN_800a2d38(param_1);
    FUN_8009b7ec(iVar1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xcc5] = 0;
  param_1[0xcc6] = -1;
  param_1[0xcc7] = -1;
  param_1[0xcce] = 0;
  FUN_800a62cc(param_1 + 0xcc9);
  return;
}
