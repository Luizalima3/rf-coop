// ===== 800de864 FUN_800de864 =====

void FUN_800de864(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  iVar1 = FUN_8014d9a4(0x2a);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x178) = 1;
  }
  else {
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x168) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x170) = 1;
    }
  }
  return;
}
