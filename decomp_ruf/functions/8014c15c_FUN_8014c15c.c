// ===== 8014c15c FUN_8014c15c =====

void FUN_8014c15c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 1) {
    return;
  }
  if (0 < param_2) {
    return;
  }
  if (param_2 < 0) {
    return;
  }
  iVar2 = 0;
  for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0xc); iVar4 = iVar4 + 1) {
    iVar3 = *(int *)(param_1 + 8) + iVar2;
    iVar2 = iVar2 + 0xf0;
    uVar1 = *(uint *)(iVar3 + 0x30);
    uVar1 = uVar1 ^ uVar1 & 5;
    *(uint *)(iVar3 + 0x30) = uVar1 | uVar1 ^ 10;
  }
  return;
}
