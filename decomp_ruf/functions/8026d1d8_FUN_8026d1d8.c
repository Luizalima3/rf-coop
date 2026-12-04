// ===== 8026d1d8 FUN_8026d1d8 =====

void FUN_8026d1d8(int param_1,uint param_2)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(param_1 + 0x20));
  }
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x18);
  }
  if ((param_2 & 2) != 0) {
    for (iVar1 = *(int *)(param_1 + 0x44); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x1c);
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x1c);
  }
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(param_1 + 0x20));
  }
  return;
}
