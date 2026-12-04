// ===== 802cd5a4 FUN_802cd5a4 =====

/* WARNING: Removing unreachable block (ram,0x802cd698) */
/* WARNING: Removing unreachable block (ram,0x802cd5b4) */

void FUN_802cd5a4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  
  fVar7 = DAT_80348a38;
  dVar10 = FUN_802d5a94((double)(DAT_80348a3c * param_2[2]));
  dVar11 = FUN_802d5a20((double)(DAT_80348a3c * param_2[2]));
  fVar9 = DAT_80348a44;
  fVar8 = DAT_80348a40;
  fVar1 = (float)(dVar11 * (double)param_2[3]);
  fVar2 = (float)(dVar10 * (double)param_2[3]);
  fVar3 = (float)(-dVar11 * (double)param_2[4]);
  fVar5 = *param_2;
  fVar4 = (float)(dVar10 * (double)param_2[4]);
  fVar6 = param_2[1];
  *param_1 = fVar2;
  param_1[1] = fVar3;
  param_1[2] = fVar8;
  param_1[4] = fVar1;
  param_1[5] = fVar4;
  param_1[6] = fVar8;
  param_1[3] = fVar3 * -fVar7 + fVar5 + fVar7 + fVar2 * -fVar7;
  param_1[7] = fVar4 * -fVar7 + fVar6 + fVar7 + fVar1 * -fVar7;
  param_1[8] = fVar8;
  param_1[9] = fVar8;
  param_1[10] = fVar9;
  param_1[0xb] = fVar8;
  return;
}
