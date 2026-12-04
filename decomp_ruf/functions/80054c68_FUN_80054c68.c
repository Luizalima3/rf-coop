// ===== 80054c68 FUN_80054c68 =====

/* WARNING: Removing unreachable block (ram,0x80054e3c) */
/* WARNING: Removing unreachable block (ram,0x80054e34) */
/* WARNING: Removing unreachable block (ram,0x80054e2c) */
/* WARNING: Removing unreachable block (ram,0x80054e24) */
/* WARNING: Removing unreachable block (ram,0x80054c90) */
/* WARNING: Removing unreachable block (ram,0x80054c88) */
/* WARNING: Removing unreachable block (ram,0x80054c80) */
/* WARNING: Removing unreachable block (ram,0x80054c78) */

void FUN_80054c68(double param_1,double param_2,double param_3,double param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  
  local_60 = *param_6;
  local_5c = param_6[1];
  local_58 = param_6[2];
  FUN_802343a4(&local_60,param_7,&local_60);
  local_6c = *param_8;
  local_68 = param_8[1];
  local_64 = param_8[2];
  FUN_802343a4(&local_6c,param_7,&local_6c);
  FUN_802343c8(param_1,&local_6c,&local_6c);
  dVar4 = FUN_80234440(&local_60);
  if (FLOAT_80572340 <= (float)ABS(dVar4)) {
    bVar3 = false;
    dVar4 = (double)(float)(param_2 * (double)(float)(param_4 - dVar4) +
                           (double)(float)(param_3 *
                                          (double)(float)((double)(local_58 * local_64 +
                                                                  local_60 * local_6c +
                                                                  local_5c * local_68) / dVar4)));
    if (((FLOAT_80572344 == local_60) && (FLOAT_80572344 == local_5c)) &&
       (FLOAT_80572344 == local_58)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_60,&local_60);
    }
    FUN_802343c8((double)(float)(dVar4 * param_1),&local_60,&local_60);
    local_78 = *param_6;
    local_74 = param_6[1];
    local_70 = param_6[2];
    FUN_80234380(&local_78,&local_60,&local_78);
    *param_5 = local_78;
    param_5[1] = local_74;
    param_5[2] = local_70;
  }
  else {
    fVar1 = param_7[1];
    fVar2 = param_7[2];
    *param_5 = *param_7;
    param_5[1] = fVar1;
    param_5[2] = fVar2;
  }
  return;
}
