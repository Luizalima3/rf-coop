// ===== 80034cfc FUN_80034cfc =====

void FUN_80034cfc(undefined8 param_1,int param_2,int param_3)

{
  (**(code **)(param_3 + 0x14))();
  (**(code **)(param_3 + 0x2c))(param_1,param_2 + 4,param_3 + 0x18);
  (**(code **)(param_3 + 0x44))(param_1,param_2 + 8,param_3 + 0x30);
  return;
}
