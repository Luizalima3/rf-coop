// ===== 800b2e68 FUN_800b2e68 =====

undefined4 FUN_800b2e68(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xf18);
  (**(code **)(*(int *)(param_1 + 0xf0c) + 0x40))(param_1 + 0xf0c);
  return uVar1;
}
