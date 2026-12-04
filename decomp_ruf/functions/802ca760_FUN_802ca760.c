// ===== 802ca760 FUN_802ca760 =====

/* WARNING: Removing unreachable block (ram,0x802ca914) */
/* WARNING: Removing unreachable block (ram,0x802ca768) */

double FUN_802ca760(double param_1,float *param_2,int param_3)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  double dVar12;
  
  if ((param_3 == 1) || (param_1 <= (double)*param_2)) {
    dVar12 = (double)param_2[1];
  }
  else if (param_1 < (double)param_2[param_3 * 3 + -3]) {
    uVar9 = 0;
    uVar10 = param_3 - 1;
    while ((uVar9 != uVar10 - 1 && (uVar9 != uVar10))) {
      uVar7 = (int)(uVar9 + uVar10) / 2;
      if (param_1 <= (double)param_2[uVar7 * 3]) {
        uVar10 = uVar7;
      }
      else {
        uVar9 = uVar7;
      }
    }
    bVar2 = false;
    pfVar11 = param_2 + uVar10 * 3;
    pfVar8 = param_2 + uVar9 * 3;
    if ((DAT_803489e8 < (float)(param_1 - (double)param_2[uVar10 * 3])) &&
       ((float)(param_1 - (double)param_2[uVar10 * 3]) < DAT_803489ec)) {
      bVar2 = true;
    }
    if (bVar2) {
      if ((uVar10 < param_3 - 1U) && (*pfVar11 == param_2[(uVar10 + 1) * 3])) {
        dVar12 = (double)param_2[(uVar10 + 1) * 3 + 1];
      }
      else {
        dVar12 = (double)pfVar11[1];
      }
    }
    else {
      fVar1 = (float)(param_1 - (double)*pfVar8);
      fVar5 = DAT_803489f0 / (float)((double)*pfVar11 - (double)*pfVar8);
      fVar6 = fVar5 * fVar1 * fVar1;
      fVar3 = fVar1 * fVar6 * fVar5;
      fVar4 = DAT_803489f8 * fVar6 * fVar5;
      dVar12 = (double)(pfVar11[2] * (fVar3 - fVar6) +
                       pfVar8[2] * (fVar1 + (fVar3 - DAT_803489f4 * fVar6)) +
                       pfVar8[1] * (DAT_803489f0 + (DAT_803489f4 * fVar3 * fVar5 - fVar4)) +
                       pfVar11[1] * (DAT_803489fc * fVar3 * fVar5 + fVar4));
    }
  }
  else {
    dVar12 = (double)param_2[param_3 * 3 + -2];
  }
  return dVar12;
}
