// ===== 80148000 FUN_80148000 =====

/* WARNING: Removing unreachable block (ram,0x80148238) */
/* WARNING: Removing unreachable block (ram,0x80148230) */
/* WARNING: Removing unreachable block (ram,0x80148228) */
/* WARNING: Removing unreachable block (ram,0x80148020) */
/* WARNING: Removing unreachable block (ram,0x80148018) */
/* WARNING: Removing unreachable block (ram,0x80148010) */

undefined4
FUN_80148000(undefined8 param_1,double param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  
  dVar6 = (double)(FLOAT_80574634 * *param_3);
  local_50 = *param_4;
  local_48 = param_4[2];
  local_80 = *param_5;
  local_7c = param_5[1];
  local_78 = param_5[2];
  dVar5 = (double)param_4[1];
  local_4c = FLOAT_805745f0;
  local_54 = FLOAT_805745f0;
  local_58 = FLOAT_805745f0;
  local_5c = FLOAT_805745f0;
  FUN_802343c8((double)param_3[1],&local_80,&local_80);
  local_5c = local_80;
  local_58 = local_7c;
  local_54 = local_78;
  local_8c = local_50;
  local_88 = local_4c;
  local_84 = local_48;
  FUN_80234380(&local_8c,&local_5c,&local_8c);
  local_5c = local_8c;
  local_58 = local_88;
  local_54 = local_84;
  dVar4 = (double)FUN_80089fc8((double)local_8c,(double)local_84,
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  if ((double)FLOAT_80574620 <= dVar4) {
    dVar4 = (double)FLOAT_805745f0;
  }
  dVar4 = (double)(float)((double)(float)(dVar4 + param_2) - dVar5);
  local_60 = FLOAT_805745f0;
  local_64 = FLOAT_805745f0;
  local_68 = FLOAT_805745f0;
  local_98 = local_5c;
  local_94 = local_58;
  local_90 = local_54;
  FUN_802343a4(&local_98,&local_50,&local_98);
  local_68 = local_98;
  local_64 = local_94;
  local_60 = local_90;
  dVar4 = (double)(float)(-(DOUBLE_80574618 * dVar6 * dVar6 * -(double)param_3[2] *
                            (double)param_3[3] - dVar4) / dVar6);
  if ((double)FLOAT_805745f0 != dVar6) {
    FUN_802343c8((double)(float)((double)FLOAT_805745f4 / dVar6),&local_68,&local_68);
  }
  fVar3 = FLOAT_805745f0;
  fVar1 = param_3[2];
  fVar2 = param_3[3];
  param_6[3] = FLOAT_805745f0;
  param_6[4] = -fVar1;
  param_6[5] = fVar3;
  *param_6 = local_68;
  param_6[1] = (float)dVar4;
  param_6[2] = local_60;
  param_6[7] = (float)(int)dVar6;
  param_6[6] = fVar2;
  return 1;
}
