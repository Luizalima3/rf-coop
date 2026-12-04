// ===== 80034840 FUN_80034840 =====

/* WARNING: Removing unreachable block (ram,0x800349c0) */
/* WARNING: Removing unreachable block (ram,0x800349b8) */
/* WARNING: Removing unreachable block (ram,0x80034970) */
/* WARNING: Removing unreachable block (ram,0x8003496c) */
/* WARNING: Removing unreachable block (ram,0x80034958) */
/* WARNING: Removing unreachable block (ram,0x80034954) */
/* WARNING: Removing unreachable block (ram,0x80034950) */
/* WARNING: Removing unreachable block (ram,0x8003494c) */
/* WARNING: Removing unreachable block (ram,0x80034900) */
/* WARNING: Removing unreachable block (ram,0x800348fc) */
/* WARNING: Removing unreachable block (ram,0x800348f8) */
/* WARNING: Removing unreachable block (ram,0x800348f4) */
/* WARNING: Removing unreachable block (ram,0x800348e0) */
/* WARNING: Removing unreachable block (ram,0x800348dc) */
/* WARNING: Removing unreachable block (ram,0x800348d8) */
/* WARNING: Removing unreachable block (ram,0x800348d4) */
/* WARNING: Removing unreachable block (ram,0x8003489c) */
/* WARNING: Removing unreachable block (ram,0x80034898) */
/* WARNING: Removing unreachable block (ram,0x8003488c) */
/* WARNING: Removing unreachable block (ram,0x80034888) */
/* WARNING: Removing unreachable block (ram,0x80034850) */
/* WARNING: Removing unreachable block (ram,0x80034848) */

void FUN_80034840(double param_1,float *param_2,ushort *param_3)

{
  uint uVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  short *psVar15;
  double dVar16;
  double dVar17;
  undefined8 local_28;
  
  uVar1 = (uint)param_1;
  dVar16 = (double)*(float *)(param_3 + 2);
  dVar17 = (double)*(float *)(param_3 + 4);
  if ((int)uVar1 < (int)(uint)*param_3) {
    local_28 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
    psVar15 = (short *)(*(int *)(param_3 + 8) + uVar1 * 8);
    fVar2 = (float)(param_1 - (double)(float)(local_28 - DOUBLE_80571e80));
    fVar6 = (float)((double)((longlong)(double)*psVar15 * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar10 = (float)((double)((longlong)(double)psVar15[1] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar7 = (float)((double)((longlong)(double)psVar15[2] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar11 = (float)((double)((longlong)(double)psVar15[3] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar8 = (float)((double)((longlong)(double)psVar15[4] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar12 = (float)((double)((longlong)(double)psVar15[5] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar9 = (float)((double)((longlong)(double)psVar15[6] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar13 = (float)((double)((longlong)(double)psVar15[7] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar14 = FLOAT_80571e4c - fVar2;
    if (fVar11 * fVar13 + fVar7 * fVar9 + fVar6 * fVar8 + fVar10 * fVar12 < FLOAT_80571e50) {
      fVar2 = -fVar2;
    }
    *param_2 = fVar8 * fVar2 + fVar6 * fVar14;
    param_2[1] = fVar12 * fVar2 + fVar10 * fVar14;
    param_2[2] = fVar9 * fVar2 + fVar7 * fVar14;
    param_2[3] = fVar13 * fVar2 + fVar11 * fVar14;
    fVar2 = param_2[1];
    fVar6 = *param_2;
    fVar7 = param_2[2];
    fVar8 = param_2[3];
    fVar9 = 1.0 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 + fVar2 * fVar2);
    *param_2 = fVar6 * fVar9;
    param_2[1] = fVar2 * fVar9;
    param_2[2] = fVar7 * fVar9;
    param_2[3] = fVar8 * fVar9;
  }
  else {
    psVar15 = (short *)(*(int *)(param_3 + 8) + (uVar1 - 1) * 8);
    sVar4 = psVar15[1];
    sVar3 = psVar15[2];
    sVar5 = psVar15[3];
    *param_2 = (float)((double)((longlong)(double)*psVar15 * 0x3ff0000000000000) * dVar16 + dVar17);
    param_2[1] = (float)((double)((longlong)(double)sVar4 * 0x3ff0000000000000) * dVar16 + dVar17);
    param_2[2] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar16 + dVar17);
    param_2[3] = (float)((double)((longlong)(double)sVar5 * 0x3ff0000000000000) * dVar16 + dVar17);
  }
  return;
}
