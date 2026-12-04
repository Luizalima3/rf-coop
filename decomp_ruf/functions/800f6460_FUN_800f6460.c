// ===== 800f6460 FUN_800f6460 =====

/* WARNING: Removing unreachable block (ram,0x800f659c) */
/* WARNING: Removing unreachable block (ram,0x800f6470) */

void FUN_800f6460(float *param_1,undefined4 *param_2)

{
  float fVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  
  fVar1 = (float)param_2[8] + FLOAT_80573bb8;
  param_2[8] = fVar1;
  if (fVar1 <= (float)param_2[7]) {
    local_28 = (float)param_2[4];
    local_24 = (float)param_2[5];
    dVar2 = (double)(FLOAT_80573bbc * (fVar1 / (float)param_2[7]));
    local_20 = (float)param_2[6];
    FUN_802343a4(&local_28,(float *)(param_2 + 1),&local_28);
    if ((double)FLOAT_80573bb8 <= dVar2) {
      dVar2 = thunk_FUN_8025fc44((double)(float)((double)FLOAT_80573bbc - dVar2),DOUBLE_80573bc0);
      FUN_802343c8((double)(float)dVar2,&local_28,&local_28);
      FUN_802343c8((double)FLOAT_80573bcc,&local_28,&local_28);
      FUN_80234380(&local_28,(float *)(param_2 + 4),&local_28);
    }
    else {
      dVar2 = thunk_FUN_8025fc44(dVar2,DOUBLE_80573bc0);
      FUN_802343c8((double)(float)dVar2,&local_28,&local_28);
      FUN_802343c8((double)FLOAT_80573bc8,&local_28,&local_28);
      FUN_80234380(&local_28,(float *)(param_2 + 1),&local_28);
    }
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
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
