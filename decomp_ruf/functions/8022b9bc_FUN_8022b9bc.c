// ===== 8022b9bc FUN_8022b9bc =====

void FUN_8022b9bc(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;
  int local_48;
  int local_44 [17];
  
  uVar23 = FUN_802559e4();
  if (DAT_80570a78 == 0xffff) {
    if (DAT_800000cc == 0) {
      uVar1 = DAT_cc00206e;
      DAT_80570a78 = uVar1 >> 1 & 1;
    }
    else {
      DAT_80570a78 = 0;
    }
    DAT_805714c8 = FUN_8022b704;
  }
  (*DAT_805714c8)(DAT_80570a78,(int)((ulonglong)uVar23 >> 0x20),local_44,&local_48);
  uVar4 = param_4 << 2 | param_4 >> 0x1e;
  uVar15 = (uint)*(ushort *)(local_44[0] + 0x1a);
  iVar12 = *(int *)(local_44[0] + 0x24);
  iVar16 = uVar15 * *(ushort *)(local_44[0] + 0x1c);
  iVar10 = *(int *)(local_44[0] + 0x14);
  uVar1 = *(ushort *)(local_44[0] + 0x12);
  uVar2 = *(ushort *)(local_44[0] + 0x10);
  iVar18 = local_48 / iVar16;
  iVar17 = local_48 - iVar18 * iVar16;
  iVar16 = iVar17 / (int)uVar15;
  for (uVar20 = 0; (int)uVar20 < (int)(uint)*(ushort *)(local_44[0] + 0x12); uVar20 = uVar20 + 1) {
    uVar14 = iVar16 * (uint)uVar1 + uVar20;
    iVar5 = (int)uVar20 >> 0x1f;
    iVar6 = (int)uVar14 >> 0x1f;
    for (iVar21 = 0; iVar21 < (int)(uint)*(ushort *)(local_44[0] + 0x10); iVar21 = iVar21 + 1) {
      uVar22 = param_3 + iVar21;
      uVar11 = (iVar17 - iVar16 * uVar15) * (uint)uVar2 + iVar21;
      bVar8 = 0xf0;
      iVar9 = (int)uVar22 >> 0x1f;
      uVar3 = -iVar9;
      iVar7 = (int)uVar11 >> 0x1f;
      uVar19 = (iVar7 * 8 | uVar11 * 0x20000000 + iVar7 >> 0x1d) + -iVar7;
      iVar9 = (int)((iVar9 * 8 | uVar22 * 0x20000000 + iVar9 >> 0x1d) + uVar3) / 2;
      iVar13 = (int)uVar23 +
               (((int)uVar20 >> 3) + (uint)((int)uVar20 < 0 && (uVar20 & 7) != 0)) *
               (((int)uVar4 >> 3) + (uint)((int)uVar4 < 0 && (param_4 << 2 & 4) != 0)) * 0x20 +
               (((int)uVar22 >> 3) + (uint)((int)uVar22 < 0 && (uVar22 & 7) != 0)) * 0x20 +
               ((iVar5 * 8 | uVar20 * 0x20000000 + iVar5 >> 0x1d) - iVar5) * 4;
      if ((uVar22 & 1 ^ uVar3) != uVar3) {
        bVar8 = 0xf;
      }
      *(byte *)(iVar13 + iVar9) =
           *(byte *)(iVar13 + iVar9) |
           *(byte *)(local_44[0] + 0x2c +
                    ((int)(uint)*(byte *)(local_44[0] + iVar12 + ((uint)(iVar18 * iVar10) >> 1) +
                                          ((int)((*(ushort *)(local_44[0] + 0x1e) & 0x3ffffff8) * 4)
                                          >> 1) * (((int)uVar14 >> 3) +
                                                  (uint)((int)uVar14 < 0 && (uVar14 & 7) != 0)) +
                                          (((int)uVar11 >> 3) +
                                          (uint)((int)uVar11 < 0 && (uVar11 & 7) != 0)) * 0x10 +
                                          ((iVar6 * 8 | uVar14 * 0x20000000 + iVar6 >> 0x1d) - iVar6
                                          ) * 2 + ((int)uVar19 >> 2) +
                                                  (uint)((int)uVar19 < 0 && (uVar19 & 3) != 0)) >>
                     (((iVar7 * 4 | uVar11 * 0x40000000 + iVar7 >> 0x1e) + -iVar7) * -2 + 6 & 0x3f)
                    & 3U)) & bVar8;
    }
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)*(byte *)(local_48 + local_44[0] + (uint)*(ushort *)(local_44[0] + 0x22));
  }
  FUN_80255a30();
  return;
}
