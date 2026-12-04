// ===== 800f6380 FUN_800f6380 =====

void FUN_800f6380(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float local_18;
  float local_14;
  float local_10;
  
  fVar1 = (float)param_2[8] + FLOAT_80573bb8;
  param_2[8] = fVar1;
  if (fVar1 < (float)param_2[7]) {
    local_18 = (float)param_2[4];
    local_14 = (float)param_2[5];
    local_10 = (float)param_2[6];
    FUN_802343a4(&local_18,(float *)(param_2 + 1),&local_18);
    FUN_802343c8((double)((float)param_2[8] / (float)param_2[7]),&local_18,&local_18);
    FUN_80234380(&local_18,(float *)(param_2 + 1),&local_18);
    *param_1 = local_18;
    param_1[1] = local_14;
    param_1[2] = local_10;
  }
  else {
    *param_2 = 0;
    fVar1 = (float)param_2[5];
    *param_1 = (float)param_2[4];
    param_1[1] = fVar1;
    param_1[2] = (float)param_2[6];
  }
  return;
}
