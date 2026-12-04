// ===== 80083d34 FUN_80083d34 =====

int * FUN_80083d34(int *param_1)

{
  FUN_80070a70(param_1);
  *param_1 = (int)&DAT_80351200;
  (**(code **)(*param_1 + 0x48))(param_1);
  return param_1;
}
