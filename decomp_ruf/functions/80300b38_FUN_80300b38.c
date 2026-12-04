// ===== 80300b38 FUN_80300b38 =====

/* WARNING: Removing unreachable block (ram,0x80300c30) */
/* WARNING: Removing unreachable block (ram,0x80300c28) */
/* WARNING: Removing unreachable block (ram,0x80300b50) */
/* WARNING: Removing unreachable block (ram,0x80300b48) */

void FUN_80300b38(double param_1,double param_2,float *param_3,float *param_4,float *param_5)

{
  double dVar1;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  if ((double)FLOAT_80577700 == param_1) {
    local_34 = FLOAT_80577700;
    local_3c = FLOAT_80577700;
  }
  else {
    local_40 = param_3[2];
    local_48 = *param_3;
    local_44 = FLOAT_80577700;
    dVar1 = FUN_80234440(&local_48);
    if (param_2 < dVar1) {
      local_48 = local_48 * (float)(param_2 / dVar1);
      local_40 = local_40 * (float)(param_2 / dVar1);
    }
    dVar1 = FUN_80234440(&local_48);
    local_3c = (float)((double)(float)((double)*param_3 * dVar1) / param_1);
    local_34 = (float)((double)(float)((double)param_3[2] * dVar1) / param_1);
  }
  local_38 = FLOAT_80577700;
  dVar1 = thunk_FUN_8025f2dc((double)local_3c,-(double)local_34);
  *param_4 = (float)dVar1;
  dVar1 = FUN_80234440(&local_3c);
  *param_5 = (float)(dVar1 / param_2);
  return;
}
