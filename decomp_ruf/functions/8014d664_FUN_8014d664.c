// ===== 8014d664 FUN_8014d664 =====

void FUN_8014d664(int *param_1)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80574750;
  param_1[0x1c] = (int)FLOAT_80574750;
  param_1[0x1d] = (int)fVar1;
  FUN_8014d3e4(param_1);
  dVar2 = FUN_80040a00();
  param_1[0x1c] = (int)(FLOAT_80574740 * (float)((double)FLOAT_80574754 * dVar2) - FLOAT_80574740);
  dVar2 = FUN_80040a00();
  param_1[0x1d] = (int)(FLOAT_80574740 * (float)((double)FLOAT_80574754 * dVar2) - FLOAT_80574740);
  FUN_8014d528(param_1);
  return;
}
