// ===== 803090ac FUN_803090ac =====

/* WARNING: Removing unreachable block (ram,0x80309404) */
/* WARNING: Removing unreachable block (ram,0x803093fc) */
/* WARNING: Removing unreachable block (ram,0x803093f4) */
/* WARNING: Removing unreachable block (ram,0x803093ec) */
/* WARNING: Removing unreachable block (ram,0x803093e4) */
/* WARNING: Removing unreachable block (ram,0x803093dc) */
/* WARNING: Removing unreachable block (ram,0x803093d4) */
/* WARNING: Removing unreachable block (ram,0x803090ec) */
/* WARNING: Removing unreachable block (ram,0x803090e4) */
/* WARNING: Removing unreachable block (ram,0x803090dc) */
/* WARNING: Removing unreachable block (ram,0x803090d4) */
/* WARNING: Removing unreachable block (ram,0x803090cc) */
/* WARNING: Removing unreachable block (ram,0x803090c4) */
/* WARNING: Removing unreachable block (ram,0x803090bc) */

void FUN_803090ac(void)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *puVar10;
  double dVar11;
  double in_f25;
  double dVar12;
  double dVar13;
  double in_f26;
  double dVar14;
  double in_f27;
  double dVar15;
  double in_f28;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar19;
  float local_d8 [4];
  float local_c8 [4];
  float local_b8 [4];
  float local_a8 [4];
  undefined4 local_98;
  uint uStack_94;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  uVar19 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar19 >> 0x20);
  pcVar3 = (char *)uVar19;
  if (*pcVar3 != '\0') {
    uStack_94 = (uint)(byte)pcVar3[9];
    dVar17 = (double)(FLOAT_80577798 * *(float *)(iVar2 + 8));
    dVar18 = (double)(FLOAT_80577798 * *(float *)(iVar2 + 4) *
                      ((float)((double)CONCAT44(0x43300000,(uint)(byte)pcVar3[8]) - DOUBLE_80577790)
                      / FLOAT_8057779c) * *(float *)(pcVar3 + 0x30));
    if (uStack_94 < 2) {
      uStack_94 = uStack_94 - 0x3f;
    }
    else {
      uStack_94 = uStack_94 - 0x40;
    }
    uStack_94 = uStack_94 ^ 0x80000000;
    local_98 = 0x43300000;
    pfVar6 = local_a8;
    iVar7 = 0;
    dVar16 = (double)(FLOAT_80577780 + *(float *)(iVar2 + 0xc) +
                      (float)((double)CONCAT44(0x43300000,uStack_94) - DOUBLE_80577788) /
                      FLOAT_805777a0 + *(float *)(pcVar3 + 0x34));
    dVar12 = (double)FLOAT_80577780;
    dVar15 = (double)(FLOAT_80577780 + *(float *)(iVar2 + 0x10));
    dVar14 = (double)(FLOAT_80577798 + *(float *)(iVar2 + 0x14));
    dVar13 = (double)(float)(dVar12 + (double)*(float *)(iVar2 + 0x24));
    uVar4 = *(uint *)(iVar2 + 0x18);
    do {
      *pfVar6 = (float)dVar12;
      dVar11 = FUN_802f5d18(iVar2,iVar7);
      iVar7 = iVar7 + 1;
      *pfVar6 = (float)((double)*pfVar6 + dVar11);
      pfVar6 = pfVar6 + 1;
    } while (iVar7 < 3);
    dVar12 = (double)FLOAT_80577780;
    pfVar6 = local_b8;
    pfVar8 = local_c8;
    pfVar9 = local_d8;
    iVar7 = 0;
    do {
      dVar11 = FUN_802f5d38(iVar2,iVar7);
      *pfVar6 = (float)dVar11;
      *pfVar8 = (float)dVar12;
      dVar11 = FUN_802f5d48(iVar2,iVar7);
      fVar1 = *pfVar8;
      *pfVar9 = (float)dVar12;
      *pfVar8 = (float)((double)fVar1 + dVar11);
      dVar11 = FUN_802f5d58(iVar2,iVar7);
      iVar7 = iVar7 + 1;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
      *pfVar9 = (float)((double)*pfVar9 + dVar11);
      pfVar9 = pfVar9 + 1;
    } while (iVar7 < 4);
    FUN_8022c2b0();
    iVar7 = *(int *)(pcVar3 + 4);
    if (iVar7 != 0) {
      FUN_8030c3f0(dVar18,iVar7);
      FUN_8030c4d8(dVar17,iVar7);
      FUN_8030c538(dVar16,iVar7);
      FUN_8030c558(dVar15,iVar7);
      FUN_8030c578(dVar14,iVar7);
      FUN_8030c5bc(iVar7,uVar4);
      FUN_8030c5f4(iVar7,*(int *)(iVar2 + 0x1c));
      FUN_8030c614((double)*(float *)(iVar2 + 0x20),iVar7);
      FUN_8030c658(dVar13,iVar7);
      pfVar6 = local_a8;
      iVar5 = 0;
      do {
        FUN_8030c6a0((double)*pfVar6,iVar7,iVar5);
        iVar5 = iVar5 + 1;
        pfVar6 = pfVar6 + 1;
      } while (iVar5 < 3);
      pfVar9 = local_b8;
      pfVar8 = local_c8;
      pfVar6 = local_d8;
      iVar5 = 0;
      do {
        FUN_8030c6ec((double)*pfVar9,iVar7,iVar5);
        FUN_8030c738((double)*pfVar8,iVar7,iVar5);
        FUN_8030c788((double)*pfVar6,iVar7,iVar5);
        iVar5 = iVar5 + 1;
        pfVar8 = pfVar8 + 1;
        pfVar6 = pfVar6 + 1;
        pfVar9 = pfVar9 + 1;
      } while (iVar5 < 4);
      puVar10 = (undefined4 *)(iVar2 + 0x6c);
      for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x830); iVar5 = iVar5 + 1) {
        FUN_8030c7d4(iVar7,iVar5,puVar10);
        puVar10 = puVar10 + 6;
      }
    }
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}
