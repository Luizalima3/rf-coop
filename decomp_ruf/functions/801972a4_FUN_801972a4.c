// ===== 801972a4 FUN_801972a4 =====

void FUN_801972a4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0xc); iVar2 = iVar2 + 1) {
    if (*(int *)(*(int *)(param_1 + 0x2c) + iVar1) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar1) = 0;
    }
    iVar1 = iVar1 + 4;
  }
  return;
}
