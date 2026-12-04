// ===== 80100f50 FUN_80100f50 =====

void FUN_80100f50(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x98);
  param_1[6] = *(int *)(*param_1 + 0x84);
  param_1[7] = iVar1;
  return;
}
