// ===== 8031bca8 FUN_8031bca8 =====

/* WARNING: Removing unreachable block (ram,0x8031c504) */
/* WARNING: Removing unreachable block (ram,0x8031c4b8) */
/* WARNING: Removing unreachable block (ram,0x8031c4b0) */
/* WARNING: Removing unreachable block (ram,0x8031c4a8) */
/* WARNING: Removing unreachable block (ram,0x8031c4a4) */
/* WARNING: Removing unreachable block (ram,0x8031c49c) */
/* WARNING: Removing unreachable block (ram,0x8031c470) */
/* WARNING: Removing unreachable block (ram,0x8031c0ec) */
/* WARNING: Removing unreachable block (ram,0x8031c0e4) */
/* WARNING: Removing unreachable block (ram,0x8031c0dc) */
/* WARNING: Removing unreachable block (ram,0x8031c0d8) */
/* WARNING: Removing unreachable block (ram,0x8031c0d0) */
/* WARNING: Removing unreachable block (ram,0x8031c09c) */
/* WARNING: Removing unreachable block (ram,0x8031bf74) */
/* WARNING: Removing unreachable block (ram,0x8031bf6c) */
/* WARNING: Removing unreachable block (ram,0x8031bf68) */
/* WARNING: Removing unreachable block (ram,0x8031bf60) */
/* WARNING: Removing unreachable block (ram,0x8031bf10) */
/* WARNING: Removing unreachable block (ram,0x8031bcb8) */
/* WARNING: Removing unreachable block (ram,0x8031bea4) */

void FUN_8031bca8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9,char *param_10)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  double dVar18;
  double in_f31;
  double dVar19;
  double in_ps31_1;
  undefined8 uVar20;
  float local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  float local_194;
  undefined4 local_190;
  undefined4 local_18c;
  float local_188;
  undefined4 local_184;
  undefined4 local_180;
  float afStack_17c [3];
  float local_170;
  undefined4 local_16c;
  undefined4 local_168;
  float local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  undefined4 local_12c;
  undefined4 local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float afStack_a0 [12];
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar20 = FUN_802559f0();
  iVar12 = (int)((ulonglong)uVar20 >> 0x20);
  pfVar14 = (float *)uVar20;
  FUN_80233740(&local_70);
  FUN_80320dfc(&local_70,pfVar14,&local_70);
  FUN_80320c10((double)pfVar14[3],(double)pfVar14[4],(double)pfVar14[5],afStack_a0);
  FUN_802337a0(afStack_a0,&local_70,&local_70);
  FUN_80233cb8((double)pfVar14[6],(double)pfVar14[7],(double)pfVar14[8],&local_70,&local_70);
  if ((*(ushort *)(param_3 + 0x2c) & 1) != 0) {
    local_138 = *(float *)(param_5 + 0x2c);
    local_13c = *(float *)(param_5 + 0x1c);
    local_140 = *(float *)(param_5 + 0xc);
    FUN_80233cb8((double)local_140,(double)local_13c,(double)local_138,&local_70,&local_70);
  }
  FUN_802337a0(param_6,&local_70,&local_70);
  local_d0 = local_70;
  local_cc = local_6c;
  local_c8 = local_68;
  local_c0 = local_60;
  local_bc = local_5c;
  local_b8 = local_58;
  local_b0 = local_50;
  local_ac = local_4c;
  local_a8 = local_48;
  local_c4 = FLOAT_805778e8;
  local_b4 = FLOAT_805778e8;
  local_a4 = FLOAT_805778e8;
  FUN_8023386c(&local_70,&local_100);
  local_130 = local_100;
  local_12c = local_fc;
  local_128 = local_f8;
  local_120 = local_f0;
  local_11c = local_ec;
  local_118 = local_e8;
  local_110 = local_e0;
  local_10c = local_dc;
  local_108 = local_d8;
  local_124 = FLOAT_805778e8;
  local_114 = FLOAT_805778e8;
  local_104 = FLOAT_805778e8;
  FUN_8023411c(&local_100,param_7,&local_14c);
  bVar1 = *(byte *)(param_3 + 0x29);
  uVar15 = (uint)*(byte *)(param_3 + 0x2a);
  if (bVar1 == 3) {
    uVar15 = FUN_80318f38(&local_14c);
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      uVar15 = FUN_803191ec(&local_14c,uVar15);
    }
    else if (bVar1 == 0) {
      uVar15 = FUN_803192dc(&local_14c,uVar15);
    }
    else {
      uVar15 = FUN_803190e0(&local_14c,uVar15);
    }
  }
  else if (bVar1 == 5) {
    uVar15 = FUN_80319018(&local_14c);
  }
  else if (bVar1 < 5) {
    uVar15 = FUN_80318e20(&local_14c,uVar15);
  }
  else {
    uVar15 = 1;
  }
  cVar2 = *(char *)(iVar12 + 0x9d);
  uVar17 = uVar15 & 0xff;
  *(char *)(iVar12 + 0x9d) = (char)uVar15;
  bVar1 = *(byte *)(param_3 + 0x28);
  fVar4 = param_9[2] * param_9[2] + *param_9 * *param_9 + param_9[1] * param_9[1];
  if (bVar1 == 2) {
    if (*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) < fVar4) {
      *param_10 = '\x01';
    }
  }
  else if (((bVar1 < 2) && (bVar1 != 0)) &&
          (*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) < fVar4)) {
    FUN_80320984(param_9,param_9);
    fVar4 = *(float *)(param_3 + 0x24);
    *param_9 = *param_9 * fVar4;
    param_9[1] = param_9[1] * fVar4;
    param_9[2] = param_9[2] * fVar4;
  }
  if (((*param_10 == '\0') && (*(ushort *)(param_3 + 0x2e) <= *(ushort *)(iVar12 + 0xdc))) &&
     (*(ushort *)(param_3 + 0x2c) != 0)) {
    cVar3 = *(char *)(param_3 + 0x2b);
    if ((byte)(cVar3 - 1U) < 2) {
      if (((cVar3 != '\x01') || (uVar17 == 2)) && ((cVar3 != '\x02' || (uVar17 == 3)))) {
        if ((*(ushort *)(param_3 + 0x2c) & 8) != 0) {
          fVar4 = *(float *)(param_3 + 0x30);
          fVar5 = *(float *)(param_3 + 0x34);
          fVar6 = *(float *)(param_3 + 0x38);
          fVar7 = *param_8;
          fVar8 = param_8[1];
          *param_9 = *param_9 * fVar4;
          fVar9 = param_8[2];
          fVar10 = param_9[1];
          fVar11 = *(float *)(param_3 + 0x34);
          *param_8 = fVar7 * fVar4;
          param_8[1] = fVar8 * fVar5;
          param_9[1] = fVar10 * fVar11;
          fVar4 = param_9[2];
          fVar5 = *(float *)(param_3 + 0x38);
          param_8[2] = fVar9 * fVar6;
          param_9[2] = fVar4 * fVar5;
          bVar1 = *(byte *)(param_3 + 0x28);
          if (bVar1 == 2) {
            if (*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) <
                param_9[2] * param_9[2] + *param_9 * *param_9 + param_9[1] * param_9[1]) {
              *param_10 = '\x01';
            }
          }
          else if (((bVar1 < 2) && (bVar1 != 0)) &&
                  (*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) <
                   param_9[2] * param_9[2] + *param_9 * *param_9 + param_9[1] * param_9[1])) {
            FUN_80320984(param_9,param_9);
            fVar4 = *(float *)(param_3 + 0x24);
            *param_9 = *param_9 * fVar4;
            param_9[1] = param_9[1] * fVar4;
            param_9[2] = param_9[2] * fVar4;
          }
        }
        if ((*(ushort *)(param_3 + 0x2c) & 0x40) != 0) {
          *param_10 = '\x01';
        }
        if (((*(ushort *)(param_3 + 0x2c) & 0x10) != 0) && (param_4 != 0)) {
          FUN_803215f8(*(int *)(*(int *)(*(int *)(*(int *)(iVar12 + 200) + 0x20) + 0xbc) + 0x20) +
                       0x10,param_3 + 0x3c,iVar12,param_4,*(undefined2 *)(iVar12 + 0xe2),(int *)0x0,
                       (int *)0x0);
        }
        if (((*(ushort *)(param_3 + 0x2c) & 0x20) != 0) && (param_4 != 0)) {
          FUN_80321774(*(int *)(*(int *)(*(int *)(*(int *)(iVar12 + 200) + 0x20) + 0xbc) + 0x20) +
                       0x10,param_3 + 0x3c,iVar12,param_4,*(undefined2 *)(iVar12 + 0xe2),(int *)0x0,
                       (int *)0x0);
        }
      }
    }
    else {
      local_158 = *param_7 + *(float *)(iVar12 + 0xc4) * (*param_8 + *param_9);
      local_154 = param_7[1] + *(float *)(iVar12 + 0xc4) * (param_8[1] + param_9[1]);
      local_150 = param_7[2] + *(float *)(iVar12 + 0xc4) * (param_8[2] + param_9[2]);
      FUN_8023411c(&local_100,&local_158,&local_158);
      FUN_8023411c(&local_130,param_9,&local_164);
      dVar19 = (double)FLOAT_80577914;
      iVar16 = 0;
      do {
        dVar18 = FUN_802344c0(&local_14c,&local_158);
        if (dVar19 <= dVar18) {
          local_1a0 = local_164;
          local_19c = local_160;
          local_198 = local_15c;
          iVar13 = FUN_8031b894(&local_70,&local_d0,param_3,param_4,iVar12,uVar17,&local_14c,
                                &local_158,&local_1a0,param_10,&local_170,afStack_17c,&local_188,
                                &local_194);
        }
        else {
          iVar13 = 0;
        }
        if (iVar13 == 0) {
          if (iVar16 == 0) {
            if ((*(ushort *)(param_3 + 0x2e) < *(ushort *)(iVar12 + 0xdc)) &&
               (((cVar2 == '\x02' && ((uVar17 == 3 || (uVar17 == 1)))) ||
                ((cVar2 == '\x03' && ((uVar17 + 0xff & 0xff) < 2)))))) {
              if ((*(ushort *)(param_3 + 0x2c) & 0x40) != 0) {
                *param_10 = '\x01';
              }
              if (((*(ushort *)(param_3 + 0x2c) & 0x10) != 0) && (param_4 != 0)) {
                FUN_803215f8(*(int *)(*(int *)(*(int *)(*(int *)(iVar12 + 200) + 0x20) + 0xbc) +
                                     0x20) + 0x10,param_3 + 0x3c,iVar12,param_4,
                             *(undefined2 *)(iVar12 + 0xe2),(int *)0x0,(int *)0x0);
              }
              if (((*(ushort *)(param_3 + 0x2c) & 0x20) != 0) && (param_4 != 0)) {
                FUN_80321774(*(int *)(*(int *)(*(int *)(*(int *)(iVar12 + 200) + 0x20) + 0xbc) +
                                     0x20) + 0x10,param_3 + 0x3c,iVar12,param_4,
                             *(undefined2 *)(iVar12 + 0xe2),(int *)0x0,(int *)0x0);
              }
            }
          }
          else {
            bVar1 = *(byte *)(param_3 + 0x28);
            if (bVar1 == 2) {
              if (*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) <
                  *(float *)(iVar12 + 0xa8) * *(float *)(iVar12 + 0xa8) +
                  *(float *)(iVar12 + 0xa0) * *(float *)(iVar12 + 0xa0) +
                  *(float *)(iVar12 + 0xa4) * *(float *)(iVar12 + 0xa4)) {
                *param_10 = '\x01';
              }
            }
            else if (((bVar1 < 2) && (bVar1 != 0)) &&
                    (pfVar14 = (float *)(iVar12 + 0xa0),
                    *(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) <
                    *(float *)(iVar12 + 0xa8) * *(float *)(iVar12 + 0xa8) + *pfVar14 * *pfVar14 +
                    *(float *)(iVar12 + 0xa4) * *(float *)(iVar12 + 0xa4))) {
              FUN_80320984(pfVar14,pfVar14);
              fVar4 = *(float *)(param_3 + 0x24);
              *(float *)(iVar12 + 0xa0) = *(float *)(iVar12 + 0xa0) * fVar4;
              *(float *)(iVar12 + 0xa4) = *(float *)(iVar12 + 0xa4) * fVar4;
              *(float *)(iVar12 + 0xa8) = *(float *)(iVar12 + 0xa8) * fVar4;
            }
          }
          goto LAB_8031c504;
        }
        *(float *)(iVar12 + 0xac) = local_188;
        *(undefined4 *)(iVar12 + 0xb0) = local_184;
        *(undefined4 *)(iVar12 + 0xb4) = local_180;
        *(float *)(iVar12 + 0xa0) = local_194;
        *(undefined4 *)(iVar12 + 0xa4) = local_190;
        *(undefined4 *)(iVar12 + 0xa8) = local_18c;
        *(byte *)(iVar12 + 0x9d) = *(byte *)(iVar12 + 0x9d) | 0x80;
        if (*param_10 != '\0') goto LAB_8031c504;
        local_14c = local_170;
        uVar17 = 1;
        local_148 = local_16c;
        local_144 = local_168;
        FUN_8023411c(&local_100,&local_188,&local_158);
        FUN_8023411c(&local_130,&local_194,&local_164);
        iVar16 = iVar16 + 1;
      } while (iVar16 < 5);
      *param_10 = '\x01';
    }
  }
LAB_8031c504:
  FUN_80255a3c();
  return;
}
