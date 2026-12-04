// ===== 8014b774 FUN_8014b774 =====

void FUN_8014b774(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x170);
  if (iVar2 == 1) {
    uVar1 = FUN_8014b6f4(param_1,param_2);
  }
  else {
    uVar1 = (int)~(iVar2 - 2U | 2U - iVar2) >> 0x1f & 6;
  }
  if (*(uint *)(param_1 + 0x168) != uVar1) {
    FUN_8014b494(param_1,uVar1);
  }
  return;
}
