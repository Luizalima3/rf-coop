// ===== 800610dc FUN_800610dc =====

undefined4 FUN_800610dc(int param_1)

{
  FUN_8004bc54(*(int *)(param_1 + 0xf4));
  (**(code **)(*(int *)(param_1 + 0xc) + 0x10))(param_1 + 0xc);
  (**(code **)(*(int *)(param_1 + 0x80) + 0x10))(param_1 + 0x80);
  (**(code **)(*(int *)(param_1 + 0xf8) + 0x10))(param_1 + 0xf8);
  return 1;
}
