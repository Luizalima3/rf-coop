// ===== 8003b62c FUN_8003b62c =====

double FUN_8003b62c(double param_1,double param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  double dVar15;
  
  fVar10 = param_3[9];
  uVar1 = (uint)((float)(param_2 - (double)param_3[2]) * param_3[7]);
  uVar2 = (uint)((float)(param_1 - (double)*param_3) * param_3[7]);
  iVar8 = (uVar2 / (uint)fVar10 + (uVar1 / (uint)fVar10) * (uint)*(ushort *)(param_3 + 10)) * 0xc;
  piVar14 = (int *)((int)param_3[0xb] + iVar8);
  if (*(int *)((int)param_3[0xb] + iVar8) == 0) {
    dVar15 = (double)(float)piVar14[1];
  }
  else {
    iVar13 = uVar1 - (uVar1 / (uint)fVar10) * (int)fVar10;
    iVar11 = *piVar14;
    iVar8 = iVar13 * ((int)fVar10 + 2);
    iVar12 = uVar2 - (uVar2 / (uint)fVar10) * (int)fVar10;
    uVar9 = (uint)*(byte *)(iVar11 + iVar12 + iVar8);
    if (uVar9 == 0) {
      fVar3 = FLOAT_80571f38;
    }
    else {
      fVar3 = (float)piVar14[2] * (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_80571f40) +
              (float)piVar14[1];
    }
    uVar9 = (uint)*(byte *)(iVar12 + iVar8 + iVar11 + 1);
    if (uVar9 == 0) {
      fVar4 = FLOAT_80571f38;
    }
    else {
      fVar4 = (float)piVar14[2] * (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_80571f40) +
              (float)piVar14[1];
    }
    iVar8 = (iVar13 + 1) * ((int)fVar10 + 2);
    uVar9 = (uint)*(byte *)(iVar8 + iVar11 + iVar12);
    if (uVar9 == 0) {
      fVar10 = FLOAT_80571f38;
    }
    else {
      fVar10 = (float)piVar14[2] * (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_80571f40) +
               (float)piVar14[1];
    }
    uVar9 = (uint)*(byte *)(iVar12 + iVar8 + iVar11 + 1);
    if (uVar9 == 0) {
      fVar5 = FLOAT_80571f38;
    }
    else {
      fVar5 = (float)piVar14[2] * (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_80571f40) +
              (float)piVar14[1];
    }
    fVar6 = param_3[7] *
            ((float)(param_1 - (double)*param_3) -
            (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80571f50) * param_3[6])
    ;
    fVar7 = param_3[7] *
            ((float)(param_2 - (double)param_3[2]) -
            (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80571f50) * param_3[6])
    ;
    if (FLOAT_80571f48 <= fVar6 + fVar7) {
      if (((fVar4 <= FLOAT_80571f38) || (fVar10 <= FLOAT_80571f38)) || (fVar5 <= FLOAT_80571f38)) {
        dVar15 = (double)FLOAT_80571f38;
      }
      else {
        dVar15 = (double)(fVar5 + (fVar7 - FLOAT_80571f48) * (fVar5 - fVar4) +
                                  (fVar6 - FLOAT_80571f48) * (fVar5 - fVar10));
      }
    }
    else if (((fVar3 <= FLOAT_80571f38) || (fVar4 <= FLOAT_80571f38)) || (fVar10 <= FLOAT_80571f38))
    {
      dVar15 = (double)FLOAT_80571f38;
    }
    else {
      dVar15 = (double)(fVar3 + fVar6 * (fVar4 - fVar3) + fVar7 * (fVar10 - fVar3));
    }
  }
  return dVar15;
}
