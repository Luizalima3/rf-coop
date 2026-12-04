// ===== 802001cc FUN_802001cc =====

undefined4 FUN_802001cc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x68);
  if (*(int *)(param_1 + 0x6c) == 1) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x2c);
  }
  else if (*(int *)(param_1 + 0x6c) == 2) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x30);
  }
  return uVar1;
}
