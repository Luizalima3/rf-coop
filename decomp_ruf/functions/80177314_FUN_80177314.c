// ===== 80177314 FUN_80177314 =====

void FUN_80177314(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x202d);
  if (iVar1 != 1) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  iVar1 = FUN_8014d9a4(0x202d);
  if (iVar1 != 2) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  *(undefined4 *)(param_1 + 0x38) = 1;
  return;
}
