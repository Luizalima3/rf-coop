// ===== 801c25cc FUN_801c25cc =====

void FUN_801c25cc(double param_1,int *param_2)

{
  float fVar1;
  
  if (*param_2 != 0) {
    fVar1 = (float)param_2[3];
    param_2[3] = (int)(float)((double)fVar1 + param_1);
    if ((float)param_2[2] <= (float)((double)fVar1 + param_1)) {
      FUN_8010a75c(-0x7fb46260,param_2[1]);
      param_2[3] = (int)FLOAT_80575cfc;
    }
  }
  return;
}
