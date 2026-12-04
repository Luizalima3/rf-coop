// ===== 8003b87c FUN_8003b87c =====

/* WARNING: Removing unreachable block (ram,0x8003bb6c) */
/* WARNING: Removing unreachable block (ram,0x8003bb64) */
/* WARNING: Removing unreachable block (ram,0x8003bb5c) */
/* WARNING: Removing unreachable block (ram,0x8003bb54) */
/* WARNING: Removing unreachable block (ram,0x8003bb4c) */
/* WARNING: Removing unreachable block (ram,0x8003b8ac) */
/* WARNING: Removing unreachable block (ram,0x8003b8a4) */
/* WARNING: Removing unreachable block (ram,0x8003b89c) */
/* WARNING: Removing unreachable block (ram,0x8003b894) */
/* WARNING: Removing unreachable block (ram,0x8003b88c) */

double FUN_8003b87c(double param_1,double param_2,float *param_3,float *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  fVar3 = FLOAT_80571f58;
  fVar2 = FLOAT_80571f48;
  fVar7 = param_4[9];
  uVar6 = (uint)((float)(param_2 - (double)param_4[2]) * param_4[7]);
  uVar1 = (uint)((float)(param_1 - (double)*param_4) * param_4[7]);
  iVar4 = (uVar1 / (uint)fVar7 + (uVar6 / (uint)fVar7) * (uint)*(ushort *)(param_4 + 10)) * 0xc;
  piVar11 = (int *)((int)param_4[0xb] + iVar4);
  if (*(int *)((int)param_4[0xb] + iVar4) == 0) {
    *param_3 = FLOAT_80571f58;
    param_3[1] = fVar2;
    param_3[2] = fVar3;
    dVar17 = (double)(float)piVar11[1];
  }
  else {
    iVar10 = uVar6 - (uVar6 / (uint)fVar7) * (int)fVar7;
    iVar8 = *piVar11;
    iVar4 = iVar10 * ((int)fVar7 + 2);
    iVar9 = uVar1 - (uVar1 / (uint)fVar7) * (int)fVar7;
    uVar5 = (uint)*(byte *)(iVar8 + iVar9 + iVar4);
    if (uVar5 == 0) {
      fVar2 = FLOAT_80571f38;
    }
    else {
      fVar2 = (float)piVar11[2] * (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80571f40) +
              (float)piVar11[1];
    }
    dVar17 = (double)fVar2;
    uVar5 = (uint)*(byte *)(iVar9 + iVar4 + iVar8 + 1);
    if (uVar5 == 0) {
      fVar2 = FLOAT_80571f38;
    }
    else {
      fVar2 = (float)piVar11[2] * (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80571f40) +
              (float)piVar11[1];
    }
    dVar16 = (double)fVar2;
    iVar4 = (iVar10 + 1) * ((int)fVar7 + 2);
    uVar5 = (uint)*(byte *)(iVar4 + iVar8 + iVar9);
    if (uVar5 == 0) {
      fVar2 = FLOAT_80571f38;
    }
    else {
      fVar2 = (float)piVar11[2] * (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80571f40) +
              (float)piVar11[1];
    }
    dVar15 = (double)fVar2;
    dVar13 = (double)(param_4[7] *
                     ((float)(param_2 - (double)param_4[2]) -
                     (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - DOUBLE_80571f50) *
                     param_4[6]));
    dVar14 = (double)(param_4[7] *
                     ((float)(param_1 - (double)*param_4) -
                     (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80571f50) *
                     param_4[6]));
    if (FLOAT_80571f48 <= (float)(dVar14 + dVar13)) {
      uVar6 = (uint)*(byte *)(iVar9 + iVar4 + iVar8 + 1);
      if (uVar6 == 0) {
        fVar2 = FLOAT_80571f38;
      }
      else {
        fVar2 = (float)piVar11[2] * (float)((double)CONCAT44(0x43300000,uVar6) - DOUBLE_80571f40) +
                (float)piVar11[1];
      }
      dVar12 = (double)fVar2;
      dVar17 = (double)FLOAT_80571f38;
      if (((dVar16 <= dVar17) || (dVar15 <= dVar17)) || (dVar12 <= dVar17)) {
        dVar17 = (double)FLOAT_80571f38;
      }
      else {
        *param_3 = (float)(dVar15 - dVar12);
        param_3[1] = param_4[6];
        param_3[2] = (float)(dVar16 - dVar12);
        FUN_802343e4(param_3,param_3);
        dVar17 = (double)(float)(dVar12 + (double)((float)(dVar13 - (double)FLOAT_80571f48) *
                                                   (float)(dVar12 - dVar16) +
                                                  (float)(dVar14 - (double)FLOAT_80571f48) *
                                                  (float)(dVar12 - dVar15)));
      }
    }
    else {
      dVar12 = (double)FLOAT_80571f38;
      if (((dVar17 <= dVar12) || (dVar16 <= dVar12)) || (dVar15 <= dVar12)) {
        dVar17 = (double)FLOAT_80571f38;
      }
      else {
        *param_3 = (float)(dVar17 - dVar16);
        param_3[1] = param_4[6];
        param_3[2] = (float)(dVar17 - dVar15);
        FUN_802343e4(param_3,param_3);
        dVar17 = (double)(float)(dVar17 + (double)(float)(dVar14 * (double)(float)(dVar16 - dVar17)
                                                         + (double)(float)(dVar13 * (double)(float)(
                                                  dVar15 - dVar17))));
      }
    }
  }
  return dVar17;
}
