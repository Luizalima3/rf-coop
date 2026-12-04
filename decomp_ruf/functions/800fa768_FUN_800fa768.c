// ===== 800fa768 FUN_800fa768 =====

int FUN_800fa768(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x42c);
  if (iVar2 == 2) {
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  else if (iVar2 < 2) {
    if (iVar2 == 0) {
      iVar1 = *(int *)(param_1 + 0x24);
    }
    else if (-1 < iVar2) {
      iVar1 = *(int *)(param_1 + 0x28);
    }
  }
  else if (iVar2 < 4) {
    iVar1 = *(int *)(param_1 + 0x1c) + 0x5c8;
  }
  return iVar1;
}
