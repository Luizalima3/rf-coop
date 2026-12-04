// ===== 80129654 FUN_80129654 =====

uint FUN_80129654(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4 + 0x1d0);
  if (iVar1 != 0) {
    uVar2 = FUN_800ff744(iVar1);
  }
  return uVar2;
}
