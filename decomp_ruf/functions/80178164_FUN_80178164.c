// ===== 80178164 FUN_80178164 =====

double FUN_80178164(int param_1)

{
  double dVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = FLOAT_80574fa4;
  local_18 = FLOAT_80574fa4;
  local_1c = FLOAT_80574fa4;
  FUN_8004c730(&local_1c,(float *)(param_1 + 0x10c));
  local_28 = local_1c;
  local_24 = FLOAT_80574fa4;
  local_20 = local_14;
  dVar1 = FUN_80234440(&local_28);
  dVar1 = thunk_FUN_8025f2dc(-(double)local_18,dVar1);
  return (double)(FLOAT_80574fb4 *
                 FLOAT_80574fb0 *
                 (float)((double)CONCAT44(0x43300000,
                                          (int)(short)(int)(FLOAT_80574f8c * (float)dVar1) ^
                                          0x80000000) - DOUBLE_80574f98));
}
