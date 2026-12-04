// ===== 803342b0 FUN_803342b0 =====

/* WARNING: Removing unreachable block (ram,0x80334c74) */
/* WARNING: Removing unreachable block (ram,0x8033482c) */
/* WARNING: Removing unreachable block (ram,0x8033487c) */
/* WARNING: Removing unreachable block (ram,0x8033483c) */
/* WARNING: Removing unreachable block (ram,0x80334838) */
/* WARNING: Removing unreachable block (ram,0x80334878) */
/* WARNING: Removing unreachable block (ram,0x803348ac) */
/* WARNING: Removing unreachable block (ram,0x80334844) */
/* WARNING: Removing unreachable block (ram,0x80334808) */
/* WARNING: Removing unreachable block (ram,0x803348a4) */
/* WARNING: Removing unreachable block (ram,0x80334804) */
/* WARNING: Removing unreachable block (ram,0x80334898) */
/* WARNING: Removing unreachable block (ram,0x803342c0) */
/* WARNING: Removing unreachable block (ram,0x803348a0) */

void FUN_803342b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  float fVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  ushort *puVar16;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps31_1;
  undefined8 uVar19;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  undefined4 local_260;
  undefined4 local_25c;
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
  undefined4 local_230;
  undefined4 local_22c;
  float local_228;
  undefined4 local_224;
  undefined4 local_220;
  float local_21c [7];
  float local_200 [8];
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  float local_1d0;
  undefined4 local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  float afStack_1b0 [2];
  float local_1a8;
  float local_198;
  float local_188;
  float local_180;
  float local_17c;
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
  int local_120 [2];
  float local_118;
  undefined4 local_108;
  undefined4 local_f8;
  float afStack_e8 [12];
  float afStack_b8 [21];
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  longlong local_48;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar19 = FUN_802559f8();
  piVar6 = (int *)((ulonglong)uVar19 >> 0x20);
  pfVar11 = (float *)uVar19;
  uVar3 = *(ushort *)(param_3 + 0x50);
  iVar12 = *(int *)(param_3 + 0x24);
  puVar16 = (ushort *)(iVar12 + 0x9c);
  if (uVar3 != 0) {
    local_150 = *pfVar11;
    local_14c = pfVar11[1];
    local_148 = pfVar11[2];
    local_144 = pfVar11[3];
    local_140 = pfVar11[4];
    local_13c = pfVar11[5];
    local_138 = pfVar11[6];
    local_134 = pfVar11[7];
    local_130 = pfVar11[8];
    local_12c = pfVar11[9];
    local_128 = pfVar11[10];
    local_124 = pfVar11[0xb];
    if (FLOAT_80577cf0 != pfVar11[0x22]) {
      FUN_80254460(local_200);
      iVar7 = (int)local_200[0];
      local_48 = (longlong)iVar7;
      if (iVar7 == 1) {
        local_124 = local_124 + pfVar11[0x22];
      }
      else if ((iVar7 < 1) && (-1 < iVar7)) {
        FUN_8023411c(pfVar11,pfVar11 + 0x23,&local_258);
        iVar7 = FUN_80320984(&local_258,&local_258);
        if (iVar7 == 0) {
          local_124 = local_124 + pfVar11[0x22];
        }
        else if (local_250 < FLOAT_80577cf0) {
          fVar2 = pfVar11[0x22];
          local_144 = local_144 - local_258 * fVar2;
          local_134 = local_134 - local_254 * fVar2;
          local_124 = local_124 - local_250 * fVar2;
        }
        else {
          fVar2 = pfVar11[0x22];
          local_144 = local_144 + local_258 * fVar2;
          local_134 = local_134 + local_254 * fVar2;
          local_124 = local_124 + local_250 * fVar2;
        }
      }
    }
    FUN_80327b38(local_120,(int)&local_150,param_3);
    local_260 = local_108;
    local_264 = local_118;
    local_25c = local_f8;
    FUN_802f031c(&local_64,afStack_b8,&local_264);
    FUN_80334c94(&local_228,piVar6,(int)puVar16,(int)local_120);
    fVar2 = FLOAT_80577cf4;
    for (iVar7 = *(int *)(param_3 + 0x3c); (iVar7 != 0 && (fVar2 < *(float *)(iVar7 + 0xcc)));
        iVar7 = *(int *)(iVar7 + (uint)*(ushort *)(param_3 + 0x42))) {
      *(float *)(iVar7 + 0xcc) = local_228;
      *(undefined4 *)(iVar7 + 0xd0) = local_224;
      *(undefined4 *)(iVar7 + 0xd4) = local_220;
    }
    uVar4 = *puVar16;
    local_180 = *pfVar11;
    local_17c = pfVar11[1];
    uVar13 = (int)~(*(byte *)(iVar12 + 0x149) - 2 | 2 - *(byte *)(iVar12 + 0x149)) >> 0x1f & 2;
    local_178 = pfVar11[2];
    local_174 = pfVar11[3];
    uVar14 = uVar4 & 0x800;
    local_170 = pfVar11[4];
    local_16c = pfVar11[5];
    local_168 = pfVar11[6];
    local_164 = pfVar11[7];
    local_160 = pfVar11[8];
    local_15c = pfVar11[9];
    local_158 = pfVar11[10];
    local_154 = pfVar11[0xb];
    if (FLOAT_80577cf0 != pfVar11[0x22]) {
      FUN_80254460(local_21c);
      iVar7 = (int)local_21c[0];
      local_48 = (longlong)iVar7;
      if (iVar7 == 1) {
        local_154 = local_154 + pfVar11[0x22];
      }
      else if ((iVar7 < 1) && (-1 < iVar7)) {
        FUN_8023411c(pfVar11,pfVar11 + 0x23,&local_270);
        iVar7 = FUN_80320984(&local_270,&local_270);
        if (iVar7 == 0) {
          local_154 = local_154 + pfVar11[0x22];
        }
        else if (local_268 < FLOAT_80577cf0) {
          fVar2 = pfVar11[0x22];
          local_174 = local_174 - local_270 * fVar2;
          local_164 = local_164 - local_26c * fVar2;
          local_154 = local_154 - local_268 * fVar2;
        }
        else {
          fVar2 = pfVar11[0x22];
          local_174 = local_174 + local_270 * fVar2;
          local_164 = local_164 + local_26c * fVar2;
          local_154 = local_154 + local_268 * fVar2;
        }
      }
    }
    FUN_802337a0(&local_180,afStack_e8,&local_180);
    if (uVar13 != 0) {
      iVar7 = FUN_8023386c(&local_180,afStack_1b0);
      if (iVar7 == 0) {
        local_24c = FLOAT_80577cf0;
        local_248 = FLOAT_80577cf0;
        local_244 = FLOAT_80577cf4;
        local_58 = FLOAT_80577cf0;
        local_54 = FLOAT_80577cf0;
        local_50 = FLOAT_80577cf4;
      }
      else {
        local_23c = local_198;
        local_240 = local_1a8;
        local_238 = local_188;
        local_58 = local_1a8;
        local_54 = local_198;
        local_50 = local_188;
      }
    }
    if ((((*(byte *)(iVar12 + 0x14e) & 7) == 1) && (uVar3 < 3)) ||
       (((*(byte *)(iVar12 + 0x14e) & 7) == 0 && (uVar3 < 2)))) {
      pcVar8 = (code *)(**(code **)(*piVar6 + 0x18))(piVar6,param_3);
      pcVar9 = (code *)(**(code **)(*piVar6 + 0x10))(piVar6,uVar14);
      pcVar10 = (code *)(**(code **)(*piVar6 + 0x14))(piVar6,uVar14);
      iVar12 = (*pcVar9)(param_3);
      if (iVar12 != 0) {
        dVar18 = (double)FLOAT_80577ce8;
        for (; iVar12 != 0; iVar12 = (*pcVar10)(param_3,iVar12)) {
          (*pcVar8)(&local_234,local_120,iVar12);
          if (uVar13 == 0) {
            FUN_80234484(&local_234,(float *)(iVar12 + 0xcc),&local_288);
          }
          else {
            FUN_80234484(&local_234,&local_58,&local_288);
          }
          dVar17 = (double)local_288 * (double)local_288 + (double)local_284 * (double)local_284 +
                   (double)local_280 * (double)local_280;
          if (dVar18 <= dVar17) {
            dVar17 = FUN_802eff54(dVar17);
            local_288 = (float)((double)local_288 * dVar17);
            local_284 = (float)((double)local_284 * dVar17);
            local_280 = (float)((double)local_280 * dVar17);
          }
          else {
            local_288 = local_64;
            local_284 = local_60;
            local_280 = local_5c;
          }
          FUN_80234484(&local_288,&local_234,&local_27c);
          dVar17 = (double)local_27c * (double)local_27c + (double)local_278 * (double)local_278 +
                   (double)local_274 * (double)local_274;
          if (dVar18 <= dVar17) {
            dVar17 = FUN_802eff54(dVar17);
            local_27c = (float)((double)local_27c * dVar17);
            local_278 = (float)((double)local_278 * dVar17);
            local_274 = (float)((double)local_274 * dVar17);
          }
          *(float *)(iVar12 + 0xcc) = local_27c;
          *(float *)(iVar12 + 0xd0) = local_278;
          *(float *)(iVar12 + 0xd4) = local_274;
          local_1b4 = *(undefined4 *)(iVar12 + 0xb4);
          local_1c4 = *(undefined4 *)(iVar12 + 0xb0);
          local_1d4 = *(undefined4 *)(iVar12 + 0xac);
          local_1dc = local_234;
          local_1e0 = local_288;
          local_1d8 = local_27c;
          local_1d0 = local_284;
          local_1cc = local_230;
          local_1c8 = local_278;
          local_1c0 = local_280;
          local_1bc = local_22c;
          local_1b8 = local_274;
        }
      }
    }
    else {
      FUN_80325f9c((int)piVar6,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),(int)pfVar11);
      FUN_80250e00(0,1,1);
      FUN_8024f870();
      FUN_8024f27c(9,1);
      if (*(char *)(piVar6 + 0x30) != '\0') {
        FUN_8024f27c(0xd,1);
      }
      FUN_8024f8a4(0,9,1,4,0);
      FUN_8024f8a4(0,0xd,1,4,0);
      FUN_80254548(0);
      FUN_802544a0(&local_180,0);
      uVar13 = -(uVar4 >> 0xb & 1) & 4 | uVar13 | -(uint)*(byte *)(piVar6 + 0x30) >> 0x1f;
      pcVar8 = (code *)(**(code **)(*piVar6 + 0x10))(piVar6,*puVar16 & 0x800);
      iVar7 = (*pcVar8)(param_3);
      FUN_80326730(piVar6,iVar7,puVar16,(int)pfVar11,1);
      uVar15 = (uint)*(byte *)(iVar12 + 0x14d);
      if (uVar15 == 0) {
        uVar15 = 1;
      }
      if (DAT_80571e38 == '\0') {
        DAT_80570610 = FLOAT_80577cf4;
        DAT_80570614 = FLOAT_80577cf0;
        DAT_80570618 = FLOAT_80577cf0;
        DAT_80571e38 = '\x01';
      }
      if (DAT_80571e39 == '\0') {
        DAT_8057061c = FLOAT_80577d04;
        DAT_80570620 = FLOAT_80577cf0;
        DAT_80570624 = FLOAT_80577cf0;
        DAT_80571e39 = '\x01';
      }
      if (DAT_80571e3a == '\0') {
        DAT_80570628 = FLOAT_80577cf0;
        DAT_8057062c = FLOAT_80577cf0;
        DAT_80570630 = FLOAT_80577cf4;
        DAT_80571e3a = '\x01';
      }
      if (DAT_80571e3b == '\0') {
        DAT_80570634 = FLOAT_80577cf0;
        DAT_80570638 = FLOAT_80577cf0;
        DAT_8057063c = FLOAT_80577d04;
        DAT_80571e3b = '\x01';
      }
      if (*(char *)(iVar12 + 0x149) == '\x03') {
        iVar12 = 0;
        if (((*puVar16 & 8) != 0) ||
           (*(char *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar7 + 200) + 0x20) + 0xbc) + 0x20) +
                     0xc064) == '\0')) {
          iVar12 = 1;
        }
        FUN_80333adc(piVar6,local_120,uVar15,uVar13,iVar12);
      }
      else {
        bVar1 = *(byte *)(*(int *)(local_120[0] + 0x24) + 0x14e);
        bVar5 = bVar1 & 7;
        if (bVar5 == 1) {
          FUN_803324f0(piVar6,local_120,uVar15,uVar13,&DAT_80570610,&DAT_8057061c);
        }
        else if (((bVar1 & 7) == 0) || (2 < bVar5)) {
          FUN_80332188(piVar6,local_120,uVar15,uVar13,&DAT_80570610,&DAT_8057061c);
        }
        else {
          FUN_80332910(piVar6,local_120,uVar15,uVar13,&DAT_80570610,&DAT_8057061c);
        }
        if (*(char *)(iVar12 + 0x149) == '\x01') {
          bVar1 = *(byte *)(*(int *)(local_120[0] + 0x24) + 0x14e);
          bVar5 = bVar1 & 7;
          if (bVar5 == 1) {
            FUN_803324f0(piVar6,local_120,uVar15,uVar13,&DAT_80570628,&DAT_80570634);
          }
          else if (((bVar1 & 7) == 0) || (2 < bVar5)) {
            FUN_80332188(piVar6,local_120,uVar15,uVar13,&DAT_80570628,&DAT_80570634);
          }
          else {
            FUN_80332910(piVar6,local_120,uVar15,uVar13,&DAT_80570628,&DAT_80570634);
          }
        }
      }
    }
  }
  FUN_80255a44();
  return;
}
