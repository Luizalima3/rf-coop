// ===== 80320acc FUN_80320acc =====

/* WARNING: Removing unreachable block (ram,0x80320c04) */
/* WARNING: Removing unreachable block (ram,0x80320c00) */
/* WARNING: Removing unreachable block (ram,0x80320bbc) */
/* WARNING: Removing unreachable block (ram,0x80320bb8) */
/* WARNING: Removing unreachable block (ram,0x80320ba4) */
/* WARNING: Removing unreachable block (ram,0x80320b8c) */
/* WARNING: Removing unreachable block (ram,0x80320b88) */
/* WARNING: Removing unreachable block (ram,0x80320b78) */
/* WARNING: Removing unreachable block (ram,0x80320b70) */
/* WARNING: Removing unreachable block (ram,0x80320b60) */
/* WARNING: Removing unreachable block (ram,0x80320b40) */
/* WARNING: Removing unreachable block (ram,0x80320b38) */
/* WARNING: Removing unreachable block (ram,0x80320ae8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_80320acc(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar9 = (double)_DAT_805779b0;
  dVar5 = (double)FLOAT_805779b8;
  dVar10 = ABS((double)*param_1 * dVar5);
  dVar11 = ABS((double)param_1[1] * dVar5);
  if (dVar9 < dVar10) {
    do {
      dVar10 = dVar10 + -dVar9;
    } while (dVar9 <= dVar10);
  }
  if (dVar9 < dVar11) {
    dVar10 = dVar11;
    do {
      dVar10 = dVar10 + -dVar9;
    } while (dVar9 <= dVar10);
    dVar10 = dVar11;
  }
  dVar7 = ABS((double)(float)((double)param_1[2] * dVar5));
  if (dVar9 < dVar7) {
    do {
      dVar7 = (double)(float)(dVar7 - dVar9);
    } while (dVar9 <= dVar7);
  }
  iVar3 = ((ushort)(short)(dVar10 * 1.0) & 0xff) * 0x10;
  dVar10 = dVar10 - (double)((longlong)(double)(short)(dVar10 * 1.0) * 0x3ff0000000000000);
  dVar12 = dVar11 - (double)((longlong)(double)(short)(dVar11 * 1.0) * 0x3ff0000000000000);
  iVar4 = ((ushort)(short)(dVar11 * 1.0) & 0xff) * 0x10;
  dVar11 = (double)*(float *)(&DAT_80348b80 + iVar3) * dVar10 +
           (double)*(float *)(&DAT_80348b78 + iVar3);
  dVar10 = (double)*(float *)(&DAT_80348b84 + iVar3) * dVar10 +
           (double)*(float *)(&DAT_80348b7c + iVar3);
  fVar1 = *(float *)(&DAT_80348b7c + iVar4);
  fVar2 = *(float *)(&DAT_80348b84 + iVar4);
  if ((double)*param_1 * dVar5 < dVar9 - dVar9) {
    dVar11 = -dVar11;
  }
  dVar6 = (double)*(float *)(&DAT_80348b80 + iVar4) * dVar12 +
          (double)*(float *)(&DAT_80348b78 + iVar4);
  iVar3 = ((ushort)(short)(dVar7 * 1.0) & 0xff) * 0x10;
  dVar7 = (double)(float)(dVar7 - (double)((longlong)(double)(short)(dVar7 * 1.0) *
                                          0x3ff0000000000000));
  if ((double)param_1[1] * dVar5 < dVar9 - dVar9) {
    dVar6 = -dVar6;
  }
  dVar8 = (double)*(float *)(&DAT_80348b80 + iVar3) * dVar7 +
          (double)*(float *)(&DAT_80348b78 + iVar3);
  dVar7 = (double)*(float *)(&DAT_80348b84 + iVar3) * dVar7 +
          (double)*(float *)(&DAT_80348b7c + iVar3);
  if ((double)(float)((double)param_1[2] * dVar5) < dVar9 - dVar9) {
    dVar8 = -dVar8;
  }
  *param_2 = (float)(dVar7 * dVar6 * dVar11 + -(dVar8 * dVar10));
  param_2[1] = (float)(dVar7 * dVar6 * dVar11 + dVar7 * dVar10);
  param_2[2] = (float)(((double)fVar2 * dVar12 + (double)fVar1) * dVar11);
  return param_2;
}
