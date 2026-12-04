// ===== 8017ecdc FUN_8017ecdc =====

void FUN_8017ecdc(int *param_1)

{
  float fVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  longlong local_10;
  
  dVar2 = (double)FLOAT_80575058;
  fVar1 = (float)param_1[0x22] + (float)param_1[0x2a];
  param_1[0x22] = (int)fVar1;
  if ((double)fVar1 <= dVar2) {
    if ((double)FLOAT_80575048 <= (double)fVar1) {
      local_10 = (longlong)(int)fVar1;
      if (((int)fVar1 == 0) && (-1 < (int)(param_1[0x2b] << 3 | (uint)param_1[0x2b] >> 0x1d))) {
        local_14 = FLOAT_80575048;
        local_18 = FLOAT_80575048;
        local_1c = FLOAT_80575048;
        FUN_8017e408((double)FLOAT_80575048,(float *)(param_1 + 0x2d),&local_1c);
        param_1[0x2b] = param_1[0x2b] | 0x10000000;
      }
      local_20 = FLOAT_80575048;
      local_24 = FLOAT_80575048;
      local_28 = FLOAT_80575048;
      FUN_8017e408((double)(float)param_1[0x22],(float *)(param_1 + 0x2d),&local_28);
      (**(code **)(*param_1 + 0x1c))(param_1,&local_28);
    }
  }
  else {
    FUN_8017fafc((int)param_1);
  }
  return;
}
