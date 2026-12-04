// ===== 800cb978 FUN_800cb978 =====

uint FUN_800cb978(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10a0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = param_2 - (param_2 / iVar1) * iVar1;
  return (-uVar2 | uVar2) >> 0x1f;
}
