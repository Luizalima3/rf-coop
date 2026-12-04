// ===== 8007eb70 FUN_8007eb70 =====

void FUN_8007eb70(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  float local_38;
  float local_34;
  int local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  int local_18;
  
  fVar2 = FLOAT_80572884;
  local_20 = DAT_804890c8;
  local_1c = (float)DAT_804890cc;
  local_18 = DAT_804890d0;
  fVar1 = (float)param_1[0x62] + (float)param_1[99];
  param_1[0x62] = (int)fVar1;
  if (fVar2 <= ABS(fVar1)) {
    dVar4 = (double)FUN_8007ee08((double)*param_3,(double)(float)param_1[0x67],
                                 (double)(fVar1 * (float)param_1[0x68]));
    *param_3 = (float)dVar4;
    bVar3 = FUN_8007ef78(param_1);
    if (bVar3) {
      (**(code **)(*param_1 + 0x14c))(param_1);
    }
  }
  (**(code **)(*param_1 + 0x24))((double)*param_3,param_1);
  if ((int)(param_1[0x52] << 1 | (uint)param_1[0x52] >> 0x1f) < 0) {
    local_2c = (float)param_1[0x5f];
    local_28 = (float)param_1[0x60];
    local_24 = param_1[0x61];
    FUN_80234380(&local_2c,(float *)(param_1 + 0x83),&local_2c);
    local_20 = local_2c;
    local_1c = local_28;
    local_18 = local_24;
    if (param_1[0x8b] != 0) {
      dVar4 = (double)FUN_80089fc8((double)(float)param_1[0x21],(double)(float)param_1[0x23],
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      if ((float)((double)(float)param_1[0x22] - dVar4) <= FLOAT_80572888) {
        local_1c = local_1c - (float)((double)(float)param_1[0x22] - dVar4);
        param_1[0x8b] = 0;
      }
      else {
        local_1c = local_1c - FLOAT_80572888;
      }
    }
  }
  else {
    FUN_80234380((float *)(param_1 + 0x5f),(float *)(param_1 + 0x5c),(float *)(param_1 + 0x5f));
    local_38 = (float)param_1[0x5f];
    local_34 = (float)param_1[0x60];
    local_30 = param_1[0x61];
    FUN_802343c8((double)(float)param_1[0x68],&local_38,&local_38);
    local_20 = local_38;
    local_1c = local_34;
    local_18 = local_30;
  }
  dVar4 = FUN_80234440(&local_20);
  if (FLOAT_80572884 <= (float)ABS(dVar4)) {
    FUN_80234380(param_2,&local_20,param_2);
    (**(code **)(*param_1 + 0x1c))(param_1,param_2);
    bVar3 = FUN_8007eefc(param_1);
    if (bVar3) {
      (**(code **)(*param_1 + 0x150))(param_1);
    }
  }
  return;
}
