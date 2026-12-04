// ===== 8020f9f8 FUN_8020f9f8 =====

undefined4 FUN_8020f9f8(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_8020ff88((int)param_1);
  param_1[0x1d] = uVar1 << 0x1f | param_1[0x1d] & 0x7fffffffU;
  (**(code **)(*param_1 + 0x88))(param_1,uVar1);
  if (param_1 != (int *)0xffffff80) {
    uVar1 = FUN_8020ff88((int)param_1);
    param_1[0x26] = uVar1;
  }
  return 1;
}
