// ===== 801dd8a8 FUN_801dd8a8 =====

undefined4 FUN_801dd8a8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return uVar1;
}
