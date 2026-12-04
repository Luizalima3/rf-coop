// ===== 80090f6c FUN_80090f6c =====

/* WARNING: Removing unreachable block (ram,0x80091318) */
/* WARNING: Removing unreachable block (ram,0x80091310) */
/* WARNING: Removing unreachable block (ram,0x80091308) */
/* WARNING: Removing unreachable block (ram,0x80091300) */
/* WARNING: Removing unreachable block (ram,0x800912f8) */
/* WARNING: Removing unreachable block (ram,0x80090f9c) */
/* WARNING: Removing unreachable block (ram,0x80090f94) */
/* WARNING: Removing unreachable block (ram,0x80090f8c) */
/* WARNING: Removing unreachable block (ram,0x80090f84) */
/* WARNING: Removing unreachable block (ram,0x80090f7c) */

void FUN_80090f6c(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  double dVar15;
  double in_f27;
  double dVar16;
  double in_f28;
  double dVar17;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double dVar20;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  int local_198;
  int local_194;
  int local_190;
  uint local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  int local_170 [12];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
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
  iVar1 = FUN_802559d8();
  *(undefined4 *)(iVar1 + 0x1064) = 0;
  FUN_8017bff8();
  uVar7 = 0;
  local_138 = FLOAT_8057296c;
  local_13c = FLOAT_8057296c;
  dVar18 = (double)FLOAT_80572990;
  local_140 = FLOAT_8057296c;
  local_134 = FLOAT_80572968;
  local_124 = FLOAT_8057296c;
  local_114 = FLOAT_8057296c;
  local_130 = FLOAT_8057296c;
  local_120 = FLOAT_80572968;
  local_110 = FLOAT_8057296c;
  local_12c = FLOAT_8057296c;
  local_11c = FLOAT_8057296c;
  local_10c = FLOAT_80572968;
  local_128 = FLOAT_8057296c;
  local_118 = FLOAT_8057296c;
  local_108 = FLOAT_8057296c;
  local_f4 = FLOAT_8057296c;
  local_f8 = FLOAT_8057296c;
  local_fc = FLOAT_8057296c;
  local_f0 = FLOAT_80572968;
  local_e0 = FLOAT_8057296c;
  local_d0 = FLOAT_8057296c;
  local_ec = FLOAT_8057296c;
  local_dc = FLOAT_80572968;
  local_cc = FLOAT_8057296c;
  local_e8 = FLOAT_8057296c;
  local_d8 = FLOAT_8057296c;
  local_c8 = FLOAT_80572968;
  local_e4 = FLOAT_8057296c;
  local_d4 = FLOAT_8057296c;
  local_c4 = FLOAT_8057296c;
  dVar17 = DOUBLE_805729b8;
  do {
    iVar2 = FUN_8009218c(iVar1,uVar7);
    if (iVar2 < 0x19) {
      puVar3 = (uint *)FUN_800bf01c(iVar2);
      local_170[0] = 0;
      iVar2 = 0;
      local_170[1] = 0;
      local_170[2] = 0;
      local_170[3] = 0;
      local_170[4] = 0;
      local_170[5] = 0;
      local_170[6] = 0;
      local_170[7] = 0;
      local_170[8] = 0;
      local_18c = 0;
      local_190 = 0;
      local_194 = 0;
      local_198 = 0;
      if (uVar7 == 0) {
        FUN_80091338(iVar1,puVar3,(int *)&local_18c,&local_190,&local_194,&local_198);
        uVar14 = 3;
      }
      else {
        puVar4 = FUN_8007d150(uVar7);
        uVar14 = countLeadingZeros(*(int *)(puVar4 + 0xc) + -4);
        uVar14 = (uVar14 >> 5) + 1 & 0xff;
      }
      iVar8 = 0;
      for (uVar13 = 0; uVar13 < *puVar3; uVar13 = uVar13 + 1) {
        iVar12 = puVar3[1] + iVar8;
        iVar5 = FUN_8017b190(-0x7fb6d800,*(int *)(iVar8 + puVar3[1]),uVar13);
        local_174 = *(float *)(iVar12 + 0x10);
        local_178 = *(float *)(iVar12 + 0xc);
        local_17c = *(float *)(iVar12 + 8);
        dVar19 = (double)local_174;
        dVar16 = (double)local_178;
        dVar20 = (double)local_17c;
        for (uVar11 = 0; uVar11 < *(uint *)(iVar12 + 0x14); uVar11 = uVar11 + 1) {
          for (uVar10 = 0; uVar10 < *(uint *)(iVar12 + 0x18); uVar10 = uVar10 + 1) {
            local_b0 = 0x43300000;
            local_a8 = 0x43300000;
            local_180 = (float)(dVar18 * (double)(float)((double)CONCAT44(0x43300000,uVar10) -
                                                        dVar17) + dVar19);
            local_184 = (float)dVar16;
            local_188 = (float)(dVar18 * (double)(float)((double)CONCAT44(0x43300000,uVar11) -
                                                        dVar17) + dVar20);
            uStack_ac = uVar10;
            uStack_a4 = uVar11;
            FUN_8008d3e8(local_170 + 9,iVar5,&local_188,*(int *)(iVar12 + 0x1c),0);
            FUN_8008dffc();
            iVar9 = iVar2;
            if ((*(char *)(local_170[9] + 3) == '\x04') &&
               ((byte)(*(char *)(local_170[9] + 1) - 1U) < 2)) {
              iVar9 = iVar2 + 1;
              local_170[iVar2] = iVar5;
              if (iVar9 == 9) {
                uVar6 = FUN_80040b64();
                if (uVar7 == 0) {
                  uVar14 = local_198 + local_194 + local_18c + local_190;
                  dVar15 = FUN_80040a00();
                  local_a8 = 0x43300000;
                  uStack_a4 = uVar14;
                  uVar14 = FUN_802558e4((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                         uVar14) -
                                                                       dVar17) * dVar15));
                  if (uVar14 < local_18c) {
                    uVar14 = 3;
                  }
                  else if (uVar14 < local_18c + local_190) {
                    uVar14 = 4;
                  }
                  else {
                    uVar14 = 6 - (uVar14 < local_194 + local_18c + local_190);
                  }
                  *(char *)(local_170[uVar6 % 9] + 7) = (char)uVar14;
                }
                else {
                  *(char *)(local_170[uVar6 % 9] + 7) = (char)uVar14;
                }
                iVar9 = 0;
              }
            }
            iVar5 = iVar5 + 8;
            iVar2 = iVar9;
          }
        }
        iVar8 = iVar8 + 0x20;
      }
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x40);
  FUN_80255a24();
  return;
}
