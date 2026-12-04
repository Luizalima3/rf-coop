// ===== 800ed694 FUN_800ed694 =====

/* WARNING: Removing unreachable block (ram,0x800eeea0) */
/* WARNING: Removing unreachable block (ram,0x800ed6a4) */

void FUN_800ed694(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar14;
  float *pfVar10;
  byte bVar15;
  undefined4 *puVar11;
  int *piVar12;
  float *pfVar13;
  double dVar16;
  double dVar17;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar18;
  float local_278;
  undefined4 local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4 [2];
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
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
  int local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar18 = FUN_80255a00();
  dVar16 = DOUBLE_80573ac8;
  iVar8 = (int)((ulonglong)uVar18 >> 0x20);
  iVar7 = (int)uVar18;
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  if (iVar7 == 0x45) {
    local_260 = (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_80573ac8);
    uStack_44 = param_3[1] ^ 0x80000000;
    local_25c = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
    uStack_3c = param_3[2] ^ 0x80000000;
    local_258 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
    FUN_800f7374((int *)(iVar8 + 0x1c),&local_260);
    goto LAB_800eeea0;
  }
  if (iVar7 < 0x45) {
    if (iVar7 == 0x35) {
      FUN_800f732c((int *)(iVar8 + 0x1c),1);
      goto LAB_800eeea0;
    }
    if (0x34 < iVar7) {
      if (iVar7 == 0x3c) {
        iVar7 = DAT_805710e0 * 0x6d0;
        fVar1 = *(float *)(&DAT_803d19fc + iVar7);
        *(float *)(iVar8 + 0x10) = fVar1;
        fVar2 = *(float *)(&DAT_803d1a00 + iVar7);
        *(float *)(iVar8 + 0x14) = fVar2;
        fVar3 = *(float *)(&DAT_803d1a04 + iVar7);
        *(float *)(iVar8 + 0x18) = fVar3;
        *(float *)(iVar8 + 0x10) =
             fVar1 + (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - dVar16);
        uStack_44 = param_3[1] ^ 0x80000000;
        *(float *)(iVar8 + 0x14) = fVar2 + (float)((double)CONCAT44(0x43300000,uStack_44) - dVar16);
        uStack_3c = param_3[2] ^ 0x80000000;
        *(float *)(iVar8 + 0x18) = fVar3 + (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar16);
      }
      else if (iVar7 < 0x3c) {
        if (iVar7 == 0x39) {
          uStack_44 = *param_3 ^ 0x80000000;
          uStack_3c = param_3[1] ^ 0x80000000;
          iVar8 = DAT_805710e0 * 0x6d0;
          local_21c = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) - DOUBLE_80573ac8
                             );
          local_224 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
          local_220 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
          *(float *)(&DAT_803d1a08 + iVar8) = local_224;
          *(float *)(&DAT_803d1a0c + iVar8) = local_220;
          *(float *)(&DAT_803d1a10 + iVar8) = local_21c;
        }
        else if (iVar7 < 0x39) {
          if (iVar7 == 0x37) {
            uStack_3c = *param_3 ^ 0x80000000;
            uStack_44 = param_3[1] ^ 0x80000000;
            iVar8 = DAT_805710e0 * 0x6d0;
            local_210 = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) -
                               DOUBLE_80573ac8);
            local_218 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
            local_214 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
            *(float *)(&DAT_803d19fc + iVar8) = local_218;
            *(float *)(&DAT_803d1a00 + iVar8) = local_214;
            *(float *)(&DAT_803d1a04 + iVar8) = local_210;
          }
          else if (iVar7 < 0x37) {
            FUN_800f7334((int *)(iVar8 + 0x1c));
          }
          else {
            iVar7 = DAT_805710e0 * 0x6d0;
            *(undefined4 *)(&DAT_803d19fc + iVar7) = *(undefined4 *)(iVar8 + 0x10);
            *(undefined4 *)(&DAT_803d1a00 + iVar7) = *(undefined4 *)(iVar8 + 0x14);
            *(undefined4 *)(&DAT_803d1a04 + iVar7) = *(undefined4 *)(iVar8 + 0x18);
          }
        }
        else if (iVar7 < 0x3b) {
          piVar6 = (int *)FUN_800a4500(*param_3);
          if (piVar6 != (int *)0x0) {
            pfVar10 = (float *)(**(code **)(*piVar6 + 0x28))();
            local_230 = *pfVar10;
            local_22c = pfVar10[1];
            local_228 = pfVar10[2];
            local_23c = FLOAT_80573aa0;
            local_238 = FLOAT_80573aa4;
            local_234 = FLOAT_80573aa0;
            FUN_802343c8((double)(FLOAT_80573ac4 * (float)piVar6[0x2d]),&local_23c,&local_23c);
            FUN_80234380(&local_230,&local_23c,&local_230);
            iVar8 = DAT_805710e0 * 0x6d0;
            *(float *)(&DAT_803d1a08 + iVar8) = local_230;
            *(float *)(&DAT_803d1a0c + iVar8) = local_22c;
            *(float *)(&DAT_803d1a10 + iVar8) = local_228;
          }
        }
        else {
          iVar7 = DAT_805710e0 * 0x6d0;
          *(undefined4 *)(&DAT_803d1a08 + iVar7) = *(undefined4 *)(iVar8 + 0x10);
          *(undefined4 *)(&DAT_803d1a0c + iVar7) = *(undefined4 *)(iVar8 + 0x14);
          *(undefined4 *)(&DAT_803d1a10 + iVar7) = *(undefined4 *)(iVar8 + 0x18);
        }
      }
      else if (iVar7 == 0x42) {
        FUN_800f734c((int *)(iVar8 + 0x1c),*param_3);
      }
      else if (iVar7 < 0x42) {
        if (iVar7 < 0x40) {
          if (iVar7 < 0x3e) {
            iVar7 = DAT_805710e0 * 0x6d0;
            fVar1 = *(float *)(&DAT_803d1a08 + iVar7);
            *(float *)(iVar8 + 0x10) = fVar1;
            fVar2 = *(float *)(&DAT_803d1a0c + iVar7);
            *(float *)(iVar8 + 0x14) = fVar2;
            fVar3 = *(float *)(&DAT_803d1a10 + iVar7);
            *(float *)(iVar8 + 0x18) = fVar3;
            *(float *)(iVar8 + 0x10) =
                 fVar1 + (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - dVar16);
            uStack_3c = param_3[1] ^ 0x80000000;
            *(float *)(iVar8 + 0x14) =
                 fVar2 + (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar16);
            uStack_44 = param_3[2] ^ 0x80000000;
            *(float *)(iVar8 + 0x18) =
                 fVar3 + (float)((double)CONCAT44(0x43300000,uStack_44) - dVar16);
          }
          else if (iVar7 == 0x3f) {
            FUN_800f733c((int *)(iVar8 + 0x1c),(float *)(iVar8 + 0x10),*param_3,param_3[1]);
          }
          else {
            local_248 = (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_80573ac8
                               );
            uStack_44 = param_3[1] ^ 0x80000000;
            local_244 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
            uStack_3c = param_3[2] ^ 0x80000000;
            local_240 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
            FUN_800f733c((int *)(iVar8 + 0x1c),&local_248,param_3[3],param_3[4]);
          }
        }
        else if (iVar7 == 0x41) {
          FUN_800f7344((int *)(iVar8 + 0x1c),(float *)(iVar8 + 0x10),*param_3,param_3[1]);
        }
        else {
          local_254 = (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_80573ac8);
          uStack_3c = param_3[1] ^ 0x80000000;
          local_250 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
          uStack_44 = param_3[2] ^ 0x80000000;
          local_24c = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
          FUN_800f7344((int *)(iVar8 + 0x1c),&local_254,param_3[3],param_3[4]);
        }
      }
      else if (iVar7 < 0x44) {
        FUN_800f735c((int *)(iVar8 + 0x1c));
      }
      else {
        uStack_3c = param_3[1] ^ 0x80000000;
        uStack_44 = param_3[2] ^ 0x80000000;
        FUN_800f736c((double)(float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8),
                     (double)(float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8),
                     (int *)(iVar8 + 0x1c),*param_3);
      }
      goto LAB_800eeea0;
    }
    if (0x18 < iVar7) {
      if (iVar7 == 0x22) {
        piVar6 = (int *)FUN_800a4500(*param_3);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x68))(piVar6,param_3[1]);
        }
        goto LAB_800eeea0;
      }
      if (0x21 < iVar7) {
        if (iVar7 == 0x33) {
          FUN_800f7324((int *)(iVar8 + 0x1c));
        }
        else if (0x32 < iVar7) {
          FUN_800f732c((int *)(iVar8 + 0x1c),0);
        }
        goto LAB_800eeea0;
      }
      if (iVar7 < 0x21) {
        if (iVar7 < 0x1b) {
          iVar9 = FUN_800a4500(*param_3);
          if (iVar9 != 0) {
            if (iVar7 == 0x19) {
              uStack_44 = param_3[1];
              local_19c = FLOAT_80573aa0;
              uStack_3c = param_3[2];
              uVar4 = CONCAT44(local_40,uStack_3c);
              uVar5 = uStack_44;
            }
            else {
              uVar5 = param_3[1];
              uStack_3c = param_3[2];
              local_19c = (float)((double)(CONCAT44(local_40,uStack_3c) ^ 0x80000000) -
                                 DOUBLE_80573ac8);
              uStack_44 = param_3[3];
              uVar4 = CONCAT44(local_48,uStack_44);
            }
            uStack_3c = uStack_3c ^ 0x80000000;
            uStack_44 = uStack_44 ^ 0x80000000;
            local_198 = (float)((double)(uVar4 ^ 0x80000000) - DOUBLE_80573ac8);
            local_1a0 = (float)((double)(CONCAT44(local_48,uVar5) ^ 0x80000000) - DOUBLE_80573ac8);
            FUN_8023411c((float *)(iVar9 + 0x40),&local_1a0,(float *)(iVar8 + 0x10));
          }
        }
        else {
          piVar6 = (int *)FUN_800a4500(*param_3);
          if (piVar6 != (int *)0x0) {
            cVar14 = FUN_800ed39c(iVar8,*param_3,0xd7);
            local_e8 = (int)cVar14;
            local_e4 = DAT_80338c9c;
            local_e0 = DAT_80338ca0;
            local_dc = DAT_80338ca4;
            local_d8 = DAT_80338ca8;
            local_d4 = DAT_80338cac;
            local_d0 = DAT_80338cb0;
            local_cc = DAT_80338cb4;
            local_c8 = DAT_80338cb8;
            local_c4 = (float)DAT_80338cbc;
            local_c0 = (float)DAT_80338cc0;
            local_bc = DAT_80338cc4;
            local_b8 = DAT_80338cc8;
            puVar11 = (undefined4 *)(**(code **)(*piVar6 + 0x28))(piVar6);
            local_dc = *puVar11;
            iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
            local_d8 = *(undefined4 *)(iVar9 + 4);
            iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
            local_d4 = *(undefined4 *)(iVar9 + 8);
            puVar11 = (undefined4 *)(**(code **)(*piVar6 + 0x28))(piVar6);
            local_d0 = *puVar11;
            iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
            local_cc = *(undefined4 *)(iVar9 + 4);
            iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
            local_c8 = *(undefined4 *)(iVar9 + 8);
            dVar16 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
            local_c4 = (float)dVar16;
            dVar16 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
            local_c0 = (float)dVar16;
            if (iVar7 == 0x1d) {
              piVar12 = (int *)FUN_800a4500(param_3[1]);
              if ((piVar12 == (int *)0x0) || (piVar6 == piVar12)) goto LAB_800eeea0;
              local_1f8 = FLOAT_80573aa0;
              local_1fc = FLOAT_80573aa0;
              local_200 = FLOAT_80573aa0;
              pfVar10 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
              pfVar13 = (float *)(**(code **)(*piVar12 + 0x28))(piVar12);
              local_26c = *pfVar13;
              local_268 = pfVar13[1];
              local_264 = pfVar13[2];
              FUN_802343a4(&local_26c,pfVar10,&local_26c);
              local_200 = local_26c;
              local_1fc = local_268;
              local_1f8 = local_264;
              dVar16 = thunk_FUN_8025f2dc((double)local_26c,(double)local_264);
              local_c0 = (float)dVar16;
            }
            else if (iVar7 == 0x1e) {
              local_204 = FLOAT_80573aa0;
              local_208 = FLOAT_80573aa0;
              local_20c = FLOAT_80573aa0;
              pfVar10 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
              local_278 = *(float *)(iVar8 + 0x10);
              local_274 = *(undefined4 *)(iVar8 + 0x14);
              local_270 = *(float *)(iVar8 + 0x18);
              FUN_802343a4(&local_278,pfVar10,&local_278);
              local_20c = local_278;
              local_208 = (float)local_274;
              local_204 = local_270;
              dVar16 = thunk_FUN_8025f2dc((double)local_278,(double)local_270);
              local_c0 = (float)dVar16;
            }
            else {
              uStack_3c = param_3[1] ^ 0x80000000;
              local_c0 = (FLOAT_80573ab8 *
                         (float)((double)(CONCAT44(local_40,param_3[1]) ^ 0x80000000) -
                                DOUBLE_80573ac8)) / FLOAT_80573abc;
              if (iVar7 - 0x1fU < 2) {
                local_108 = FLOAT_80573aa0;
                local_118 = FLOAT_80573aa4;
                local_f8 = FLOAT_80573aa0;
                local_114 = FLOAT_80573aa0;
                local_104 = FLOAT_80573aa4;
                local_f4 = FLOAT_80573aa0;
                local_110 = FLOAT_80573aa0;
                local_100 = FLOAT_80573aa0;
                local_f0 = FLOAT_80573aa4;
                local_10c = FLOAT_80573aa0;
                local_fc = FLOAT_80573aa0;
                local_ec = FLOAT_80573aa0;
                local_178 = FLOAT_80573aa4;
                local_168 = FLOAT_80573aa0;
                local_158 = FLOAT_80573aa0;
                local_174 = FLOAT_80573aa0;
                local_164 = FLOAT_80573aa4;
                local_154 = FLOAT_80573aa0;
                local_170 = FLOAT_80573aa0;
                local_160 = FLOAT_80573aa0;
                local_150 = FLOAT_80573aa4;
                local_16c = FLOAT_80573aa0;
                local_15c = FLOAT_80573aa0;
                local_14c = FLOAT_80573aa0;
                FUN_80233a2c((double)local_c0,&local_178,'y');
                FUN_802337a0(&local_178,&local_118,&local_118);
                local_138 = FLOAT_80573aa0;
                local_148 = FLOAT_80573aa4;
                local_128 = FLOAT_80573aa0;
                local_144 = FLOAT_80573aa0;
                local_134 = FLOAT_80573aa4;
                local_124 = FLOAT_80573aa0;
                local_140 = FLOAT_80573aa0;
                local_130 = FLOAT_80573aa0;
                local_120 = FLOAT_80573aa4;
                local_13c = FLOAT_80573aa0;
                local_12c = FLOAT_80573aa0;
                local_11c = FLOAT_80573aa0;
                FUN_802337a0(&local_118,(float *)(piVar6 + 0x10),&local_148);
                local_110 = local_140;
                local_f0 = local_120;
                local_118 = local_148;
                local_114 = local_144;
                local_10c = local_13c;
                local_108 = local_138;
                local_104 = local_134;
                local_100 = local_130;
                local_fc = local_12c;
                local_f8 = local_128;
                local_f4 = local_124;
                local_ec = local_11c;
                dVar16 = thunk_FUN_8025f2dc((double)local_140,(double)local_120);
                local_c0 = (float)dVar16;
              }
            }
            if ((iVar7 == 0x1b) || (iVar7 == 0x1f)) {
              (**(code **)(*piVar6 + 0x24))((double)local_c0,piVar6);
            }
            else {
              if (((*param_3 == 0) && (*(int *)(DAT_804863d8 + 0xe0) != 0)) &&
                 (*(int *)(DAT_804863d8 + 0xe0) == DAT_80571140)) {
                FUN_800c4f20(DAT_804863d8);
              }
              (**(code **)(*piVar6 + 0x9c))(piVar6,&local_e8,0);
            }
          }
        }
        goto LAB_800eeea0;
      }
      goto LAB_800edab4;
    }
    if (iVar7 == 0xb) {
      uStack_3c = param_3[1] ^ 0x80000000;
      uStack_44 = param_3[2] ^ 0x80000000;
      local_180 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
      local_184 = FLOAT_80573aa0;
      local_188 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
      dVar16 = (double)FUN_80089fc8((double)local_188,(double)local_180,
                                    &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_184 = (float)dVar16;
      iVar8 = FUN_800ed5f4(*param_3,&local_188);
      if (iVar8 != 0) {
        iVar8 = FUN_80097da4();
        FUN_80213504(*(int *)(iVar8 + 0x60),*param_3,0);
      }
      goto LAB_800eeea0;
    }
    if (iVar7 < 0xb) {
      if (iVar7 == 9) {
        iVar8 = FUN_80097da4();
        iVar8 = FUN_800abc3c(*(int *)(iVar8 + 0x4c));
        if (iVar8 != 0) {
          if ((int)*param_3 < 0) {
            iVar8 = 0;
            do {
              piVar6 = (int *)FUN_800a4500(iVar8);
              if ((piVar6 != (int *)0x0) && (iVar7 = (**(code **)(*piVar6 + 0x94))(), iVar7 != 0))
              goto LAB_800eeea0;
              iVar8 = iVar8 + 1;
            } while (iVar8 < 0x21);
          }
          else {
            piVar6 = (int *)FUN_800a4500(*param_3);
            if ((piVar6 != (int *)0x0) && (iVar8 = (**(code **)(*piVar6 + 0x94))(), iVar8 != 0))
            goto LAB_800eeea0;
          }
          iVar8 = FUN_80097da4();
          FUN_800abca8(*(int *)(iVar8 + 0x4c));
        }
      }
      else if (8 < iVar7) {
        FUN_800a4580(*param_3);
        iVar8 = FUN_80097da4();
        FUN_80213504(*(int *)(iVar8 + 0x60),*param_3,1);
      }
      goto LAB_800eeea0;
    }
    if (0x16 < iVar7) {
      if (iVar7 == 0x17) {
        uStack_3c = *param_3 ^ 0x80000000;
        *(float *)(iVar8 + 0x14) = FLOAT_80573aa0;
        *(float *)(iVar8 + 0x10) = (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar16);
        uStack_44 = param_3[1] ^ 0x80000000;
        *(float *)(iVar8 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_44) - dVar16);
      }
      else {
        *(float *)(iVar8 + 0x10) =
             (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_80573ac8);
        uStack_44 = param_3[1] ^ 0x80000000;
        *(float *)(iVar8 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_44) - dVar16);
        uStack_3c = param_3[2] ^ 0x80000000;
        *(float *)(iVar8 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar16);
      }
      goto LAB_800eeea0;
    }
    if (iVar7 < 0xd) {
      uStack_3c = param_3[2] ^ 0x80000000;
      uStack_44 = param_3[1] ^ 0x80000000;
      local_18c = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_80573ac8);
      local_190 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
      local_194 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
      iVar8 = FUN_800ed5f4(*param_3,&local_194);
      if (iVar8 != 0) {
        iVar8 = FUN_80097da4();
        FUN_80213504(*(int *)(iVar8 + 0x60),*param_3,0);
      }
      goto LAB_800eeea0;
    }
  }
  else {
    if (iVar7 == 0x12a) {
LAB_800edab4:
      piVar6 = (int *)FUN_800a4500(*param_3);
      if (piVar6 != (int *)0x0) {
        iVar9 = FUN_80097da4();
        iVar9 = FUN_800ae1d0(*(int *)(iVar9 + 8));
        if (iVar9 == 0) {
          iVar9 = FUN_8007dad4(piVar6[0x2b]);
          piVar12 = (int *)FUN_800f2a0c(*(int *)(iVar9 + 0xc));
          cVar14 = *(char *)(*piVar12 + piVar6[0x40] * 0x24 + 2);
          if ((cVar14 == '\x01') || (cVar14 == '\x03')) goto LAB_800eeea0;
        }
        cVar14 = FUN_800ed39c(iVar8,*param_3,param_3[1]);
        local_80 = (int)cVar14;
        local_7c = DAT_80338c34;
        local_78 = DAT_80338c38;
        local_74 = DAT_80338c3c;
        local_70 = DAT_80338c40;
        local_6c = DAT_80338c44;
        local_68 = DAT_80338c48;
        local_64 = DAT_80338c4c;
        local_60 = DAT_80338c50;
        local_5c = DAT_80338c54;
        local_58 = DAT_80338c58;
        local_54 = DAT_80338c5c;
        local_50 = DAT_80338c60;
        if (param_3[2] == 1) {
          local_50 = 0xffffffff;
        }
        if (iVar7 == 0x12a) {
          uStack_3c = param_3[3] ^ 0x80000000;
          local_5c = (float)((double)(CONCAT44(local_40,param_3[3]) ^ 0x80000000) - DOUBLE_80573ac8)
          ;
          uStack_44 = param_3[4] ^ 0x80000000;
          local_54 = (float)((double)(CONCAT44(local_48,param_3[4]) ^ 0x80000000) - DOUBLE_80573ac8)
          ;
        }
        (**(code **)(*piVar6 + 0x9c))(piVar6,&local_80,0);
      }
      goto LAB_800eeea0;
    }
    if (iVar7 < 0x12a) {
      if (iVar7 == 0xe8) {
        uStack_3c = param_3[1] ^ 0x80000000;
        uStack_44 = *param_3 ^ 0x80000000;
        uVar5 = (uint)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
        local_38 = (longlong)(int)uVar5;
        FUN_800f7364((double)(float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8),
                     (int *)(iVar8 + 0x1c),uVar5);
        goto LAB_800eeea0;
      }
      if (0xe7 < iVar7) {
        if (iVar7 == 0x107) {
          iVar7 = FUN_800a4500(*param_3);
          if (iVar7 != 0) {
            uVar5 = FUN_800ed518(iVar8,*param_3,*(uint *)(iVar7 + 0x100));
            piVar6 = (int *)FUN_80097da4();
            FUN_800a3220(*piVar6,(int)(char)uVar5,0);
          }
        }
        else if (iVar7 < 0x107) {
          if (0x105 < iVar7) {
            FUN_800f7354((int *)(iVar8 + 0x1c),*param_3);
          }
        }
        else if ((iVar7 == 0x11c) && (iVar8 = FUN_800a4500(*param_3), iVar8 != 0)) {
          if (param_3[1] == 0) {
            *(uint *)(iVar8 + 0x9c) = *(uint *)(iVar8 + 0x9c) | 0x2000000;
          }
          else {
            *(uint *)(iVar8 + 0x9c) = *(uint *)(iVar8 + 0x9c) & 0xfdffffff;
          }
        }
        goto LAB_800eeea0;
      }
      if (iVar7 == 200) {
        iVar8 = FUN_800a4500(*param_3);
        if ((iVar8 != 0) && (*(int *)(iVar8 + 0xb8) == 1)) {
          FUN_80094938(iVar8,param_3[1]);
        }
        goto LAB_800eeea0;
      }
      if (iVar7 < 200) {
        if (iVar7 < 199) {
          if (iVar7 < 0x47) {
            FUN_800f7374((int *)(iVar8 + 0x1c),(undefined4 *)(iVar8 + 0x10));
          }
        }
        else {
          iVar8 = FUN_800a4500(*param_3);
          if ((iVar8 != 0) && (*(int *)(iVar8 + 0xb8) == 1)) {
            uVar5 = param_3[1];
            iVar7 = FUN_800ef65c(uVar5,*(uint *)(iVar8 + 0x25c));
            if (iVar7 != 0) {
              FUN_80094864(iVar8,uVar5,1,1);
            }
          }
        }
        goto LAB_800eeea0;
      }
      if ((0xde < iVar7) || (iVar7 < 0xd5)) goto LAB_800eeea0;
    }
    else {
      if (iVar7 == 0x16a) {
        piVar6 = (int *)FUN_800ed15c(*param_3);
        if (piVar6 != (int *)0x0) {
          local_1ac = (float)((double)(CONCAT44(local_40,param_3[1]) ^ 0x80000000) - DOUBLE_80573ac8
                             );
          uStack_44 = param_3[2] ^ 0x80000000;
          local_1a8 = (float)((double)(CONCAT44(local_48,param_3[2]) ^ 0x80000000) - DOUBLE_80573ac8
                             );
          uStack_3c = param_3[3] ^ 0x80000000;
          local_1a4 = (float)((double)(CONCAT44(local_40,param_3[3]) ^ 0x80000000) - DOUBLE_80573ac8
                             );
          FUN_8023411c((float *)(piVar6 + 0x10),&local_1ac,&local_1ac);
          pfVar10 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
          local_1b8 = *pfVar10;
          local_1b4 = pfVar10[1];
          local_1b0 = pfVar10[2];
          FUN_80234380(&local_1b8,&local_1ac,(float *)(iVar8 + 0x10));
        }
        goto LAB_800eeea0;
      }
      if (0x169 < iVar7) {
        if (iVar7 == 0x217) {
          iVar8 = FUN_80097da4();
          iVar8 = FUN_800abc3c(*(int *)(iVar8 + 0x4c));
          if ((iVar8 != 0) &&
             ((iVar8 = FUN_800a4500(*param_3), iVar8 == 0 || (*(int *)(iVar8 + 0x110) != 0)))) {
            iVar8 = FUN_80097da4();
            FUN_800abca8(*(int *)(iVar8 + 0x4c));
          }
        }
        else if (iVar7 < 0x217) {
          if (iVar7 == 0x188) {
            uStack_44 = *param_3 ^ 0x80000000;
            iVar8 = DAT_805710e0 * 0x6d0;
            dVar16 = (double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8;
            *(float *)(&DAT_803d19a8 + iVar8) = FLOAT_80573ac0;
            *(float *)(&DAT_803d19ac + iVar8) = (float)dVar16;
          }
        }
        else if ((iVar7 < 0x219) && (piVar6 = (int *)FUN_800a4500(*param_3), piVar6 != (int *)0x0))
        {
          (**(code **)(*piVar6 + 0x98))();
          cVar14 = FUN_800ed39c(iVar8,*param_3,param_3[1]);
          (**(code **)(*piVar6 + 0x54))((double)FLOAT_80573aa0,piVar6,(int)cVar14,param_3[2],1);
          uStack_3c = param_3[3] ^ 0x80000000;
          FUN_80064b48((double)(float)((double)(CONCAT44(local_40,param_3[3]) ^ 0x80000000) -
                                      DOUBLE_80573ac8),(int)piVar6);
          uStack_44 = param_3[4] ^ 0x80000000;
          (**(code **)(*piVar6 + 0x50))
                    ((double)(float)((double)(CONCAT44(local_48,param_3[4]) ^ 0x80000000) -
                                    DOUBLE_80573ac8),piVar6);
        }
        goto LAB_800eeea0;
      }
      if ((iVar7 != 0x161) && ((0x160 < iVar7 || (iVar7 != 0x144)))) goto LAB_800eeea0;
    }
  }
  piVar6 = (int *)FUN_800a4500(*param_3);
  if (piVar6 != (int *)0x0) {
    iVar9 = FUN_80097da4();
    FUN_800ac62c(*(int *)(iVar9 + 0x4c));
    if (((iVar7 < 0xd5) || (0xde < iVar7)) && (iVar7 != 0x161)) {
      cVar14 = FUN_800ed39c(iVar8,*param_3,0xe7);
    }
    else {
      cVar14 = FUN_800ed39c(iVar8,*param_3,param_3[param_4 + -1]);
    }
    dVar16 = FUN_800ed118(piVar6[0x2b],(int)cVar14);
    if (dVar16 < (double)FLOAT_80573aa8) {
      dVar16 = (double)FLOAT_80573aa4;
    }
    local_b0 = DAT_80338c68;
    local_ac = DAT_80338c6c;
    local_a8 = (float)DAT_80338c70;
    local_a4 = DAT_80338c74;
    local_a0 = DAT_80338c78;
    local_9c = (float)DAT_80338c7c;
    local_98 = (float)DAT_80338c80;
    local_94 = (float)DAT_80338c84;
    local_90 = (float)DAT_80338c88;
    local_8c = (float)DAT_80338c8c;
    local_88 = (float)DAT_80338c90;
    local_84 = DAT_80338c94;
    local_b4 = (int)cVar14;
    pfVar10 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
    local_a8 = *pfVar10;
    iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
    local_a4 = *(undefined4 *)(iVar9 + 4);
    iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
    local_a0 = *(undefined4 *)(iVar9 + 8);
    dVar17 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
    local_90 = (float)dVar17;
    dVar17 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
    local_8c = (float)dVar17;
    local_88 = (float)dVar16;
    if (((iVar7 == 0x11) || (iVar7 == 0x12)) || (iVar7 - 0xd9U < 2)) {
      local_9c = *(float *)(iVar8 + 0x10);
      local_98 = *(float *)(iVar8 + 0x14);
      local_94 = *(float *)(iVar8 + 0x18);
      if ((iVar7 == 0x12) || (iVar7 == 0xda)) {
        uStack_44 = param_3[1] ^ 0x80000000;
        local_88 = local_88 *
                   ((float)((double)(CONCAT44(local_48,param_3[1]) ^ 0x80000000) - DOUBLE_80573ac8)
                   / FLOAT_80573aac);
      }
    }
    else if ((((((iVar7 == 0xd) || (iVar7 == 0xe)) || (iVar7 == 0x13)) ||
              ((iVar7 == 0x14 || (iVar7 == 0xd5)))) || (iVar7 == 0xd6)) ||
            (((iVar7 == 0xdb || (iVar7 == 0xdc)) || ((iVar7 == 0x144 || (iVar7 == 0x161)))))) {
      uStack_3c = param_3[1] ^ 0x80000000;
      local_98 = FLOAT_80573aa0;
      local_9c = (float)((double)(CONCAT44(local_40,param_3[1]) ^ 0x80000000) - DOUBLE_80573ac8);
      uStack_44 = param_3[2] ^ 0x80000000;
      local_94 = (float)((double)(CONCAT44(local_48,param_3[2]) ^ 0x80000000) - DOUBLE_80573ac8);
      if ((((iVar7 == 0xe) || (iVar7 == 0x14)) || (iVar7 == 0xd6)) || (iVar7 == 0xdc)) {
        uStack_3c = param_3[3] ^ 0x80000000;
        local_88 = local_88 *
                   ((float)((double)(CONCAT44(local_40,param_3[3]) ^ 0x80000000) - DOUBLE_80573ac8)
                   / FLOAT_80573aac);
      }
      else if ((iVar7 == 0x144) || (iVar7 == 0x161)) {
        uStack_44 = param_3[3] ^ 0x80000000;
        local_88 = (float)((double)(CONCAT44(local_48,param_3[3]) ^ 0x80000000) - DOUBLE_80573ac8) /
                   FLOAT_80573ab0;
      }
    }
    else {
      local_9c = (float)((double)(CONCAT44(local_40,param_3[1]) ^ 0x80000000) - DOUBLE_80573ac8);
      uStack_44 = param_3[2] ^ 0x80000000;
      local_98 = (float)((double)(CONCAT44(local_48,param_3[2]) ^ 0x80000000) - DOUBLE_80573ac8);
      uStack_3c = param_3[3] ^ 0x80000000;
      local_94 = (float)((double)(CONCAT44(local_40,param_3[3]) ^ 0x80000000) - DOUBLE_80573ac8);
      if (((iVar7 == 0x10) || (iVar7 == 0x16)) || ((iVar7 == 0xd8 || (iVar7 == 0xde)))) {
        uStack_44 = param_3[4] ^ 0x80000000;
        local_88 = local_88 *
                   ((float)((double)(CONCAT44(local_48,param_3[4]) ^ 0x80000000) - DOUBLE_80573ac8)
                   / FLOAT_80573aac);
      }
    }
    if (((0x12 < iVar7) && (iVar7 < 0x17)) || ((0xda < iVar7 && (iVar7 < 0xdf)))) {
      local_1c4 = local_9c;
      local_1c0 = local_98;
      local_1bc = local_94;
      FUN_8023411c((float *)(piVar6 + 0x10),&local_1c4,&local_1d0);
      local_9c = local_1d0;
      local_98 = local_1cc;
      local_94 = local_1c8;
    }
    local_1dc = local_a8;
    local_1d8 = local_a4;
    local_1d4 = local_a0;
    local_1e8 = local_9c;
    local_1e4 = local_98;
    local_1e0 = local_94;
    FUN_802343a4(&local_1e8,&local_1dc,local_1f4);
    dVar16 = thunk_FUN_8025f2dc((double)local_1f4[0],(double)local_1ec);
    iVar9 = DAT_804863d8;
    local_8c = (float)dVar16;
    if (*param_3 == 0) {
      if (((iVar7 < 0xd5) || (0xde < iVar7)) && (FLOAT_80573ab4 <= local_88)) {
        bVar15 = FUN_800ed39c(iVar8,0,0xa3);
        local_b4 = (uint)bVar15;
      }
      iVar8 = *(int *)(iVar9 + 0xe0);
      if ((iVar8 != 0) && (iVar8 == DAT_80571140)) {
        FUN_800c4f20(iVar9);
      }
    }
    (**(code **)(*piVar6 + 0x9c))(piVar6,&local_b4,0);
  }
LAB_800eeea0:
  FUN_80255a4c();
  return;
}
