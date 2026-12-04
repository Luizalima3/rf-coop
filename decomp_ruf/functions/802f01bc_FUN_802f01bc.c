// ===== 802f01bc FUN_802f01bc =====

/* WARNING: Removing unreachable block (ram,0x802f0310) */
/* WARNING: Removing unreachable block (ram,0x802f0308) */
/* WARNING: Removing unreachable block (ram,0x802f02fc) */
/* WARNING: Removing unreachable block (ram,0x802f02f4) */
/* WARNING: Removing unreachable block (ram,0x802f02ec) */
/* WARNING: Removing unreachable block (ram,0x802f02d8) */
/* WARNING: Removing unreachable block (ram,0x802f02d0) */
/* WARNING: Removing unreachable block (ram,0x802f0294) */
/* WARNING: Removing unreachable block (ram,0x802f0290) */
/* WARNING: Removing unreachable block (ram,0x802f027c) */
/* WARNING: Removing unreachable block (ram,0x802f0264) */
/* WARNING: Removing unreachable block (ram,0x802f0260) */
/* WARNING: Removing unreachable block (ram,0x802f0250) */
/* WARNING: Removing unreachable block (ram,0x802f0248) */
/* WARNING: Removing unreachable block (ram,0x802f0238) */
/* WARNING: Removing unreachable block (ram,0x802f0218) */
/* WARNING: Removing unreachable block (ram,0x802f0214) */
/* WARNING: Removing unreachable block (ram,0x802f01cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f01bc(double param_1,double param_2,double param_3,float *param_4)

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
  
  dVar3 = (double)_DAT_80577530;
  dVar8 = ABS(param_2);
  for (dVar6 = ABS(param_1); dVar3 < dVar6; dVar6 = dVar6 + -dVar3) {
  }
  if (dVar3 < dVar8) {
    dVar6 = dVar8;
    do {
      dVar6 = dVar6 + -dVar3;
    } while (dVar3 < dVar6);
    dVar6 = dVar8;
  }
  for (dVar7 = ABS(param_3); dVar3 < dVar7; dVar7 = (double)(float)(dVar7 - dVar3)) {
  }
  iVar1 = ((ushort)(short)(dVar6 * 1.0) & 0xff) * 0x10;
  dVar6 = dVar6 - (double)((longlong)(double)(short)(dVar6 * 1.0) * 0x3ff0000000000000);
  dVar9 = dVar8 - (double)((longlong)(double)(short)(dVar8 * 1.0) * 0x3ff0000000000000);
  iVar2 = ((ushort)(short)(dVar8 * 1.0) & 0xff) * 0x10;
  dVar8 = (double)*(float *)(&DAT_80348b80 + iVar1) * dVar6 +
          (double)*(float *)(&DAT_80348b78 + iVar1);
  dVar6 = (double)*(float *)(&DAT_80348b84 + iVar1) * dVar6 +
          (double)*(float *)(&DAT_80348b7c + iVar1);
  if (param_1 < dVar3 - dVar3) {
    dVar8 = -dVar8;
  }
  dVar4 = (double)*(float *)(&DAT_80348b80 + iVar2) * dVar9 +
          (double)*(float *)(&DAT_80348b78 + iVar2);
  dVar9 = (double)*(float *)(&DAT_80348b84 + iVar2) * dVar9 +
          (double)*(float *)(&DAT_80348b7c + iVar2);
  iVar1 = ((ushort)(short)(dVar7 * 1.0) & 0xff) * 0x10;
  dVar7 = (double)(float)(dVar7 - (double)((longlong)(double)(short)(dVar7 * 1.0) *
                                          0x3ff0000000000000));
  if (param_2 < dVar3 - dVar3) {
    dVar4 = -dVar4;
  }
  dVar5 = (double)*(float *)(&DAT_80348b80 + iVar1) * dVar7 +
          (double)*(float *)(&DAT_80348b78 + iVar1);
  dVar7 = (double)*(float *)(&DAT_80348b84 + iVar1) * dVar7 +
          (double)*(float *)(&DAT_80348b7c + iVar1);
  if (param_3 < dVar3 - dVar3) {
    dVar5 = -dVar5;
  }
  dVar3 = dVar8 - dVar8;
  param_4[0xb] = (float)dVar3;
  *param_4 = (float)(dVar7 * dVar9);
  param_4[1] = (float)(dVar8 * dVar7 * dVar4 + -dVar6 * dVar5);
  param_4[2] = (float)(dVar6 * dVar7 * dVar4 + dVar8 * dVar5);
  param_4[3] = (float)dVar3;
  param_4[4] = (float)(dVar5 * dVar9);
  param_4[5] = (float)(dVar8 * dVar5 * dVar4 + -(-dVar6 * dVar7));
  param_4[6] = (float)(dVar6 * dVar5 * dVar4 + -(dVar8 * dVar7));
  param_4[7] = (float)dVar3;
  param_4[8] = (float)dVar3;
  param_4[9] = (float)(dVar8 * dVar9);
  param_4[10] = (float)(dVar6 * dVar9);
  return;
}
