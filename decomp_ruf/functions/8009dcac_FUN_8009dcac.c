// ===== 8009dcac FUN_8009dcac =====

void FUN_8009dcac(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x58) = 1;
  }
  else {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x54);
    uVar1 = FUN_8009c4e4(param_1,(undefined4 *)(param_1 + 0x24));
    if ((char)uVar1 != '\0') {
      FUN_8009c4e4(param_1,(undefined4 *)(param_1 + 0x54));
    }
  }
  return;
}
