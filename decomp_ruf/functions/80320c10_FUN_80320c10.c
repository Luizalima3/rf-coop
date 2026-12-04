// ===== 80320c10 FUN_80320c10 =====

/* WARNING: Removing unreachable block (ram,0x80320d70) */
/* WARNING: Removing unreachable block (ram,0x80320d68) */
/* WARNING: Removing unreachable block (ram,0x80320d5c) */
/* WARNING: Removing unreachable block (ram,0x80320d54) */
/* WARNING: Removing unreachable block (ram,0x80320d4c) */
/* WARNING: Removing unreachable block (ram,0x80320d38) */
/* WARNING: Removing unreachable block (ram,0x80320d30) */
/* WARNING: Removing unreachable block (ram,0x80320cf4) */
/* WARNING: Removing unreachable block (ram,0x80320cf0) */
/* WARNING: Removing unreachable block (ram,0x80320cdc) */
/* WARNING: Removing unreachable block (ram,0x80320cc4) */
/* WARNING: Removing unreachable block (ram,0x80320cc0) */
/* WARNING: Removing unreachable block (ram,0x80320cb0) */
/* WARNING: Removing unreachable block (ram,0x80320ca8) */
/* WARNING: Removing unreachable block (ram,0x80320c98) */
/* WARNING: Removing unreachable block (ram,0x80320c78) */
/* WARNING: Removing unreachable block (ram,0x80320c70) */
/* WARNING: Removing unreachable block (ram,0x80320c20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80320c10(double param_1,double param_2,double param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar3 = (double)_DAT_805779b0;
  dVar5 = (double)FLOAT_805779b8;
  dVar8 = ABS(param_1 * dVar5);
  dVar9 = ABS(param_2 * dVar5);
  if (dVar3 < dVar8) {
    do {
      dVar8 = dVar8 + -dVar3;
    } while (dVar3 <= dVar8);
  }
  if (dVar3 < dVar9) {
    dVar8 = dVar9;
    do {
      dVar8 = dVar8 + -dVar3;
    } while (dVar3 <= dVar8);
    dVar8 = dVar9;
  }
  dVar6 = ABS((double)(float)(param_3 * dVar5));
  if (dVar3 < dVar6) {
    do {
      dVar6 = (double)(float)(dVar6 - dVar3);
    } while (dVar3 <= dVar6);
  }
  iVar1 = ((ushort)(short)(dVar8 * 1.0) & 0xff) * 0x10;
  dVar8 = dVar8 - (double)((longlong)(double)(short)(dVar8 * 1.0) * 0x3ff0000000000000);
  dVar10 = dVar9 - (double)((longlong)(double)(short)(dVar9 * 1.0) * 0x3ff0000000000000);
  iVar2 = ((ushort)(short)(dVar9 * 1.0) & 0xff) * 0x10;
  dVar9 = (double)*(float *)(&DAT_80348b80 + iVar1) * dVar8 +
          (double)*(float *)(&DAT_80348b78 + iVar1);
  dVar8 = (double)*(float *)(&DAT_80348b84 + iVar1) * dVar8 +
          (double)*(float *)(&DAT_80348b7c + iVar1);
  if (param_1 * dVar5 < dVar3 - dVar3) {
    dVar9 = -dVar9;
  }
  dVar4 = (double)*(float *)(&DAT_80348b80 + iVar2) * dVar10 +
          (double)*(float *)(&DAT_80348b78 + iVar2);
  dVar10 = (double)*(float *)(&DAT_80348b84 + iVar2) * dVar10 +
           (double)*(float *)(&DAT_80348b7c + iVar2);
  iVar1 = ((ushort)(short)(dVar6 * 1.0) & 0xff) * 0x10;
  dVar6 = (double)(float)(dVar6 - (double)((longlong)(double)(short)(dVar6 * 1.0) *
                                          0x3ff0000000000000));
  if (param_2 * dVar5 < dVar3 - dVar3) {
    dVar4 = -dVar4;
  }
  dVar7 = (double)*(float *)(&DAT_80348b80 + iVar1) * dVar6 +
          (double)*(float *)(&DAT_80348b78 + iVar1);
  dVar6 = (double)*(float *)(&DAT_80348b84 + iVar1) * dVar6 +
          (double)*(float *)(&DAT_80348b7c + iVar1);
  if ((double)(float)(param_3 * dVar5) < dVar3 - dVar3) {
    dVar7 = -dVar7;
  }
  dVar3 = dVar9 - dVar9;
  param_4[0xb] = (float)dVar3;
  *param_4 = (float)(dVar6 * dVar10);
  param_4[1] = (float)(dVar9 * dVar6 * dVar4 + -dVar8 * dVar7);
  param_4[2] = (float)(dVar8 * dVar6 * dVar4 + dVar9 * dVar7);
  param_4[3] = (float)dVar3;
  param_4[4] = (float)(dVar7 * dVar10);
  param_4[5] = (float)(dVar9 * dVar7 * dVar4 + -(-dVar8 * dVar6));
  param_4[6] = (float)(dVar8 * dVar7 * dVar4 + -(dVar9 * dVar6));
  param_4[7] = (float)dVar3;
  param_4[8] = (float)dVar3;
  param_4[9] = (float)(dVar9 * dVar10);
  param_4[10] = (float)(dVar8 * dVar10);
  return;
}
