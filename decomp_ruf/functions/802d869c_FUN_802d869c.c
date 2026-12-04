// ===== 802d869c FUN_802d869c =====

/* WARNING: Removing unreachable block (ram,0x802d88b4) */
/* WARNING: Removing unreachable block (ram,0x802d88ac) */
/* WARNING: Removing unreachable block (ram,0x802d86b4) */
/* WARNING: Removing unreachable block (ram,0x802d86ac) */

void FUN_802d869c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  char cVar8;
  float *extraout_r4;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  FUN_80255a0c();
  if (param_3 == 10) {
    iVar9 = *param_4;
    dVar11 = FUN_802d7324(iVar9);
    extraout_r4[2] = (float)dVar11;
    dVar11 = FUN_802d732c(iVar9);
    extraout_r4[1] = (float)dVar11;
    iVar10 = *param_4;
    dVar13 = (double)(float)param_4[2];
    dVar11 = FUN_802d8cbc(iVar10);
    dVar12 = FUN_802d732c(iVar10);
    FUN_802d72e8(dVar13,(double)(float)(dVar12 + dVar11),iVar10);
    dVar11 = FUN_802d7324(iVar9);
    *extraout_r4 = (float)dVar11;
    dVar11 = FUN_802d70d4(*param_4);
    dVar12 = FUN_802d732c(iVar9);
    fVar1 = (float)(dVar12 + dVar11);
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
    iVar9 = *param_4;
    dVar11 = FUN_802d7324(iVar9);
    *extraout_r4 = (float)dVar11;
    iVar10 = *param_4;
    uVar7 = FUN_802d8d48(iVar10);
    if (0 < (int)uVar7) {
      cVar8 = FUN_802d719c(iVar10);
      if (cVar8 == '\0') {
        dVar11 = FUN_802d7070(iVar10);
      }
      else {
        dVar11 = FUN_802d71a4(iVar10);
      }
      dVar12 = FUN_802d7324(iVar10);
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - DAT_80348af8
                                     ) * dVar11);
      FUN_802d72f4((double)(float)((double)(float)param_4[2] +
                                  (double)(fVar1 * (float)((double)CONCAT44(0x43300000,
                                                                            (int)((float)(dVar12 - (
                                                  double)(float)param_4[2]) / fVar1) + 1U ^
                                                  0x80000000) - DAT_80348af8))),iVar10);
    }
    dVar11 = FUN_802d7324(iVar9);
    extraout_r4[2] = (float)dVar11;
    dVar11 = FUN_802d732c(iVar9);
    extraout_r4[1] = (float)dVar11;
    dVar12 = FUN_802d70d4(iVar9);
    dVar11 = (double)extraout_r4[1];
    fVar1 = *extraout_r4;
    dVar12 = (double)(float)(dVar11 + dVar12);
    fVar4 = extraout_r4[2];
    fVar2 = fVar4;
    if (fVar4 - fVar1 < 0.0) {
      fVar2 = fVar1;
      fVar1 = fVar4;
    }
    dVar13 = dVar12;
    if ((float)(dVar12 - dVar11) < 0.0) {
      dVar13 = dVar11;
      dVar11 = dVar12;
    }
    *extraout_r4 = fVar1;
    extraout_r4[2] = fVar2;
    extraout_r4[1] = (float)dVar11;
    extraout_r4[3] = (float)dVar13;
  }
  FUN_80255a58();
  return;
}
