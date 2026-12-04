// ===== 80100d00 FUN_80100d00 =====

void FUN_80100d00(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 0xa0);
  iVar1 = *(int *)(iVar3 + 0xb0);
  param_1[3] = *(int *)(iVar3 + 0x90);
  param_1[4] = iVar2;
  param_1[5] = iVar1;
  return;
}
