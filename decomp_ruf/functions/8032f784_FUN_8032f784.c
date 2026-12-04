// ===== 8032f784 FUN_8032f784 =====

/* WARNING: Removing unreachable block (ram,0x8032fff0) */
/* WARNING: Removing unreachable block (ram,0x8032fd04) */
/* WARNING: Removing unreachable block (ram,0x8032fd54) */
/* WARNING: Removing unreachable block (ram,0x8032fd14) */
/* WARNING: Removing unreachable block (ram,0x8032fd10) */
/* WARNING: Removing unreachable block (ram,0x8032fd50) */
/* WARNING: Removing unreachable block (ram,0x8032fd84) */
/* WARNING: Removing unreachable block (ram,0x8032fd1c) */
/* WARNING: Removing unreachable block (ram,0x8032fce0) */
/* WARNING: Removing unreachable block (ram,0x8032fd7c) */
/* WARNING: Removing unreachable block (ram,0x8032fcdc) */
/* WARNING: Removing unreachable block (ram,0x8032fd70) */
/* WARNING: Removing unreachable block (ram,0x8032f794) */
/* WARNING: Removing unreachable block (ram,0x8032fd78) */

void FUN_8032f784(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  float *pfVar10;
  uint uVar11;
  ushort *puVar12;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps31_1;
  undefined8 uVar15;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  undefined4 local_280;
  undefined4 local_27c;
  float local_278;
  float local_274;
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
  undefined4 local_220;
  undefined4 local_21c;
  float local_218;
  undefined4 local_214;
  undefined4 local_210;
  float local_20c [7];
  float local_1f0 [8];
  float local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  float local_1a8;
  undefined4 local_1a4;
  float afStack_1a0 [2];
  float local_198;
  float local_188;
  float local_178;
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
  int aiStack_110 [2];
  float local_108;
  undefined4 local_f8;
  undefined4 local_e8;
  float afStack_d8 [12];
  float afStack_a8 [21];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  longlong local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar15 = FUN_80255a00();
  piVar4 = (int *)((ulonglong)uVar15 >> 0x20);
  pfVar10 = (float *)uVar15;
  uVar2 = *(ushort *)(param_3 + 0x50);
  iVar5 = *(int *)(param_3 + 0x24);
  puVar12 = (ushort *)(iVar5 + 0x9c);
  if (uVar2 != 0) {
    local_140 = *pfVar10;
    local_13c = pfVar10[1];
    local_138 = pfVar10[2];
    local_134 = pfVar10[3];
    local_130 = pfVar10[4];
    local_12c = pfVar10[5];
    local_128 = pfVar10[6];
    local_124 = pfVar10[7];
    local_120 = pfVar10[8];
    local_11c = pfVar10[9];
    local_118 = pfVar10[10];
    local_114 = pfVar10[0xb];
    if (FLOAT_80577cc8 != pfVar10[0x22]) {
      FUN_80254460(local_1f0);
      iVar6 = (int)local_1f0[0];
      local_38 = (longlong)iVar6;
      if (iVar6 == 1) {
        local_114 = local_114 + pfVar10[0x22];
      }
      else if ((iVar6 < 1) && (-1 < iVar6)) {
        FUN_8023411c(pfVar10,pfVar10 + 0x23,&local_278);
        iVar6 = FUN_80320984(&local_278,&local_278);
        if (iVar6 == 0) {
          local_114 = local_114 + pfVar10[0x22];
        }
        else if (local_270 < FLOAT_80577cc8) {
          fVar1 = pfVar10[0x22];
          local_134 = local_134 - local_278 * fVar1;
          local_124 = local_124 - local_274 * fVar1;
          local_114 = local_114 - local_270 * fVar1;
        }
        else {
          fVar1 = pfVar10[0x22];
          local_134 = local_134 + local_278 * fVar1;
          local_124 = local_124 + local_274 * fVar1;
          local_114 = local_114 + local_270 * fVar1;
        }
      }
    }
    FUN_80327b38(aiStack_110,(int)&local_140,param_3);
    local_3c = 0;
    local_284 = local_108;
    local_280 = local_f8;
    local_27c = local_e8;
    FUN_802f031c(&local_54,afStack_a8,&local_284);
    FUN_80330010(&local_218,piVar4,(int)puVar12,(int)aiStack_110);
    fVar1 = FLOAT_80577cb4;
    for (iVar6 = *(int *)(param_3 + 0x3c); (iVar6 != 0 && (fVar1 < *(float *)(iVar6 + 0xcc)));
        iVar6 = *(int *)(iVar6 + (uint)*(ushort *)(param_3 + 0x42))) {
      *(float *)(iVar6 + 0xcc) = local_218;
      *(undefined4 *)(iVar6 + 0xd0) = local_214;
      *(undefined4 *)(iVar6 + 0xd4) = local_210;
    }
    uVar3 = *puVar12;
    local_170 = *pfVar10;
    local_16c = pfVar10[1];
    uVar11 = (int)~(*(byte *)(iVar5 + 0x149) - 2 | 2 - *(byte *)(iVar5 + 0x149)) >> 0x1f & 2;
    local_168 = pfVar10[2];
    local_164 = pfVar10[3];
    local_160 = pfVar10[4];
    local_15c = pfVar10[5];
    local_158 = pfVar10[6];
    local_154 = pfVar10[7];
    local_150 = pfVar10[8];
    local_14c = pfVar10[9];
    local_148 = pfVar10[10];
    local_144 = pfVar10[0xb];
    if (FLOAT_80577cc8 != pfVar10[0x22]) {
      FUN_80254460(local_20c);
      iVar6 = (int)local_20c[0];
      local_38 = (longlong)iVar6;
      if (iVar6 == 1) {
        local_144 = local_144 + pfVar10[0x22];
      }
      else if ((iVar6 < 1) && (-1 < iVar6)) {
        FUN_8023411c(pfVar10,pfVar10 + 0x23,&local_290);
        iVar6 = FUN_80320984(&local_290,&local_290);
        if (iVar6 == 0) {
          local_144 = local_144 + pfVar10[0x22];
        }
        else if (local_288 < FLOAT_80577cc8) {
          fVar1 = pfVar10[0x22];
          local_164 = local_164 - local_290 * fVar1;
          local_154 = local_154 - local_28c * fVar1;
          local_144 = local_144 - local_288 * fVar1;
        }
        else {
          fVar1 = pfVar10[0x22];
          local_164 = local_164 + local_290 * fVar1;
          local_154 = local_154 + local_28c * fVar1;
          local_144 = local_144 + local_288 * fVar1;
        }
      }
    }
    FUN_802337a0(&local_170,afStack_d8,&local_170);
    if (uVar11 != 0) {
      iVar6 = FUN_8023386c(&local_170,afStack_1a0);
      if (iVar6 == 0) {
        local_23c = FLOAT_80577cc8;
        local_238 = FLOAT_80577cc8;
        local_234 = FLOAT_80577cb4;
        local_48 = FLOAT_80577cc8;
        local_44 = FLOAT_80577cc8;
        local_40 = FLOAT_80577cb4;
      }
      else {
        local_22c = local_188;
        local_230 = local_198;
        local_228 = local_178;
        local_48 = local_198;
        local_44 = local_188;
        local_40 = local_178;
      }
    }
    if ((((*(byte *)(iVar5 + 0x14e) & 7) == 1) && (uVar2 < 3)) ||
       (((*(byte *)(iVar5 + 0x14e) & 7) == 0 && (uVar2 < 2)))) {
      uVar2 = *puVar12;
      pcVar7 = (code *)(**(code **)(*piVar4 + 0x18))(piVar4,param_3);
      pcVar8 = (code *)(**(code **)(*piVar4 + 0x10))(piVar4,uVar2 & 0x800);
      pcVar9 = (code *)(**(code **)(*piVar4 + 0x14))(piVar4,uVar2 & 0x800);
      iVar5 = (*pcVar8)(param_3);
      if (iVar5 != 0) {
        dVar14 = (double)FLOAT_80577cc0;
        for (; iVar5 != 0; iVar5 = (*pcVar9)(param_3,iVar5)) {
          (*pcVar7)(&local_224,aiStack_110,iVar5);
          if (uVar11 == 0) {
            FUN_80234484(&local_224,(float *)(iVar5 + 0xcc),&local_2a8);
          }
          else {
            FUN_80234484(&local_224,&local_48,&local_2a8);
          }
          dVar13 = (double)local_2a8 * (double)local_2a8 + (double)local_2a4 * (double)local_2a4 +
                   (double)local_2a0 * (double)local_2a0;
          if (dVar14 <= dVar13) {
            dVar13 = FUN_802eff54(dVar13);
            local_2a8 = (float)((double)local_2a8 * dVar13);
            local_2a4 = (float)((double)local_2a4 * dVar13);
            local_2a0 = (float)((double)local_2a0 * dVar13);
          }
          else {
            local_2a8 = local_54;
            local_2a4 = local_50;
            local_2a0 = local_4c;
          }
          FUN_80234484(&local_2a8,&local_224,&local_29c);
          dVar13 = (double)local_29c * (double)local_29c + (double)local_298 * (double)local_298 +
                   (double)local_294 * (double)local_294;
          if (dVar14 <= dVar13) {
            dVar13 = FUN_802eff54(dVar13);
            local_29c = (float)((double)local_29c * dVar13);
            local_298 = (float)((double)local_298 * dVar13);
            local_294 = (float)((double)local_294 * dVar13);
          }
          *(float *)(iVar5 + 0xcc) = local_29c;
          *(float *)(iVar5 + 0xd0) = local_298;
          *(float *)(iVar5 + 0xd4) = local_294;
          local_1a4 = *(undefined4 *)(iVar5 + 0xb4);
          local_1b4 = *(undefined4 *)(iVar5 + 0xb0);
          local_1c4 = *(undefined4 *)(iVar5 + 0xac);
          local_1cc = local_224;
          local_1d0 = local_2a8;
          local_1c8 = local_29c;
          local_1c0 = local_2a4;
          local_1bc = local_220;
          local_1b8 = local_298;
          local_1b0 = local_2a0;
          local_1ac = local_21c;
          local_1a8 = local_294;
        }
      }
    }
    else {
      FUN_80325f9c((int)piVar4,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),(int)pfVar10);
      FUN_80250e00(0,1,1);
      FUN_8024f870();
      FUN_8024f27c(9,1);
      if (*(char *)(piVar4 + 0x30) != '\0') {
        FUN_8024f27c(0xd,1);
      }
      FUN_8024f8a4(0,9,1,4,0);
      FUN_8024f8a4(0,0xd,1,4,0);
      FUN_80254548(0);
      FUN_802544a0(&local_170,0);
      uVar11 = -(uVar3 >> 0xb & 1) & 4 | uVar11 | -(uint)*(byte *)(piVar4 + 0x30) >> 0x1f;
      pcVar7 = (code *)(**(code **)(*piVar4 + 0x10))(piVar4,*puVar12 & 0x800);
      iVar6 = (*pcVar7)(param_3);
      FUN_80326730(piVar4,iVar6,puVar12,(int)pfVar10,1);
      if (*(char *)(iVar5 + 0x149) == '\x03') {
        iVar5 = 0;
        if (((*puVar12 & 8) != 0) ||
           (*(char *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 200) + 0x20) + 0xbc) + 0x20) +
                     0xc064) == '\0')) {
          iVar5 = 1;
        }
        FUN_8032efcc(piVar4,aiStack_110,uVar11,iVar5);
      }
      else {
        local_254 = FLOAT_80577ce0;
        local_250 = FLOAT_80577cc8;
        local_24c = FLOAT_80577cc8;
        local_248 = FLOAT_80577cb4;
        local_244 = FLOAT_80577cc8;
        local_240 = FLOAT_80577cc8;
        FUN_8032d638(piVar4,aiStack_110,uVar11,&local_248,&local_254);
        if (*(char *)(iVar5 + 0x149) == '\x01') {
          local_26c = FLOAT_80577cc8;
          local_268 = FLOAT_80577cc8;
          local_264 = FLOAT_80577cb4;
          local_260 = FLOAT_80577cc8;
          local_25c = FLOAT_80577cc8;
          local_258 = FLOAT_80577ce0;
          FUN_8032d638(piVar4,aiStack_110,uVar11,&local_260,&local_26c);
        }
      }
    }
  }
  FUN_80255a4c();
  return;
}
