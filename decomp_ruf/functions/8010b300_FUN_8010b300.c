// ===== 8010b300 FUN_8010b300 =====

void FUN_8010b300(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x18) + 0x10))(param_1 + 0x10);
  (**(code **)(*(int *)(param_1 + 0xe8) + 0x10))(param_1 + 0xe0);
  (**(code **)(*(int *)(param_1 + 0x7c) + 0x10))(param_1 + 0x74);
  (**(code **)(*(int *)(param_1 + 0x1948) + 0x10))(param_1 + 0x1940);
  FUN_801cba1c(param_1 + 0x1a30);
  FUN_80162970(param_1 + 0x19b8);
  FUN_801cabf0((int *)(param_1 + 0x2290));
  *(undefined4 *)(param_1 + 0x22a0) = 0;
  return;
}
