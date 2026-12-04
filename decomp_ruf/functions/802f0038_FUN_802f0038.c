// ===== 802f0038 FUN_802f0038 =====

/* WARNING: Removing unreachable block (ram,0x802f009c) */
/* WARNING: Removing unreachable block (ram,0x802f0090) */
/* WARNING: Removing unreachable block (ram,0x802f0084) */
/* WARNING: Removing unreachable block (ram,0x802f0078) */
/* WARNING: Removing unreachable block (ram,0x802f0074) */
/* WARNING: Removing unreachable block (ram,0x802f0060) */
/* WARNING: Removing unreachable block (ram,0x802f0048) */

void FUN_802f0038(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = ABS(param_1);
  dVar5 = (double)FLOAT_80577520;
  *(short *)param_2 = (short)(dVar4 * 1.0);
  if (dVar5 < dVar4) {
    do {
      dVar4 = (double)(float)(dVar4 - dVar5);
    } while (dVar5 < dVar4);
    *(short *)param_2 = (short)(dVar4 * 1.0);
  }
  iVar3 = (*(ushort *)param_2 & 0xff) * 0x10;
  fVar1 = (float)(dVar4 - (double)((longlong)(double)*(short *)param_2 * 0x3ff0000000000000));
  fVar2 = *(float *)(&DAT_80348b80 + iVar3) * fVar1 + *(float *)(&DAT_80348b78 + iVar3);
  *param_3 = *(float *)(&DAT_80348b84 + iVar3) * fVar1 + *(float *)(&DAT_80348b7c + iVar3);
  if (param_1 < (double)(float)(dVar5 - dVar5)) {
    fVar2 = -fVar2;
  }
  *param_2 = fVar2;
  return;
}
