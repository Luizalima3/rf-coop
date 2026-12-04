// ===== 8020012c FUN_8020012c =====

undefined4 FUN_8020012c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  uVar2 = 0;
  if (iVar1 == 1) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x2c);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      uVar2 = *(undefined4 *)(param_1 + 0x68);
    }
  }
  else if (iVar1 < 3) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x30);
  }
  return uVar2;
}
