// ===== 80177374 FUN_80177374 =====

void FUN_80177374(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x202d);
  if (iVar1 != 1) {
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  iVar1 = FUN_8014d9a4(0x202d);
  if (iVar1 != 2) {
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  return;
}
