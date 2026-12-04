// ===== 801e3c6c FUN_801e3c6c =====

/* WARNING: Removing unreachable block (ram,0x801e5078) */
/* WARNING: Removing unreachable block (ram,0x801e5070) */
/* WARNING: Removing unreachable block (ram,0x801e5068) */
/* WARNING: Removing unreachable block (ram,0x801e5060) */
/* WARNING: Removing unreachable block (ram,0x801e3c94) */
/* WARNING: Removing unreachable block (ram,0x801e3c8c) */
/* WARNING: Removing unreachable block (ram,0x801e3c84) */
/* WARNING: Removing unreachable block (ram,0x801e3c7c) */

void FUN_801e3c6c(void)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  double dVar19;
  double in_f28;
  double dVar20;
  double in_f29;
  double in_f30;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  int local_1c8 [4];
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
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
  float local_104;
  float local_100;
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
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  longlong local_78;
  longlong local_70;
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
  iVar11 = FUN_80255a04();
  local_88 = 0x43300000;
  local_80 = 0x43300000;
  if (*(int *)(iVar11 + 0x1a0) == 0) goto LAB_801e5060;
  uVar12 = FUN_8003c9c8();
  uStack_84 = uVar12 ^ 0x80000000;
  fVar2 = *(float *)(iVar11 + 0x188) +
          (float)((double)(CONCAT44(local_88,uVar12) ^ 0x80000000) - DOUBLE_80576210);
  dVar20 = (double)fVar2;
  *(float *)(iVar11 + 0x188) = fVar2;
  if (*(int *)(iVar11 + 0x1ac) == 0) {
    if ((double)*(float *)(iVar11 + 0x18c) <= dVar20) {
      *(undefined4 *)(iVar11 + 0x30) = *(undefined4 *)(iVar11 + 0x19c);
      *(undefined4 *)(iVar11 + 0x19c) = 0;
      if ((-1 < *(int *)(iVar11 + 0xe8)) && (*(int *)(iVar11 + 0xf8) != 0)) {
        uVar12 = FUN_8003c9c8();
        uStack_84 = uVar12 ^ 0x80000000;
        iVar13 = (int)(dVar20 / (double)*(float *)(iVar11 + 0xf4));
        local_70 = (longlong)iVar13;
        iVar1 = (int)((double)(float)(dVar20 - (double)(float)((double)(CONCAT44(local_88,uVar12) ^
                                                                       0x80000000) - DOUBLE_80576210
                                                              )) / (double)*(float *)(iVar11 + 0xf4)
                     );
        local_78 = (longlong)iVar1;
        if (iVar13 != iVar1) {
          if ((&DAT_8035616c)[*(int *)(iVar11 + 0xe8)] == 0) {
            iVar13 = FUN_800d782c(*(int *)(iVar11 + 0xe8),(undefined4 *)(iVar11 + 8),
                                  (float *)&DAT_804890c8,&DAT_804b15c0);
          }
          else {
            local_b0 = *(undefined4 *)(iVar11 + 8);
            local_ac = *(undefined4 *)(iVar11 + 0xc);
            local_a8 = *(undefined4 *)(iVar11 + 0x10);
            iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0xe8),&local_b0,(float *)&DAT_804890c8,
                                  &DAT_804b15c0);
          }
          if (iVar13 != 0) {
            if (FLOAT_8057622c != *(float *)(iVar11 + 0xf0)) {
              uVar12 = FUN_8003c9c8();
              uStack_7c = uVar12 ^ 0x80000000;
              iVar1 = (int)(*(float *)(iVar11 + 0xf0) /
                           (float)((double)(CONCAT44(local_80,uVar12) ^ 0x80000000) -
                                  DOUBLE_80576210));
              local_70 = (longlong)iVar1;
              FUN_80157f28(iVar13,iVar1);
            }
            *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
            *(undefined4 *)(iVar13 + 0x24) = 0;
            *(int *)(iVar11 + 0xe4) = iVar13;
          }
        }
      }
      local_f0 = FLOAT_805761f0;
      *(undefined4 *)(iVar11 + 0x1ac) = 1;
      local_f4 = local_f0;
      local_f8 = local_f0;
      pfVar15 = *(float **)(iVar11 + 0x180);
      if (pfVar15 == (float *)0x0) {
LAB_801e4108:
        local_f8 = *(float *)(iVar11 + 0x174);
        bVar3 = false;
        local_f4 = *(float *)(iVar11 + 0x178);
        local_f0 = *(float *)(iVar11 + 0x17c);
        if (((FLOAT_805761f0 == local_f8) && (FLOAT_805761f0 == local_f4)) &&
           (FLOAT_805761f0 == local_f0)) {
          bVar3 = true;
        }
        local_d4 = local_f8;
        local_d0 = local_f4;
        local_cc = local_f0;
        if (!bVar3) {
          bVar3 = false;
          if (((FLOAT_805761f0 == local_f8) && (FLOAT_805761f0 == local_f4)) &&
             (FLOAT_805761f0 == local_f0)) {
            bVar3 = true;
          }
          if (!bVar3) {
            FUN_802343e4(&local_f8,&local_f8);
          }
        }
      }
      else {
        local_ec = *(float *)(iVar11 + 0x174);
        local_e8 = *(float *)(iVar11 + 0x178);
        local_e4 = *(float *)(iVar11 + 0x17c);
        if ((FLOAT_80576304 <= ABS(local_ec - DAT_804890d4) ||
            FLOAT_80576304 <= ABS(local_e8 - DAT_804890d8)) ||
            FLOAT_80576304 <= ABS(local_e4 - DAT_804890dc)) goto LAB_801e4108;
        local_e0 = *pfVar15;
        local_dc = pfVar15[1];
        local_d8 = pfVar15[2];
        FUN_802343a4(&local_e0,(float *)(iVar11 + 8),&local_e0);
        bVar3 = false;
        local_f8 = local_e0;
        local_f4 = local_dc;
        local_f0 = local_d8;
        if (((FLOAT_805761f0 == local_e0) && (FLOAT_805761f0 == local_dc)) &&
           (FLOAT_805761f0 == local_d8)) {
          bVar3 = true;
        }
        if (!bVar3) {
          FUN_802343e4(&local_f8,&local_f8);
        }
      }
      FUN_802343c8((double)*(float *)(iVar11 + 0x184),&local_f8,&local_f8);
      local_c8 = local_f8;
      local_c4 = local_f4;
      iVar13 = *(int *)(iVar11 + 0x100);
      local_c0 = local_f0;
      *(float *)(iVar11 + 0x15c) = local_f8;
      *(float *)(iVar11 + 0x160) = local_f4;
      *(float *)(iVar11 + 0x164) = local_f0;
      if (-1 < iVar13) {
        if ((&DAT_8035616c)[iVar13] == 0) {
          iVar13 = FUN_800d782c(iVar13,(undefined4 *)(iVar11 + 8),(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        else {
          local_a4 = *(undefined4 *)(iVar11 + 8);
          local_a0 = *(undefined4 *)(iVar11 + 0xc);
          local_9c = *(undefined4 *)(iVar11 + 0x10);
          iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0x100),&local_a4,(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        if (iVar13 != 0) {
          if (FLOAT_8057622c != *(float *)(iVar11 + 0x108)) {
            uVar12 = FUN_8003c9c8();
            uStack_84 = uVar12 ^ 0x80000000;
            iVar1 = (int)(*(float *)(iVar11 + 0x108) /
                         (float)((double)(CONCAT44(local_88,uVar12) ^ 0x80000000) - DOUBLE_80576210)
                         );
            local_70 = (longlong)iVar1;
            FUN_80157f28(iVar13,iVar1);
          }
          *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar13 + 0x24) = 0;
          *(int *)(iVar11 + 0xfc) = iVar13;
        }
      }
      iVar13 = *(int *)(iVar11 + 0x118);
      if (-1 < iVar13) {
        if ((&DAT_8035616c)[iVar13] == 0) {
          iVar13 = FUN_800d782c(iVar13,(undefined4 *)(iVar11 + 8),(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        else {
          local_98 = *(undefined4 *)(iVar11 + 8);
          local_94 = *(undefined4 *)(iVar11 + 0xc);
          local_90 = *(undefined4 *)(iVar11 + 0x10);
          iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0x118),&local_98,(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        if (iVar13 != 0) {
          if (FLOAT_8057622c != *(float *)(iVar11 + 0x120)) {
            uVar12 = FUN_8003c9c8();
            uStack_7c = uVar12 ^ 0x80000000;
            iVar1 = (int)(*(float *)(iVar11 + 0x120) /
                         (float)((double)(CONCAT44(local_80,uVar12) ^ 0x80000000) - DOUBLE_80576210)
                         );
            local_70 = (longlong)iVar1;
            FUN_80157f28(iVar13,iVar1);
          }
          *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar13 + 0x24) = 0;
          *(int *)(iVar11 + 0x114) = iVar13;
        }
      }
      FUN_801dc4b4(*(int *)(iVar11 + 0x1c0),(float *)(iVar11 + 8));
    }
    else {
      uVar12 = FUN_8003c9c8();
      uStack_7c = uVar12 ^ 0x80000000;
      if (-1 < *(int *)(iVar11 + 0xe8)) {
        if (*(float *)(iVar11 + 0x188) ==
            (float)((double)(CONCAT44(local_80,uVar12) ^ 0x80000000) - DOUBLE_80576210)) {
LAB_801e3d98:
          if ((&DAT_8035616c)[*(int *)(iVar11 + 0xe8)] == 0) {
            iVar13 = FUN_800d782c(*(int *)(iVar11 + 0xe8),(undefined4 *)(iVar11 + 8),
                                  (float *)&DAT_804890c8,&DAT_804b15c0);
          }
          else {
            local_bc = *(undefined4 *)(iVar11 + 8);
            local_b8 = *(undefined4 *)(iVar11 + 0xc);
            local_b4 = *(undefined4 *)(iVar11 + 0x10);
            iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0xe8),&local_bc,(float *)&DAT_804890c8,
                                  &DAT_804b15c0);
          }
          if (iVar13 != 0) {
            if (FLOAT_8057622c != *(float *)(iVar11 + 0xf0)) {
              uVar12 = FUN_8003c9c8();
              uStack_7c = uVar12 ^ 0x80000000;
              iVar1 = (int)(*(float *)(iVar11 + 0xf0) /
                           (float)((double)(CONCAT44(local_80,uVar12) ^ 0x80000000) -
                                  DOUBLE_80576210));
              local_70 = (longlong)iVar1;
              FUN_80157f28(iVar13,iVar1);
            }
            *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
            *(undefined4 *)(iVar13 + 0x24) = 0;
            *(int *)(iVar11 + 0xe4) = iVar13;
          }
        }
        else if (*(int *)(iVar11 + 0xf8) != 0) {
          dVar20 = (double)*(float *)(iVar11 + 0x188);
          uVar12 = FUN_8003c9c8();
          uStack_84 = uVar12 ^ 0x80000000;
          iVar13 = (int)(dVar20 / (double)*(float *)(iVar11 + 0xf4));
          local_78 = (longlong)iVar13;
          iVar1 = (int)((double)(float)(dVar20 - (double)(float)((double)(CONCAT44(local_88,uVar12)
                                                                         ^ 0x80000000) -
                                                                DOUBLE_80576210)) /
                       (double)*(float *)(iVar11 + 0xf4));
          local_70 = (longlong)iVar1;
          if (iVar13 != iVar1) goto LAB_801e3d98;
        }
      }
    }
  }
  if (*(int *)(iVar11 + 0x1ac) != 0) {
    pfVar15 = *(float **)(iVar11 + 0x180);
    if ((pfVar15 != (float *)0x0) && (*(int *)(iVar11 + 0x1a4) != 0)) {
      local_134 = *(float *)(iVar11 + 0x15c);
      local_130 = *(float *)(iVar11 + 0x160);
      local_12c = *(float *)(iVar11 + 0x164);
      local_120 = FLOAT_805761f0;
      local_124 = FLOAT_805761f0;
      local_128 = FLOAT_805761f0;
      dVar20 = FUN_80234440(&local_134);
      dVar19 = FUN_80234440(&local_134);
      if ((double)FLOAT_80576308 < dVar19) {
        bVar3 = false;
        if (((FLOAT_805761f0 == local_134) && (FLOAT_805761f0 == local_130)) &&
           (FLOAT_805761f0 == local_12c)) {
          bVar3 = true;
        }
        if (!bVar3) {
          FUN_802343e4(&local_134,&local_134);
        }
      }
      local_11c = *pfVar15;
      local_118 = pfVar15[1];
      local_114 = pfVar15[2];
      FUN_802343a4(&local_11c,(float *)(iVar11 + 8),&local_11c);
      bVar3 = false;
      local_128 = local_11c;
      local_124 = local_118;
      local_120 = local_114;
      if (((FLOAT_805761f0 == local_11c) && (FLOAT_805761f0 == local_118)) &&
         (FLOAT_805761f0 == local_114)) {
        bVar3 = true;
      }
      if (!bVar3) {
        FUN_802343e4(&local_128,&local_128);
      }
      local_110 = local_128;
      local_10c = local_124;
      local_108 = local_120;
      FUN_802343c8((double)*(float *)(iVar11 + 0x194),&local_110,&local_110);
      FUN_80234380(&local_134,&local_110,&local_134);
      bVar3 = false;
      if (((FLOAT_805761f0 == local_134) && (FLOAT_805761f0 == local_130)) &&
         (FLOAT_805761f0 == local_12c)) {
        bVar3 = true;
      }
      if (!bVar3) {
        FUN_802343e4(&local_134,&local_134);
      }
      FUN_802343c8(dVar20,&local_134,&local_134);
      local_104 = local_134;
      local_100 = local_130;
      local_fc = local_12c;
      *(float *)(iVar11 + 0x15c) = local_134;
      *(float *)(iVar11 + 0x160) = local_130;
      *(float *)(iVar11 + 0x164) = local_12c;
    }
    FUN_80234380((float *)(iVar11 + 0x15c),(float *)(iVar11 + 0x168),(float *)(iVar11 + 0x15c));
    local_170 = *(float *)(iVar11 + 8);
    local_16c = *(undefined4 *)(iVar11 + 0xc);
    local_168 = *(undefined4 *)(iVar11 + 0x10);
    FUN_80234380(&local_170,(float *)(iVar11 + 0x15c),&local_170);
    *(float *)(iVar11 + 8) = local_170;
    local_17c = *(float *)(iVar11 + 8);
    *(undefined4 *)(iVar11 + 0xc) = local_16c;
    local_178 = *(float *)(iVar11 + 0xc);
    *(undefined4 *)(iVar11 + 0x10) = local_168;
    local_174 = *(float *)(iVar11 + 0x10);
    dVar20 = (double)FUN_80089fc8((double)local_17c,(double)local_174,
                                  &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    if ((double)local_178 <= dVar20) {
      FUN_801dc4b4(*(int *)(iVar11 + 0x1bc),(float *)(iVar11 + 8));
      iVar13 = *(int *)(iVar11 + 0x130);
      if (-1 < iVar13) {
        if ((&DAT_8035616c)[iVar13] == 0) {
          iVar13 = FUN_800d782c(iVar13,(undefined4 *)(iVar11 + 8),(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        else {
          local_164 = *(undefined4 *)(iVar11 + 8);
          local_160 = *(undefined4 *)(iVar11 + 0xc);
          local_15c = *(undefined4 *)(iVar11 + 0x10);
          iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0x130),&local_164,(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        if (iVar13 != 0) {
          if (FLOAT_8057622c != *(float *)(iVar11 + 0x138)) {
            uVar12 = FUN_8003c9c8();
            uStack_84 = uVar12 ^ 0x80000000;
            iVar1 = (int)(*(float *)(iVar11 + 0x138) /
                         (float)((double)(CONCAT44(local_88,uVar12) ^ 0x80000000) - DOUBLE_80576210)
                         );
            local_70 = (longlong)iVar1;
            FUN_80157f28(iVar13,iVar1);
          }
          *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar13 + 0x24) = 0;
          *(int *)(iVar11 + 300) = iVar13;
        }
      }
      piVar18 = *(int **)(iVar11 + 0x114);
      if ((piVar18 != (int *)0x0) && (uVar12 = FUN_80320fe4(piVar18), uVar12 != 0)) {
        FUN_80157e6c(piVar18);
      }
      if ((*(int **)(iVar11 + 0x114) != (int *)0x0) &&
         (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0x114)), uVar12 != 0)) {
        FUN_80157f30(*(int **)(iVar11 + 0x114));
      }
      fVar7 = FLOAT_8057621c;
      fVar6 = FLOAT_80576204;
      fVar2 = FLOAT_80576200;
      *(undefined4 *)(iVar11 + 0x114) = 0;
      *(undefined4 *)(iVar11 + 0x118) = 0xffffffff;
      *(float *)(iVar11 + 0x11c) = fVar2;
      *(float *)(iVar11 + 0x120) = fVar7;
      *(float *)(iVar11 + 0x124) = fVar6;
      *(undefined4 *)(iVar11 + 0x128) = 0;
      if (*(int *)(iVar11 + 0x1a8) != 0) {
        FUN_8006ff00(iVar11);
      }
      if (*(code **)(iVar11 + 0x1b0) != (code *)0x0) {
        (**(code **)(iVar11 + 0x1b0))(iVar11,*(undefined4 *)(iVar11 + 0x1b8));
      }
      if ((*(int **)(iVar11 + 0xe4) != (int *)0x0) &&
         (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0xe4)), uVar12 != 0)) {
        FUN_80157f30(*(int **)(iVar11 + 0xe4));
      }
      fVar7 = FLOAT_8057621c;
      fVar6 = FLOAT_80576204;
      fVar2 = FLOAT_80576200;
      *(undefined4 *)(iVar11 + 0xe4) = 0;
      *(undefined4 *)(iVar11 + 0xe8) = 0xffffffff;
      *(float *)(iVar11 + 0xec) = fVar2;
      *(float *)(iVar11 + 0xf0) = fVar7;
      *(float *)(iVar11 + 0xf4) = fVar6;
      *(undefined4 *)(iVar11 + 0xf8) = 0;
      if ((*(int **)(iVar11 + 0xfc) != (int *)0x0) &&
         (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0xfc)), uVar12 != 0)) {
        FUN_80157f30(*(int **)(iVar11 + 0xfc));
      }
      fVar7 = FLOAT_8057621c;
      fVar6 = FLOAT_80576204;
      fVar2 = FLOAT_80576200;
      *(undefined4 *)(iVar11 + 0xfc) = 0;
      *(undefined4 *)(iVar11 + 0x100) = 0xffffffff;
      *(float *)(iVar11 + 0x104) = fVar2;
      *(float *)(iVar11 + 0x108) = fVar7;
      *(float *)(iVar11 + 0x10c) = fVar6;
      *(undefined4 *)(iVar11 + 0x110) = 0;
      if ((*(int **)(iVar11 + 0x114) != (int *)0x0) &&
         (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0x114)), uVar12 != 0)) {
        FUN_80157f30(*(int **)(iVar11 + 0x114));
      }
      fVar7 = FLOAT_8057621c;
      fVar6 = FLOAT_80576204;
      fVar2 = FLOAT_80576200;
      *(undefined4 *)(iVar11 + 0x114) = 0;
      *(undefined4 *)(iVar11 + 0x118) = 0xffffffff;
      *(float *)(iVar11 + 0x11c) = fVar2;
      *(float *)(iVar11 + 0x120) = fVar7;
      *(float *)(iVar11 + 0x124) = fVar6;
      *(undefined4 *)(iVar11 + 0x128) = 0;
      if ((*(int **)(iVar11 + 0x144) != (int *)0x0) &&
         (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0x144)), uVar12 != 0)) {
        FUN_80157f30(*(int **)(iVar11 + 0x144));
      }
      fVar6 = FLOAT_8057621c;
      fVar2 = FLOAT_80576204;
      *(float *)(iVar11 + 0x14c) = FLOAT_80576200;
      fVar7 = FLOAT_805761f0;
      *(float *)(iVar11 + 0x150) = fVar6;
      fVar8 = FLOAT_80576220;
      *(undefined4 *)(iVar11 + 0x144) = 0;
      fVar9 = FLOAT_80576224;
      *(undefined4 *)(iVar11 + 0x148) = 0xffffffff;
      fVar10 = FLOAT_80576228;
      *(float *)(iVar11 + 0x154) = fVar2;
      *(undefined4 *)(iVar11 + 0x158) = 0;
      fVar6 = DAT_804890dc;
      fVar2 = DAT_804890d8;
      local_158 = DAT_804890d4;
      local_154 = DAT_804890d8;
      local_150 = DAT_804890dc;
      *(float *)(iVar11 + 0x174) = DAT_804890d4;
      *(float *)(iVar11 + 0x178) = fVar2;
      *(float *)(iVar11 + 0x17c) = fVar6;
      uVar5 = DAT_804890d0;
      uVar4 = DAT_804890cc;
      local_14c = DAT_804890c8;
      local_148 = DAT_804890cc;
      local_144 = DAT_804890d0;
      *(undefined4 *)(iVar11 + 0x15c) = DAT_804890c8;
      *(undefined4 *)(iVar11 + 0x160) = uVar4;
      *(undefined4 *)(iVar11 + 0x164) = uVar5;
      uVar5 = DAT_804890d0;
      uVar4 = DAT_804890cc;
      local_140 = DAT_804890c8;
      local_13c = DAT_804890cc;
      local_138 = DAT_804890d0;
      *(undefined4 *)(iVar11 + 0x168) = DAT_804890c8;
      *(undefined4 *)(iVar11 + 0x16c) = uVar4;
      *(undefined4 *)(iVar11 + 0x170) = uVar5;
      *(undefined4 *)(iVar11 + 0x180) = 0;
      *(float *)(iVar11 + 0x184) = fVar7;
      *(float *)(iVar11 + 0x188) = fVar7;
      *(float *)(iVar11 + 0x18c) = fVar7;
      *(float *)(iVar11 + 400) = fVar8;
      *(undefined4 *)(iVar11 + 0x1a4) = 0;
      *(undefined4 *)(iVar11 + 0x1a8) = 1;
      *(float *)(iVar11 + 0x194) = fVar9;
      *(undefined4 *)(iVar11 + 0x1ac) = 0;
      *(float *)(iVar11 + 0x20) = fVar10;
      *(undefined4 *)(iVar11 + 0x1a0) = 0;
      *(undefined4 *)(iVar11 + 0x19c) = 0;
      *(undefined4 *)(iVar11 + 0x1b4) = 0;
      *(undefined4 *)(iVar11 + 0x1b0) = 0;
      *(undefined4 *)(iVar11 + 0x1b8) = 0;
      *(undefined4 *)(iVar11 + 0x1bc) = 0xffffffff;
      *(undefined4 *)(iVar11 + 0x1c0) = 0xffffffff;
    }
    if ((-1 < *(int *)(iVar11 + 0x118)) && (*(int *)(iVar11 + 0x128) != 0)) {
      dVar20 = (double)*(float *)(iVar11 + 0x188);
      uVar12 = FUN_8003c9c8();
      uStack_7c = uVar12 ^ 0x80000000;
      iVar13 = (int)(dVar20 / (double)*(float *)(iVar11 + 0x124));
      local_70 = (longlong)iVar13;
      iVar1 = (int)((double)(float)(dVar20 - (double)(float)((double)(CONCAT44(local_80,uVar12) ^
                                                                     0x80000000) - DOUBLE_80576210))
                   / (double)*(float *)(iVar11 + 0x124));
      local_78 = (longlong)iVar1;
      if (iVar13 != iVar1) {
        if ((&DAT_8035616c)[*(int *)(iVar11 + 0x118)] == 0) {
          iVar13 = FUN_800d782c(*(int *)(iVar11 + 0x118),(undefined4 *)(iVar11 + 8),
                                (float *)&DAT_804890c8,&DAT_804b15c0);
        }
        else {
          local_188 = *(undefined4 *)(iVar11 + 8);
          local_184 = *(undefined4 *)(iVar11 + 0xc);
          local_180 = *(undefined4 *)(iVar11 + 0x10);
          iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0x118),&local_188,(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        if (iVar13 != 0) {
          if (FLOAT_8057622c != *(float *)(iVar11 + 0x120)) {
            uVar12 = FUN_8003c9c8();
            uStack_84 = uVar12 ^ 0x80000000;
            iVar1 = (int)(*(float *)(iVar11 + 0x120) /
                         (float)((double)(CONCAT44(local_88,uVar12) ^ 0x80000000) - DOUBLE_80576210)
                         );
            local_70 = (longlong)iVar1;
            FUN_80157f28(iVar13,iVar1);
          }
          *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar13 + 0x24) = 0;
          *(int *)(iVar11 + 0x114) = iVar13;
        }
      }
    }
  }
  local_1c8[0] = iVar11 + 0xe4;
  piVar18 = local_1c8;
  dVar22 = (double)FLOAT_805761f0;
  uVar12 = 0;
  local_1c8[1] = iVar11 + 0x114;
  dVar20 = (double)FLOAT_80576200;
  local_1c8[2] = iVar11 + 300;
  dVar19 = (double)FLOAT_8057621c;
  local_1c8[3] = iVar11 + 0x144;
  dVar21 = (double)FLOAT_80576204;
  do {
    piVar16 = *(int **)*piVar18;
    if (piVar16 != (int *)0x0) {
      uVar14 = FUN_80320fe4(piVar16);
      if (uVar14 == 0) {
        puVar17 = (undefined4 *)*piVar18;
        piVar16 = (int *)*puVar17;
        if ((piVar16 != (int *)0x0) && (uVar14 = FUN_80320fe4(piVar16), uVar14 != 0)) {
          FUN_80157e6c(piVar16);
        }
        if (((int *)*puVar17 != (int *)0x0) && (uVar14 = FUN_80320fe4((int *)*puVar17), uVar14 != 0)
           ) {
          FUN_80157f30((int *)*puVar17);
        }
        *puVar17 = 0;
        puVar17[1] = 0xffffffff;
        puVar17[2] = (float)dVar20;
        puVar17[3] = (float)dVar19;
        puVar17[4] = (float)dVar21;
        puVar17[5] = 0;
      }
      else if ((piVar16 != (int *)0x0) && (uVar14 = FUN_80320fe4(piVar16), uVar14 != 0)) {
        local_1ac = *(undefined4 *)(iVar11 + 8);
        local_1a8 = *(undefined4 *)(iVar11 + 0xc);
        local_1a4 = *(undefined4 *)(iVar11 + 0x10);
        FUN_8015811c(piVar16,&local_1ac);
        local_194 = *(float *)(iVar11 + 0x15c);
        bVar3 = false;
        local_190 = *(float *)(iVar11 + 0x160);
        local_18c = *(float *)(iVar11 + 0x164);
        local_198 = (float)dVar22;
        local_19c = (float)dVar22;
        local_1a0 = (float)dVar22;
        if ((dVar22 == (double)local_194) &&
           ((dVar22 == (double)local_190 && (dVar22 == (double)local_18c)))) {
          bVar3 = true;
        }
        if (!bVar3) {
          bVar3 = false;
          if (((dVar22 == (double)local_194) && (dVar22 == (double)local_190)) &&
             (dVar22 == (double)local_18c)) {
            bVar3 = true;
          }
          if (!bVar3) {
            FUN_802343e4(&local_194,&local_194);
          }
        }
        FUN_801dc394(&local_1a0,&local_194);
        local_1b8 = local_1a0;
        local_1b4 = local_19c;
        local_1b0 = local_198;
        FUN_801582b4(piVar16,&local_1b8);
      }
    }
    uVar12 = uVar12 + 1;
    piVar18 = piVar18 + 1;
  } while (uVar12 < 4);
  FUN_8006f778();
  if (*(float *)(iVar11 + 400) + *(float *)(iVar11 + 0x18c) <= *(float *)(iVar11 + 0x188)) {
    iVar13 = *(int *)(iVar11 + 0x148);
    if (-1 < iVar13) {
      if ((&DAT_8035616c)[iVar13] == 0) {
        iVar13 = FUN_800d782c(iVar13,(undefined4 *)(iVar11 + 8),(float *)&DAT_804890c8,&DAT_804b15c0
                             );
      }
      else {
        local_1d4 = *(undefined4 *)(iVar11 + 8);
        local_1d0 = *(undefined4 *)(iVar11 + 0xc);
        local_1cc = *(undefined4 *)(iVar11 + 0x10);
        iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0x148),&local_1d4,(float *)&DAT_804890c8,
                              &DAT_804b15c0);
      }
      if (iVar13 != 0) {
        if (FLOAT_8057622c != *(float *)(iVar11 + 0x150)) {
          uVar12 = FUN_8003c9c8();
          uStack_7c = uVar12 ^ 0x80000000;
          iVar1 = (int)(*(float *)(iVar11 + 0x150) /
                       (float)((double)(CONCAT44(local_80,uVar12) ^ 0x80000000) - DOUBLE_80576210));
          local_70 = (longlong)iVar1;
          FUN_80157f28(iVar13,iVar1);
        }
        *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
        *(undefined4 *)(iVar13 + 0x24) = 0;
        *(int *)(iVar11 + 0x144) = iVar13;
      }
    }
    if (*(int *)(iVar11 + 0x1a8) != 0) {
      FUN_8006ff00(iVar11);
    }
    if (*(code **)(iVar11 + 0x1b0) != (code *)0x0) {
      (**(code **)(iVar11 + 0x1b0))(iVar11,*(undefined4 *)(iVar11 + 0x1b8));
    }
    if ((*(int **)(iVar11 + 0xe4) != (int *)0x0) &&
       (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0xe4)), uVar12 != 0)) {
      FUN_80157f30(*(int **)(iVar11 + 0xe4));
    }
    fVar7 = FLOAT_8057621c;
    fVar6 = FLOAT_80576204;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar11 + 0xe4) = 0;
    *(undefined4 *)(iVar11 + 0xe8) = 0xffffffff;
    *(float *)(iVar11 + 0xec) = fVar2;
    *(float *)(iVar11 + 0xf0) = fVar7;
    *(float *)(iVar11 + 0xf4) = fVar6;
    *(undefined4 *)(iVar11 + 0xf8) = 0;
    if ((*(int **)(iVar11 + 0xfc) != (int *)0x0) &&
       (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0xfc)), uVar12 != 0)) {
      FUN_80157f30(*(int **)(iVar11 + 0xfc));
    }
    fVar7 = FLOAT_8057621c;
    fVar6 = FLOAT_80576204;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar11 + 0xfc) = 0;
    *(undefined4 *)(iVar11 + 0x100) = 0xffffffff;
    *(float *)(iVar11 + 0x104) = fVar2;
    *(float *)(iVar11 + 0x108) = fVar7;
    *(float *)(iVar11 + 0x10c) = fVar6;
    *(undefined4 *)(iVar11 + 0x110) = 0;
    if ((*(int **)(iVar11 + 0x114) != (int *)0x0) &&
       (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0x114)), uVar12 != 0)) {
      FUN_80157f30(*(int **)(iVar11 + 0x114));
    }
    fVar7 = FLOAT_8057621c;
    fVar6 = FLOAT_80576204;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar11 + 0x114) = 0;
    *(undefined4 *)(iVar11 + 0x118) = 0xffffffff;
    *(float *)(iVar11 + 0x11c) = fVar2;
    *(float *)(iVar11 + 0x120) = fVar7;
    *(float *)(iVar11 + 0x124) = fVar6;
    *(undefined4 *)(iVar11 + 0x128) = 0;
    if ((*(int **)(iVar11 + 0x144) != (int *)0x0) &&
       (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0x144)), uVar12 != 0)) {
      FUN_80157f30(*(int **)(iVar11 + 0x144));
    }
    fVar6 = FLOAT_8057621c;
    fVar2 = FLOAT_80576204;
    *(float *)(iVar11 + 0x14c) = FLOAT_80576200;
    fVar7 = FLOAT_805761f0;
    *(float *)(iVar11 + 0x150) = fVar6;
    fVar8 = FLOAT_80576220;
    *(undefined4 *)(iVar11 + 0x144) = 0;
    fVar9 = FLOAT_80576224;
    *(undefined4 *)(iVar11 + 0x148) = 0xffffffff;
    fVar10 = FLOAT_80576228;
    *(float *)(iVar11 + 0x154) = fVar2;
    *(undefined4 *)(iVar11 + 0x158) = 0;
    fVar6 = DAT_804890dc;
    fVar2 = DAT_804890d8;
    *(float *)(iVar11 + 0x174) = DAT_804890d4;
    *(float *)(iVar11 + 0x178) = fVar2;
    *(float *)(iVar11 + 0x17c) = fVar6;
    uVar5 = DAT_804890d0;
    uVar4 = DAT_804890cc;
    *(undefined4 *)(iVar11 + 0x15c) = DAT_804890c8;
    *(undefined4 *)(iVar11 + 0x160) = uVar4;
    *(undefined4 *)(iVar11 + 0x164) = uVar5;
    uVar5 = DAT_804890d0;
    uVar4 = DAT_804890cc;
    *(undefined4 *)(iVar11 + 0x168) = DAT_804890c8;
    *(undefined4 *)(iVar11 + 0x16c) = uVar4;
    *(undefined4 *)(iVar11 + 0x170) = uVar5;
    *(undefined4 *)(iVar11 + 0x180) = 0;
    *(float *)(iVar11 + 0x184) = fVar7;
    *(float *)(iVar11 + 0x188) = fVar7;
    *(float *)(iVar11 + 0x18c) = fVar7;
    *(float *)(iVar11 + 400) = fVar8;
    *(undefined4 *)(iVar11 + 0x1a4) = 0;
    *(undefined4 *)(iVar11 + 0x1a8) = 1;
    *(float *)(iVar11 + 0x194) = fVar9;
    *(undefined4 *)(iVar11 + 0x1ac) = 0;
    *(float *)(iVar11 + 0x20) = fVar10;
    *(undefined4 *)(iVar11 + 0x1a0) = 0;
    *(undefined4 *)(iVar11 + 0x19c) = 0;
    *(undefined4 *)(iVar11 + 0x1b4) = 0;
    *(undefined4 *)(iVar11 + 0x1b0) = 0;
    *(undefined4 *)(iVar11 + 0x1b8) = 0;
    *(undefined4 *)(iVar11 + 0x1bc) = 0xffffffff;
    *(undefined4 *)(iVar11 + 0x1c0) = 0xffffffff;
  }
LAB_801e5060:
  FUN_80255a50();
  return;
}
