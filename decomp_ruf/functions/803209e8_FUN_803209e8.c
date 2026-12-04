// ===== 803209e8 FUN_803209e8 =====

/* WARNING: Removing unreachable block (ram,0x80320a50) */
/* WARNING: Removing unreachable block (ram,0x80320a3c) */
/* WARNING: Removing unreachable block (ram,0x80320a34) */
/* WARNING: Removing unreachable block (ram,0x80320a2c) */
/* WARNING: Removing unreachable block (ram,0x80320a18) */
/* WARNING: Removing unreachable block (ram,0x80320a00) */

void FUN_803209e8(double param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar6 = (double)FLOAT_805779b8;
  dVar8 = (double)FLOAT_805779e8;
  dVar7 = ABS((double)(float)(param_1 * dVar6));
  *(short *)param_2 = (short)(dVar7 * 1.0);
  if (dVar8 < dVar7) {
    do {
      dVar7 = (double)(float)(dVar7 - dVar8);
    } while (dVar8 <= dVar7);
    *(short *)param_2 = (short)(dVar7 * 1.0);
  }
  iVar5 = (*(ushort *)param_2 & 0xff) * 0x10;
  fVar2 = *(float *)(&DAT_80348b7c + iVar5);
  fVar1 = (float)(dVar7 - (double)((longlong)(double)*(short *)param_2 * 0x3ff0000000000000));
  fVar3 = *(float *)(&DAT_80348b84 + iVar5);
  fVar4 = *(float *)(&DAT_80348b80 + iVar5) * fVar1 + *(float *)(&DAT_80348b78 + iVar5);
  if ((double)(float)(param_1 * dVar6) < (double)(float)(dVar8 - dVar8)) {
    fVar4 = -fVar4;
  }
  *param_2 = fVar4;
  param_2[1] = fVar3 * fVar1 + fVar2;
  return;
}
