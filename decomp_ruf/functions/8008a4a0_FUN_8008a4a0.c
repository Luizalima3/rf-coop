// ===== 8008a4a0 FUN_8008a4a0 =====

/* WARNING: Removing unreachable block (ram,0x8008acd8) */
/* WARNING: Removing unreachable block (ram,0x8008acd0) */
/* WARNING: Removing unreachable block (ram,0x8008acc8) */
/* WARNING: Removing unreachable block (ram,0x8008acc0) */
/* WARNING: Removing unreachable block (ram,0x8008acb8) */
/* WARNING: Removing unreachable block (ram,0x8008acb0) */
/* WARNING: Removing unreachable block (ram,0x8008aca8) */
/* WARNING: Removing unreachable block (ram,0x8008aca0) */
/* WARNING: Removing unreachable block (ram,0x8008ac98) */
/* WARNING: Removing unreachable block (ram,0x8008aba0) */
/* WARNING: Removing unreachable block (ram,0x8008a698) */
/* WARNING: Removing unreachable block (ram,0x8008a690) */
/* WARNING: Removing unreachable block (ram,0x8008a4f0) */
/* WARNING: Removing unreachable block (ram,0x8008a4e8) */
/* WARNING: Removing unreachable block (ram,0x8008a4e0) */
/* WARNING: Removing unreachable block (ram,0x8008a4d8) */
/* WARNING: Removing unreachable block (ram,0x8008a4d0) */
/* WARNING: Removing unreachable block (ram,0x8008a4c8) */
/* WARNING: Removing unreachable block (ram,0x8008a4c0) */
/* WARNING: Removing unreachable block (ram,0x8008a4b8) */
/* WARNING: Removing unreachable block (ram,0x8008a4b0) */
/* WARNING: Removing unreachable block (ram,0x8008a694) */
/* WARNING: Removing unreachable block (ram,0x8008a69c) */
/* WARNING: Removing unreachable block (ram,0x8008aba4) */
/* WARNING: Removing unreachable block (ram,0x8008aba8) */
/* WARNING: Removing unreachable block (ram,0x8008abac) */

void FUN_8008a4a0(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int param_5,
                 undefined2 param_6)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  double dVar10;
  double extraout_f1;
  double dVar11;
  double dVar12;
  double dVar13;
  double in_f23;
  double in_f24;
  double dVar14;
  double in_f25;
  double in_f26;
  double in_f27;
  double dVar15;
  double in_f28;
  double dVar16;
  double in_f29;
  double dVar17;
  double in_f30;
  double dVar18;
  double in_f31;
  double dVar19;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar20;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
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
  float local_110;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined2 auStack_e8 [8];
  float *local_d8;
  float *local_d4;
  float local_d0;
  undefined4 uStack_cc;
  float local_c8;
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
  uVar20 = FUN_802559f0();
  fVar1 = FLOAT_80572908;
  iVar3 = (int)((ulonglong)uVar20 >> 0x20);
  puVar5 = (undefined4 *)uVar20;
  bVar8 = false;
  if (ABS(*param_3 - *param_4) < FLOAT_80572944) {
    bVar8 = ABS(param_3[1] - param_4[1]) < FLOAT_80572944;
  }
  bVar9 = false;
  if (bVar8) {
    bVar9 = ABS(param_3[2] - param_4[2]) < FLOAT_80572944;
  }
  if (!bVar9) {
    puVar5[1] = FLOAT_80572948;
    bVar8 = false;
    local_f8 = fVar1;
    local_100 = fVar1;
    local_ec = fVar1;
    local_f4 = fVar1;
    local_f0 = fVar1;
    local_fc = fVar1;
    local_124 = *param_4;
    local_120 = param_4[1];
    local_104 = fVar1;
    local_11c = param_4[2];
    local_110 = fVar1;
    dVar14 = extraout_f1;
    FUN_802343a4(&local_124,param_3,&local_124);
    local_120 = FLOAT_80572908;
    dVar11 = FUN_80234440(&local_124);
    if ((double)FLOAT_8057294c <= dVar11) {
      dVar14 = (double)(float)(dVar14 * dVar14);
      dVar15 = (double)FLOAT_8057291c;
      dVar16 = (double)FLOAT_80572918;
      dVar17 = (double)FLOAT_80572910;
      iVar7 = iVar3 + param_5 * 0xa0;
      dVar11 = (double)FLOAT_80572908;
      iVar6 = 0;
      dVar19 = (double)FLOAT_80572944;
      dVar18 = (double)FLOAT_80572950;
      do {
        if ((*(int *)(iVar7 + 0x2a4) != 0) && (*(int *)(iVar7 + 0x2a8) != 0)) {
          FUN_800500a8(auStack_e8,*(int *)(iVar7 + 0x2a4),param_6);
          while (iVar4 = FUN_80050384(auStack_e8,param_3,param_4), iVar4 != 0) {
            local_130 = local_d0;
            local_128 = local_c8;
            FUN_802343a4(&local_130,param_3,&local_130);
            bVar9 = false;
            local_144 = (float)dVar11;
            local_13c = local_124;
            local_138 = local_120;
            local_134 = local_11c;
            local_148 = local_130;
            local_140 = local_128;
            if (((dVar11 == (double)local_124) && (dVar11 == (double)local_120)) &&
               (dVar11 == (double)local_11c)) {
              bVar9 = true;
            }
            local_12c = local_144;
            if (!bVar9) {
              FUN_802343e4(&local_13c,&local_13c);
            }
            bVar9 = false;
            if (((dVar11 == (double)local_148) && (dVar11 == (double)local_144)) &&
               (dVar11 == (double)local_140)) {
              bVar9 = true;
            }
            if (!bVar9) {
              FUN_802343e4(&local_148,&local_148);
            }
            local_188 = (float)dVar11;
            local_18c = (float)dVar11;
            local_190 = (float)dVar11;
            FUN_802343e4(&local_13c,&local_190);
            dVar12 = thunk_FUN_8025f2dc((double)local_190,(double)local_188);
            if ((double)(float)dVar12 <= dVar17) {
              dVar12 = thunk_FUN_8025f2dc((double)local_190,(double)local_188);
              if (dVar15 < (double)(float)dVar12) {
                dVar12 = thunk_FUN_8025f2dc((double)local_190,(double)local_188);
                dVar12 = (double)(float)dVar12;
              }
              else {
                dVar12 = thunk_FUN_8025f2dc((double)local_190,(double)local_188);
                dVar12 = (double)(float)(dVar16 + (double)(float)dVar12);
              }
            }
            else {
              dVar12 = thunk_FUN_8025f2dc((double)local_190,(double)local_188);
              dVar12 = (double)(float)((double)(float)dVar12 - dVar16);
            }
            local_17c = (float)dVar11;
            local_180 = (float)dVar11;
            local_184 = (float)dVar11;
            FUN_802343e4(&local_148,&local_184);
            dVar13 = thunk_FUN_8025f2dc((double)local_184,(double)local_17c);
            if ((double)(float)dVar13 <= dVar17) {
              dVar13 = thunk_FUN_8025f2dc((double)local_184,(double)local_17c);
              if (dVar15 < (double)(float)dVar13) {
                dVar13 = thunk_FUN_8025f2dc((double)local_184,(double)local_17c);
                dVar13 = (double)(float)dVar13;
              }
              else {
                dVar13 = thunk_FUN_8025f2dc((double)local_184,(double)local_17c);
                dVar13 = (double)(float)(dVar16 + (double)(float)dVar13);
              }
            }
            else {
              dVar13 = thunk_FUN_8025f2dc((double)local_184,(double)local_17c);
              dVar13 = (double)(float)((double)(float)dVar13 - dVar16);
            }
            if (dVar12 <= dVar17) {
              if (dVar15 < dVar12) {
                dVar10 = dVar12;
              }
              else {
                dVar10 = (double)(float)(dVar16 + dVar12);
              }
            }
            else {
              dVar10 = (double)(float)(dVar12 - dVar16);
            }
            dVar10 = (double)(float)(dVar10 - dVar13);
            if (dVar10 <= dVar17) {
              if (dVar10 < dVar15) {
                dVar10 = (double)(float)(dVar10 + dVar16);
              }
            }
            else {
              dVar10 = (double)(float)(dVar10 - dVar16);
            }
            if (dVar10 <= dVar17) {
              if (dVar12 <= dVar17) {
                if (dVar15 < dVar12) {
                  dVar10 = dVar12;
                }
                else {
                  dVar10 = (double)(float)(dVar16 + dVar12);
                }
              }
              else {
                dVar10 = (double)(float)(dVar12 - dVar16);
              }
              dVar10 = (double)(float)(dVar10 - dVar13);
              if (dVar10 <= dVar17) {
                if (dVar10 < dVar15) {
                  dVar10 = (double)(float)(dVar10 + dVar16);
                }
              }
              else {
                dVar10 = (double)(float)(dVar10 - dVar16);
              }
              if (dVar15 < dVar10) {
                if (dVar12 <= dVar17) {
                  if (dVar12 <= dVar15) {
                    dVar12 = (double)(float)(dVar16 + dVar12);
                  }
                }
                else {
                  dVar12 = (double)(float)(dVar12 - dVar16);
                }
                dVar12 = (double)(float)(dVar12 - dVar13);
                if (dVar12 <= dVar17) {
                  if (dVar12 < dVar15) {
                    dVar12 = (double)(float)(dVar12 + dVar16);
                  }
                }
                else {
                  dVar12 = (double)(float)(dVar12 - dVar16);
                }
              }
              else {
                if (dVar12 <= dVar17) {
                  if (dVar12 <= dVar15) {
                    dVar12 = (double)(float)(dVar16 + dVar12);
                  }
                }
                else {
                  dVar12 = (double)(float)(dVar12 - dVar16);
                }
                dVar12 = (double)(float)(dVar12 - dVar13);
                if (dVar12 <= dVar17) {
                  if (dVar12 < dVar15) {
                    dVar12 = (double)(float)(dVar12 + dVar16);
                  }
                }
                else {
                  dVar12 = (double)(float)(dVar12 - dVar16);
                }
                dVar12 = (double)(float)(dVar16 + dVar12);
              }
            }
            else {
              if (dVar12 <= dVar17) {
                if (dVar12 <= dVar15) {
                  dVar12 = (double)(float)(dVar16 + dVar12);
                }
              }
              else {
                dVar12 = (double)(float)(dVar12 - dVar16);
              }
              dVar12 = (double)(float)(dVar12 - dVar13);
              if (dVar12 <= dVar17) {
                if (dVar12 < dVar15) {
                  dVar12 = (double)(float)(dVar12 + dVar16);
                }
              }
              else {
                dVar12 = (double)(float)(dVar12 - dVar16);
              }
              dVar12 = (double)(float)(dVar12 - dVar16);
            }
            if (((double)(float)ABS(dVar12) < dVar18) &&
               (dVar12 = FUN_80234428(&local_130), dVar12 <= (double)(float)puVar5[1])) {
              if (dVar12 < dVar14) {
                puVar5[0x18] = 1;
              }
              puVar5[1] = (float)dVar12;
              local_174 = (float)dVar11;
              local_15c = (float)dVar11;
              uVar2 = countLeadingZeros((uint)((double)ABS(local_100 - DAT_804890c8) < dVar19));
              uVar2 = uVar2 >> 5;
              if (uVar2 == 0) {
                uVar2 = countLeadingZeros((uint)((double)ABS(local_fc - DAT_804890cc) < dVar19));
                uVar2 = uVar2 >> 5;
              }
              if (uVar2 == 0) {
                uVar2 = countLeadingZeros((uint)((double)ABS(local_f8 - DAT_804890d0) < dVar19));
                uVar2 = uVar2 >> 5;
              }
              if (uVar2 != 0) {
                local_f4 = local_100;
                local_f0 = local_fc;
                local_ec = local_f8;
                puVar5[0x10] = puVar5[2];
                puVar5[0x11] = puVar5[3];
                puVar5[0x12] = puVar5[4];
                puVar5[0x13] = puVar5[8];
                puVar5[0x14] = puVar5[9];
                puVar5[0x15] = puVar5[10];
                puVar5[0x16] = puVar5[0xb];
              }
              local_178 = *local_d8;
              local_170 = local_d8[1];
              local_160 = *local_d4;
              local_158 = local_d4[1];
              local_154 = local_178;
              local_150 = local_174;
              local_14c = local_170;
              FUN_802343a4(&local_178,&local_160,&local_178);
              local_100 = local_178;
              local_fc = local_174;
              local_f8 = local_170;
              puVar5[2] = local_d0;
              puVar5[3] = uStack_cc;
              puVar5[4] = local_c8;
              bVar8 = true;
              puVar5[8] = *local_d8;
              puVar5[9] = local_d8[1];
              puVar5[10] = *local_d4;
              puVar5[0xb] = local_d4[1];
              if (((local_154 == (float)puVar5[2]) && (local_14c == (float)puVar5[4])) ||
                 ((local_160 == (float)puVar5[2] && (local_158 == (float)puVar5[4])))) {
                puVar5[0x17] = 1;
              }
              else {
                puVar5[0x17] = 0;
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 8;
      } while (iVar6 < 0x14);
      if (bVar8) {
        FUN_8008ae3c(iVar3,puVar5,(int)auStack_e8,param_3,param_4,&local_100,&local_f4);
      }
      else {
        *puVar5 = 0;
      }
    }
  }
  FUN_80255a3c();
  return;
}
