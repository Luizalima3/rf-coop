// ===== 800eff0c FUN_800eff0c =====

void FUN_800eff0c(float *param_1,float *param_2)

{
  float fVar1;
  float local_28;
  float local_24;
  float local_20;
  
  *param_2 = DAT_804890c8;
  param_2[1] = DAT_804890cc;
  param_2[2] = DAT_804890d0;
  FUN_800f00b0(&local_28,param_2);
  *param_2 = local_28;
  param_2[1] = local_24;
  param_2[2] = local_20;
  fVar1 = DAT_804890cc;
  if (((uint)param_2[7] & 0x10000) == 0x10000) {
    *param_1 = DAT_804890c8;
    param_1[1] = fVar1;
    param_1[2] = DAT_804890d0;
  }
  else {
    if (((uint)param_2[7] & 0x20000) == 0x20000) {
      if (0 < (int)param_2[9]) {
        param_2[9] = (float)((int)param_2[9] + -1);
      }
      fVar1 = DAT_804890cc;
      if ((param_2[9] == -NAN) || (0 < (int)param_2[9])) {
        *param_1 = DAT_804890c8;
        param_1[1] = fVar1;
        param_1[2] = DAT_804890d0;
        return;
      }
      param_2[7] = (float)((uint)param_2[7] ^ (uint)param_2[7] & 0x20000);
    }
    fVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = fVar1;
    param_1[2] = param_2[2];
  }
  return;
}
