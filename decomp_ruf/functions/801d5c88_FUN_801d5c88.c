// ===== 801d5c88 FUN_801d5c88 =====

void FUN_801d5c88(int param_1)

{
  uint uVar1;
  
  FUN_801d5530(param_1);
  *(undefined4 *)(param_1 + 0x78) = 0;
  uVar1 = FUN_80040b64();
  *(uint *)(param_1 + 0x7c) = (uVar1 & 0x1f) + 0x1e;
  return;
}
