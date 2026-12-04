// ===== 800f66b0 FUN_800f66b0 =====

/* WARNING: Removing unreachable block (ram,0x800f6788) */
/* WARNING: Removing unreachable block (ram,0x800f66c0) */

void FUN_800f66b0(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  
  fVar1 = FLOAT_80573bb8;
  fVar2 = (float)param_2[8] + FLOAT_80573bb8;
  param_2[8] = fVar2;
  if (fVar2 <= (float)param_2[7]) {
    local_28 = (float)param_2[1];
    local_24 = (float)param_2[2];
    dVar3 = (double)(fVar1 - fVar2 / (float)param_2[7]);
    local_20 = (float)param_2[3];
    FUN_802343a4(&local_28,(float *)(param_2 + 4),&local_28);
    dVar3 = thunk_FUN_8025fc44(dVar3,DOUBLE_80573bc0);
    FUN_802343c8((double)(float)dVar3,&local_28,&local_28);
    FUN_80234380(&local_28,(float *)(param_2 + 4),&local_28);
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
  }
  else {
    *param_2 = 0;
    fVar2 = (float)param_2[5];
    *param_1 = (float)param_2[4];
    param_1[1] = fVar2;
    param_1[2] = (float)param_2[6];
  }
  return;
}
