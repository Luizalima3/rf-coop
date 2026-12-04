// ===== 8028069c FUN_8028069c =====

/* WARNING: Removing unreachable block (ram,0x80280ae4) */
/* WARNING: Removing unreachable block (ram,0x80280adc) */
/* WARNING: Removing unreachable block (ram,0x80280ad4) */
/* WARNING: Removing unreachable block (ram,0x80280acc) */
/* WARNING: Removing unreachable block (ram,0x80280ac4) */
/* WARNING: Removing unreachable block (ram,0x802806cc) */
/* WARNING: Removing unreachable block (ram,0x802806c4) */
/* WARNING: Removing unreachable block (ram,0x802806bc) */
/* WARNING: Removing unreachable block (ram,0x802806b4) */
/* WARNING: Removing unreachable block (ram,0x802806ac) */

void FUN_8028069c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  ushort uVar13;
  int iVar12;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  
  uVar21 = FUN_802559f8();
  dVar19 = DOUBLE_80577328;
  fVar3 = FLOAT_80577320;
  piVar4 = (int *)uVar21;
  if (param_3 == 3) {
    bVar5 = 0;
    iVar14 = 4;
    do {
      iVar6 = (uint)bVar5 * 4 - (uint)bVar5;
      if (iVar6 + 2 < param_5) {
        pbVar8 = (byte *)(param_4 + iVar6);
        bVar1 = pbVar8[2];
        iVar6 = (uint)bVar5 * 8;
        bVar2 = pbVar8[1];
        *(ushort *)(*piVar4 + iVar6 + 8) = (ushort)*pbVar8 | (bVar1 & 0x30) << 4;
        *(ushort *)(*piVar4 + iVar6 + 10) = 0x2ff - ((ushort)bVar2 | (bVar1 & 0xc0) << 2);
        *(ushort *)(*piVar4 + iVar6 + 0xc) = bVar1 & 0xf;
        uVar7 = (uint)*(ushort *)(*piVar4 + iVar6 + 0xc);
        *(ushort *)(*piVar4 + iVar6 + 0xc) =
             (ushort)(int)(fVar3 * (float)((double)CONCAT44(0x43300000,uVar7) - dVar19) *
                                   (float)((double)CONCAT44(0x43300000,uVar7) - dVar19)) & 0xff;
        iVar9 = *piVar4 + iVar6;
        if (((*(short *)(iVar9 + 0xc) == 0) || (*(short *)(iVar9 + 8) == 0x3ff)) ||
           (*(short *)(iVar9 + 10) == 0x2ff)) {
          *(undefined2 *)(iVar9 + 8) = 0;
          *(undefined2 *)(*piVar4 + iVar6 + 10) = 0x2ff;
          *(undefined2 *)(*piVar4 + iVar6 + 0xc) = 0;
        }
        *(byte *)(*piVar4 + iVar6 + 0xe) = bVar5;
      }
      else {
        iVar6 = (uint)bVar5 * 8;
        *(undefined2 *)(*piVar4 + iVar6 + 8) = 0;
        *(undefined2 *)(*piVar4 + iVar6 + 10) = 0x2ff;
        *(undefined2 *)(*piVar4 + iVar6 + 0xc) = 0;
        *(byte *)(*piVar4 + iVar6 + 0xe) = bVar5;
      }
      bVar5 = bVar5 + 1;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  else if (param_3 == 1) {
    uVar7 = 0;
    iVar14 = 4;
    do {
      uVar11 = uVar7 >> 1 & 0x7f;
      pbVar8 = (byte *)((param_4 + ((uVar7 & 0xff) * 4 - (uVar7 & 0xff))) - uVar11);
      bVar5 = *(byte *)(param_4 + (uVar7 & 0xfe) * 2 + uVar11 + 2);
      uVar13 = (ushort)*pbVar8;
      uVar10 = (ushort)pbVar8[1];
      if ((uVar7 & 1) == 0) {
        iVar6 = (uVar7 & 0xff) * 8;
        *(ushort *)(*piVar4 + iVar6 + 8) = uVar13 | (bVar5 & 0x30) << 4;
        *(ushort *)(*piVar4 + iVar6 + 10) = 0x2ff - (uVar10 | (bVar5 & 0xc0) << 2);
      }
      else {
        iVar6 = (uVar7 & 0xff) * 8;
        *(ushort *)(*piVar4 + iVar6 + 8) = uVar13 | (bVar5 & 3) << 8;
        *(ushort *)(*piVar4 + iVar6 + 10) = 0x2ff - (uVar10 | (bVar5 & 0xc) << 6);
      }
      iVar9 = *piVar4 + iVar6;
      if ((*(short *)(iVar9 + 8) == 0x3ff) || (*(short *)(iVar9 + 10) == 0x2ff)) {
        *(undefined2 *)(iVar9 + 8) = 0;
        *(undefined2 *)(*piVar4 + iVar6 + 10) = 0x2ff;
        *(undefined2 *)(*piVar4 + iVar6 + 0xc) = 0;
      }
      else {
        *(undefined2 *)(iVar9 + 0xc) = 0xc;
      }
      *(char *)(*piVar4 + iVar6 + 0xe) = (char)uVar7;
      uVar7 = uVar7 + 1;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  iVar14 = (int)((ulonglong)uVar21 >> 0x20) * 4;
  dVar20 = (double)FLOAT_80577308;
  uVar7 = 0;
  dVar19 = DOUBLE_80577318;
  do {
    iVar12 = (uVar7 & 0xff) * 8;
    iVar6 = *piVar4 + iVar12;
    iVar9 = (int)*(short *)(iVar6 + 8);
    if ((iVar9 != 0) || (*(short *)(iVar6 + 10) != 0x2ff)) {
      iVar6 = *piVar4 + iVar12;
      dVar18 = (double)(((float)((double)(CONCAT44(0x43300000,iVar9) ^ 0x80000000) - dVar19) +
                        *(float *)(&DAT_8050f048 + iVar14)) - *(float *)(&DAT_8050f068 + iVar14));
      dVar16 = (double)(((float)((double)(CONCAT44(0x43300000,(int)*(short *)(iVar6 + 10)) ^
                                         0x80000000) - dVar19) + *(float *)(&DAT_8050f058 + iVar14))
                       - *(float *)(&DAT_8050f078 + iVar14));
      dVar15 = FUN_80262b10((double)(float)(dVar20 * (double)*(float *)(&DAT_8050f088 + iVar14)));
      dVar17 = (double)(float)(dVar16 * (double)(float)dVar15);
      dVar15 = FUN_80262704((double)(float)(dVar20 * (double)*(float *)(&DAT_8050f088 + iVar14)));
      *(short *)(iVar6 + 8) =
           (short)(int)(*(float *)(&DAT_8050f068 + iVar14) +
                       (float)((double)(float)(dVar18 * (double)(float)dVar15) - dVar17));
      dVar15 = FUN_80262704((double)(float)(dVar20 * (double)*(float *)(&DAT_8050f088 + iVar14)));
      dVar16 = (double)(float)(dVar16 * (double)(float)dVar15);
      dVar15 = FUN_80262b10((double)(float)(dVar20 * (double)*(float *)(&DAT_8050f088 + iVar14)));
      *(short *)(*piVar4 + iVar12 + 10) =
           (short)(int)(*(float *)(&DAT_8050f078 + iVar14) +
                       (float)((double)(float)(dVar18 * (double)(float)dVar15) + dVar16));
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  FUN_80255a44();
  return;
}
