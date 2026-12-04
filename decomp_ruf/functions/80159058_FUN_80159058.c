// ===== 80159058 FUN_80159058 =====

void FUN_80159058(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80159888((int)param_1,0);
  param_1[2] = 0xffffffff;
  param_1[0xd] = param_1[0xd] & 0x9fffffff;
  FUN_80159388((int)param_1,0xffffffff);
  fVar1 = FLOAT_80574960;
  *param_1 = 0;
  param_1[9] = fVar1;
  param_1[5] = 0xffffffff;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[0xd] = param_1[0xd] | 0x10000000;
  param_1[0xe] = 1;
  return;
}
