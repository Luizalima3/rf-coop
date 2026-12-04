// ===== 802def04 FUN_802def04 =====

/* WARNING: Removing unreachable block (ram,0x802df0cc) */
/* WARNING: Removing unreachable block (ram,0x802df0c4) */
/* WARNING: Removing unreachable block (ram,0x802def1c) */
/* WARNING: Removing unreachable block (ram,0x802def14) */

void FUN_802def04(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *extraout_r4;
  int iVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  FUN_80255a0c();
  if (param_3 == 10) {
    iVar7 = *param_4;
    extraout_r4[2] = *(float *)(iVar7 + 0x2c);
    extraout_r4[1] = *(float *)(iVar7 + 0x30);
    iVar9 = *param_4;
    dVar12 = (double)(float)param_4[2];
    dVar11 = (double)*(float *)(iVar9 + 0x30);
    dVar10 = FUN_802e22c4(iVar9);
    *(float *)(iVar9 + 0x2c) = (float)dVar12;
    *(float *)(iVar9 + 0x30) = (float)(dVar11 + dVar10);
    *extraout_r4 = *(float *)(iVar7 + 0x2c);
    dVar11 = (double)*(float *)(iVar7 + 0x30);
    dVar10 = FUN_802e19bc(*param_4);
    fVar1 = (float)(dVar11 + dVar10);
    fVar4 = extraout_r4[1];
    fVar2 = *extraout_r4;
    fVar3 = extraout_r4[2];
    fVar5 = fVar4;
    if (fVar1 - fVar4 < 0.0) {
      fVar5 = fVar1;
    }
    fVar6 = fVar3;
    if (fVar3 - fVar2 < 0.0) {
      fVar6 = fVar2;
      fVar2 = fVar3;
    }
    if (fVar1 - fVar4 < 0.0) {
      fVar1 = fVar4;
    }
    extraout_r4[1] = fVar5;
    *extraout_r4 = fVar2;
    extraout_r4[2] = fVar6;
    extraout_r4[3] = fVar1;
  }
  else if ((param_3 < 10) && (8 < param_3)) {
    iVar7 = *param_4;
    *extraout_r4 = *(float *)(iVar7 + 0x2c);
    iVar9 = *param_4;
    uVar8 = *(uint *)(iVar9 + 0x58);
    if (0 < (int)uVar8) {
      if (*(char *)(iVar9 + 0x43) == '\0') {
        dVar10 = FUN_802e195c(iVar9);
      }
      else {
        dVar10 = (double)*(float *)(iVar9 + 0x44);
      }
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                     DOUBLE_80577418) * dVar10);
      *(float *)(iVar9 + 0x2c) =
           (float)param_4[2] +
           fVar1 * (float)((double)CONCAT44(0x43300000,
                                            (int)((*(float *)(iVar9 + 0x2c) - (float)param_4[2]) /
                                                 fVar1) + 1U ^ 0x80000000) - DOUBLE_80577418);
    }
    extraout_r4[2] = *(float *)(iVar7 + 0x2c);
    extraout_r4[1] = *(float *)(iVar7 + 0x30);
    dVar11 = FUN_802e19bc(iVar7);
    dVar10 = (double)extraout_r4[1];
    fVar1 = *extraout_r4;
    dVar11 = (double)(float)(dVar10 + dVar11);
    fVar4 = extraout_r4[2];
    fVar2 = fVar4;
    if (fVar4 - fVar1 < 0.0) {
      fVar2 = fVar1;
      fVar1 = fVar4;
    }
    dVar12 = dVar11;
    if ((float)(dVar11 - dVar10) < 0.0) {
      dVar12 = dVar10;
      dVar10 = dVar11;
    }
    *extraout_r4 = fVar1;
    extraout_r4[2] = fVar2;
    extraout_r4[1] = (float)dVar10;
    extraout_r4[3] = (float)dVar12;
  }
  FUN_80255a58();
  return;
}
