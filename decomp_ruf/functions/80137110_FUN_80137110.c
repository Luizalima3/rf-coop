// ===== 80137110 FUN_80137110 =====

int * FUN_80137110(int *param_1)

{
  FUN_801970c0(param_1,1,6,6);
  param_1[10] = (int)&DAT_80363a08;
  FUN_80161490(param_1 + 0x10);
  FUN_80163efc(param_1 + 0x6c);
  FUN_80161490(param_1 + 0x70);
  FUN_801f0da4((int)(param_1 + 0xcb));
  param_1[0xf] = 0;
  param_1[0x6a] = 0;
  return param_1;
}
