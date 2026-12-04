// ===== 80320a58 FUN_80320a58 =====

/* WARNING: Removing unreachable block (ram,0x80320ac4) */
/* WARNING: Removing unreachable block (ram,0x80320ab8) */
/* WARNING: Removing unreachable block (ram,0x80320aac) */
/* WARNING: Removing unreachable block (ram,0x80320aa4) */
/* WARNING: Removing unreachable block (ram,0x80320a9c) */
/* WARNING: Removing unreachable block (ram,0x80320a88) */
/* WARNING: Removing unreachable block (ram,0x80320a70) */

void FUN_80320a58(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar4 = (double)FLOAT_805779b8;
  dVar6 = (double)FLOAT_805779e8;
  dVar5 = ABS((double)(float)(param_1 * dVar4));
  *(short *)param_2 = (short)(dVar5 * 1.0);
  if (dVar6 < dVar5) {
    do {
      dVar5 = (double)(float)(dVar5 - dVar6);
    } while (dVar6 <= dVar5);
    *(short *)param_2 = (short)(dVar5 * 1.0);
  }
  iVar3 = (*(ushort *)param_2 & 0xff) * 0x10;
  fVar1 = (float)(dVar5 - (double)((longlong)(double)*(short *)param_2 * 0x3ff0000000000000));
  fVar2 = *(float *)(&DAT_80348b80 + iVar3) * fVar1 + *(float *)(&DAT_80348b78 + iVar3);
  *param_3 = *(float *)(&DAT_80348b84 + iVar3) * fVar1 + *(float *)(&DAT_80348b7c + iVar3);
  if ((double)(float)(param_1 * dVar4) < (double)(float)(dVar6 - dVar6)) {
    fVar2 = -fVar2;
  }
  *param_2 = fVar2;
  return;
}
