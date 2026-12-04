// ===== 800350d8 FUN_800350d8 =====

void FUN_800350d8(undefined8 param_1,int param_2,short *param_3)

{
  if (*param_3 != 0) {
    (**(code **)(param_3 + 10))();
  }
  if (param_3[0xc] != 0) {
    (**(code **)(param_3 + 0x16))(param_1,param_2 + 8,param_3 + 0xc);
  }
  if (param_3[0x18] != 0) {
    (**(code **)(param_3 + 0x22))(param_1,param_2 + 4,param_3 + 0x18);
  }
  return;
}
