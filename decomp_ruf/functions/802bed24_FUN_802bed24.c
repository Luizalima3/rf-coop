// ===== 802bed24 FUN_802bed24 =====

void FUN_802bed24(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}
