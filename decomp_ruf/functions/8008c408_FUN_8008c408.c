// ===== 8008c408 FUN_8008c408 =====

void FUN_8008c408(int param_1)

{
  int iVar1;
  
  while (*(int *)(param_1 + 0x415c) != 0) {
    iVar1 = FUN_8007b09c((int *)(param_1 + 0x4154));
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  return;
}
