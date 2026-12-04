// ===== 8032739c FUN_8032739c =====

/* WARNING: Removing unreachable block (ram,0x80327a00) */
/* WARNING: Removing unreachable block (ram,0x803279f8) */
/* WARNING: Removing unreachable block (ram,0x803279f0) */
/* WARNING: Removing unreachable block (ram,0x803279e8) */
/* WARNING: Removing unreachable block (ram,0x803279e0) */
/* WARNING: Removing unreachable block (ram,0x803279d8) */
/* WARNING: Removing unreachable block (ram,0x803279d0) */
/* WARNING: Removing unreachable block (ram,0x803279c8) */
/* WARNING: Removing unreachable block (ram,0x803279b8) */
/* WARNING: Removing unreachable block (ram,0x803273f4) */
/* WARNING: Removing unreachable block (ram,0x803273ec) */
/* WARNING: Removing unreachable block (ram,0x803273e4) */
/* WARNING: Removing unreachable block (ram,0x803273dc) */
/* WARNING: Removing unreachable block (ram,0x803273d4) */
/* WARNING: Removing unreachable block (ram,0x803273cc) */
/* WARNING: Removing unreachable block (ram,0x803273c4) */
/* WARNING: Removing unreachable block (ram,0x803273bc) */
/* WARNING: Removing unreachable block (ram,0x803273b4) */
/* WARNING: Removing unreachable block (ram,0x803273ac) */
/* WARNING: Removing unreachable block (ram,0x803276dc) */
/* WARNING: Removing unreachable block (ram,0x803279c0) */

void FUN_8032739c(undefined4 param_1,undefined4 param_2,ushort *param_3,int param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  double in_f22;
  double dVar23;
  double in_f23;
  double dVar24;
  double in_f24;
  double dVar25;
  double in_f25;
  double dVar26;
  double in_f26;
  double dVar27;
  double in_f27;
  double dVar28;
  double in_f28;
  double dVar29;
  double in_f29;
  double dVar30;
  double in_f30;
  double dVar31;
  double in_f31;
  double dVar32;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar33;
  float local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  uint auStack_188 [4];
  uint auStack_178 [8];
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float afStack_128 [3];
  undefined4 local_11c;
  undefined4 local_10c;
  undefined4 local_f8;
  uint uStack_f4;
  undefined4 local_f0;
  uint uStack_ec;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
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
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  uVar33 = FUN_802559e0();
  iVar11 = (int)uVar33;
  local_f8 = 0x43300000;
  local_f0 = 0x43300000;
  dVar30 = (double)FLOAT_80577bec;
  dVar23 = (double)FLOAT_80577be4;
  dVar31 = (double)FLOAT_80577be0;
  dVar32 = (double)FLOAT_80577bf0;
  iVar14 = 0;
  uVar20 = 0;
  uVar19 = 0;
  dVar28 = DOUBLE_80577bf8;
  dVar29 = DOUBLE_80577c00;
  uVar5 = uVar33;
  do {
    iVar17 = (int)((ulonglong)uVar5 >> 0x20);
    iVar18 = (int)uVar5;
    iVar22 = (int)((ulonglong)uVar33 >> 0x20);
    iVar21 = (int)uVar33;
    if ((-1 < *(int *)(iVar22 + 0xc4)) && (iVar16 = *(int *)(iVar21 + 0x88), iVar16 != 0)) {
      uVar12 = (uint)*(ushort *)(iVar11 + 0x94);
      iVar9 = 1;
      uVar15 = (int)uVar12 >> (uVar20 & 0x3f) & 3;
      if (uVar15 == 2) {
        iVar9 = 2;
      }
      uVar13 = (int)(uint)*(byte *)(iVar11 + 0x96) >> (uVar19 & 0x3f) & 3;
      if ((uVar13 == 1) || (uVar13 == 3)) {
        iVar9 = -iVar9;
      }
      uVar12 = (int)uVar12 >> (uVar20 + 2 & 0x3f) & 3;
      iVar10 = 1;
      fVar1 = (float)((double)(CONCAT44(local_f8,iVar9) ^ 0x80000000) - dVar28);
      dVar27 = (double)fVar1;
      if (uVar12 == 2) {
        iVar10 = 2;
      }
      if ((uVar13 == 2) || (uVar13 == 3)) {
        iVar10 = -iVar10;
      }
      uVar6 = 0;
      fVar2 = (float)((double)(CONCAT44(local_f0,iVar10) ^ 0x80000000) - dVar28);
      dVar26 = (double)fVar2;
      if ((uVar13 == 1) || (uVar13 == 3)) {
        uVar6 = 1;
      }
      if (uVar15 == 2) {
        uVar6 = uVar6 << 1;
      }
      uStack_f4 = uVar6 ^ 0x80000000;
      uVar7 = 0;
      fVar3 = (float)((double)(CONCAT44(local_f8,uVar6) ^ 0x80000000) - dVar28);
      dVar25 = (double)fVar3;
      if ((uVar13 == 2) || (uVar13 == 3)) {
        uVar7 = 1;
      }
      if (uVar12 == 2) {
        uVar7 = uVar7 << 1;
      }
      uStack_ec = uVar7 ^ 0x80000000;
      fVar4 = (float)((double)(CONCAT44(local_f0,uVar7) ^ 0x80000000) - dVar28);
      dVar24 = (double)fVar4;
      uVar13 = param_5;
      if (param_5 == 0) {
        local_198 = *(float *)(iVar18 + 0x4c);
        local_194 = *(float *)(iVar18 + 0x50);
        local_190 = *(float *)(iVar18 + 0x70);
        local_18c = *(float *)(iVar18 + 0x74);
        if (((((((*(int *)(iVar17 + 4) == iVar16) && ((double)*(float *)(iVar17 + 8) == dVar27)) &&
               ((double)*(float *)(iVar17 + 0xc) == dVar26)) &&
              (((double)*(float *)(iVar17 + 0x10) == dVar25 &&
               ((double)*(float *)(iVar17 + 0x14) == dVar24)))) &&
             ((*(uint *)(iVar17 + 0x18) == uVar15 &&
              ((*(uint *)(iVar17 + 0x1c) == uVar12 && (*(float *)(iVar17 + 0x20) == local_198))))))
            && (*(float *)(iVar17 + 0x24) == local_194)) &&
           (((*(float *)(iVar17 + 0x28) == *(float *)(iVar21 + 100) &&
             (*(float *)(iVar17 + 0x2c) == local_190)) && (*(float *)(iVar17 + 0x30) == local_18c)))
           ) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        uVar13 = countLeadingZeros(uVar8);
        uVar13 = uVar13 >> 5;
      }
      if (uVar13 != 0) {
        local_1a8 = *(undefined4 *)(iVar18 + 0x70);
        local_1a4 = *(undefined4 *)(iVar18 + 0x74);
        local_1a0 = *(undefined4 *)(iVar18 + 0x4c);
        local_19c = *(undefined4 *)(iVar18 + 0x50);
        uVar8 = *(undefined4 *)(iVar21 + 100);
        *(int *)(iVar17 + 4) = iVar16;
        *(float *)(iVar17 + 8) = fVar1;
        *(float *)(iVar17 + 0xc) = fVar2;
        *(float *)(iVar17 + 0x10) = fVar3;
        *(float *)(iVar17 + 0x14) = fVar4;
        *(uint *)(iVar17 + 0x18) = uVar15;
        *(uint *)(iVar17 + 0x1c) = uVar12;
        *(undefined4 *)(iVar17 + 0x20) = local_1a0;
        *(undefined4 *)(iVar17 + 0x24) = local_19c;
        *(undefined4 *)(iVar17 + 0x28) = uVar8;
        *(undefined4 *)(iVar17 + 0x2c) = local_1a8;
        *(undefined4 *)(iVar17 + 0x30) = local_1a4;
        uVar13 = (uint)*(byte *)(iVar16 + 0xc);
        if (uVar13 < 0xb) {
          if (uVar13 != 7) {
            if (uVar13 < 7) goto LAB_80327744;
            FUN_80252774((int *)auStack_188,*(uint *)(iVar16 + 0x1c),(uint)*(byte *)(iVar16 + 0xd),
                         *(undefined2 *)(iVar16 + 0xe));
            FUN_8025279c(auStack_188,*(undefined4 *)(iVar22 + 0xc4));
            FUN_80252348((int)auStack_178,*(undefined4 *)(iVar16 + 0x18),
                         (uint)*(ushort *)(iVar16 + 4),(uint)*(ushort *)(iVar16 + 6),uVar13,uVar15,
                         uVar12,1 - *(byte *)(iVar16 + 0x14) >> 0x1f,*(undefined4 *)(iVar22 + 0xc4))
            ;
          }
        }
        else if (uVar13 == 0xe) {
LAB_80327744:
          FUN_8025213c(auStack_178,*(undefined4 *)(iVar16 + 0x18),(uint)*(ushort *)(iVar16 + 4),
                       (uint)*(ushort *)(iVar16 + 6),uVar13,uVar15,uVar12,
                       1 - *(byte *)(iVar16 + 0x14) >> 0x1f);
        }
        uStack_f4 = (uint)*(byte *)(iVar16 + 0x14);
        iVar16 = 1;
        if (1 < uStack_f4) {
          iVar16 = 5;
        }
        FUN_80252390((double)FLOAT_80577be4,
                     (double)(float)(dVar30 + (double)(float)((double)CONCAT44(local_f8,uStack_f4) -
                                                             dVar29)),dVar23,auStack_178,iVar16,1,0,
                     0,0);
        FUN_80252720(auStack_178,*(int *)(iVar22 + 0xc4));
        FUN_80233740(afStack_128);
        local_11c = *(undefined4 *)(iVar18 + 0x70);
        local_10c = *(undefined4 *)(iVar18 + 0x74);
        if (dVar23 != (double)*(float *)(iVar21 + 100)) {
          FUN_80320a58((double)*(float *)(iVar21 + 100),&local_1ac,&local_1b0);
          FUN_80233740(&local_158);
          local_144 = local_1b0;
          local_154 = -local_1ac;
          local_158 = local_1b0;
          local_148 = local_1ac;
          local_14c = (float)(dVar32 * (double)((float)(dVar31 - (double)local_1b0) + local_1ac));
          local_13c = (float)(dVar32 * (double)((float)(dVar31 - (double)local_1b0) - local_1ac));
          FUN_802337a0(&local_158,afStack_128,afStack_128);
        }
        if ((((dVar31 != dVar27) || (dVar31 != dVar26)) ||
            ((dVar31 != (double)*(float *)(iVar18 + 0x4c) ||
             ((dVar31 != (double)*(float *)(iVar18 + 0x50) || (dVar23 != dVar25)))))) ||
           (dVar23 != dVar24)) {
          local_158 = (float)(dVar27 * (double)*(float *)(iVar18 + 0x4c));
          local_154 = (float)dVar23;
          local_150 = (float)dVar23;
          local_148 = (float)dVar23;
          local_14c = (float)(dVar25 + (double)((float)(dVar32 * dVar27) -
                                               (float)(dVar32 * (double)local_158)));
          local_144 = (float)(dVar26 * (double)*(float *)(iVar18 + 0x50));
          local_140 = (float)dVar23;
          local_138 = (float)dVar23;
          local_134 = (float)dVar23;
          local_130 = (float)dVar31;
          local_13c = (float)(dVar24 + (double)((float)(dVar32 * dVar26) -
                                               (float)(dVar32 * (double)local_144)));
          local_12c = (float)dVar23;
          FUN_802337a0(&local_158,afStack_128,afStack_128);
        }
        if (((int)(uint)*param_3 >> (iVar14 + 7U & 0x3f) & 1U) == 0) {
          FUN_80254568(afStack_128,*(int *)(iVar22 + 0xc4) * 3 + 0x1e,1);
          FUN_8024ff44(*(int *)(iVar22 + 0xc4),1,4,*(int *)(iVar22 + 0xc4) * 3 + 0x1e,0,0x7d);
        }
        else {
          FUN_802337a0((float *)(param_4 + 0x30),afStack_128,afStack_128);
          FUN_80254568(afStack_128,*(int *)(iVar22 + 0xc4) * 3 + 0x40,0);
          FUN_8024ff44(*(int *)(iVar22 + 0xc4),0,0,0,0,*(int *)(iVar22 + 0xc4) * 3 + 0x40);
        }
      }
    }
    iVar14 = iVar14 + 1;
    uVar20 = uVar20 + 4;
    uVar19 = uVar19 + 2;
    uVar5 = CONCAT44(iVar17 + 0x30,iVar18 + 8);
    uVar33 = CONCAT44(iVar22 + 4,iVar21 + 4);
    if (2 < iVar14) {
      FUN_80255a2c();
      return;
    }
  } while( true );
}
