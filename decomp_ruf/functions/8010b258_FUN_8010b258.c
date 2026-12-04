// ===== 8010b258 FUN_8010b258 =====

undefined4 FUN_8010b258(int param_1)

{
  if (*(int *)(param_1 + 0x22a0) != 0) {
    FUN_80162838(param_1 + 0x19b8);
    FUN_801cac90((int *)(param_1 + 0x2290));
    FUN_801cb9d0(param_1 + 0x1a30);
    (**(code **)(*(int *)(param_1 + 0x18) + 8))(param_1 + 0x10);
    (**(code **)(*(int *)(param_1 + 0x7c) + 8))(param_1 + 0x74);
    (**(code **)(*(int *)(param_1 + 0x1948) + 8))(param_1 + 0x1940);
    (**(code **)(*(int *)(param_1 + 0xe8) + 8))(param_1 + 0xe0);
  }
  return 1;
}
