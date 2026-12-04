// ===== 802e9984 FUN_802e9984 =====

void FUN_802e9984(undefined4 param_1,undefined4 param_2,byte *param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  float local_168 [4];
  float local_158;
  undefined4 local_154;
  float local_150;
  undefined4 local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  undefined4 local_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float afStack_58 [8];
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  uVar22 = FUN_802559fc();
  iVar13 = (int)((ulonglong)uVar22 >> 0x20);
  pfVar17 = (float *)uVar22;
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  local_68 = 0xffffffff;
  local_64 = 0xffffffff;
  local_60 = 0xffffffff;
  local_5c = 0xffffffff;
  local_70 = FLOAT_805774a0;
  local_6c = FLOAT_805774a0;
  uVar14 = FUN_802ef6ec((int *)0x0,param_5);
  piVar18 = *(int **)(param_3 + 4);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_74 = param_4[2];
    local_78 = *param_4;
    bVar3 = *param_3;
    local_70 = local_78;
    local_6c = local_74;
    FUN_802ed738(&local_80,*(int *)(param_3 + 4),0);
    iVar10 = (uint)bVar3 * 10;
    local_130 = local_80;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10];
    pbVar19 = &DAT_8039ce50 + uVar16 + iVar10;
    uVar20 = (uint)*pbVar19;
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 4] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,pbVar19[2] - uVar20);
    local_12c = local_7c;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 0xe];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 0xe];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    afStack_58[uVar16 + 4] = fVar2;
    afStack_58[uVar16] = fVar2;
    afStack_58[uVar11 + 2] = fVar1;
    afStack_58[uVar11] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16 + 2] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 6] = fVar1;
    afStack_58[uVar11 + 4] = fVar2;
    afStack_58[uVar11 + 6] = fVar2;
    FUN_802ef7a8(uVar15,1);
    FUN_802efdec(pfVar17,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x34);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_84 = param_4[2];
    bVar3 = param_3[0x30];
    local_88 = (*(float *)(iVar13 + 0x4c) - *param_4) - param_4[1];
    local_70 = local_88;
    local_6c = local_84;
    FUN_802ed738(&local_90,*(int *)(param_3 + 0x34),0);
    iVar10 = (uint)bVar3 * 10;
    local_138 = local_90;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10];
    pbVar19 = &DAT_8039ce50 + uVar16 + iVar10;
    uVar20 = (uint)*pbVar19;
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 4] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,pbVar19[2] - uVar20);
    local_134 = local_8c;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 0xc];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 0xc];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    afStack_58[uVar16 + 4] = fVar2;
    afStack_58[uVar16] = fVar2;
    afStack_58[uVar11 + 2] = fVar1;
    afStack_58[uVar11] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16 + 2] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 6] = fVar1;
    afStack_58[uVar11 + 4] = fVar2;
    afStack_58[uVar11 + 6] = fVar2;
    FUN_802ef7a8(uVar15,1);
    local_94 = pfVar17[1];
    local_98 = *pfVar17 + *param_4;
    FUN_802efdec(&local_98,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0xc);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_9c = param_4[2];
    local_a0 = param_4[1];
    bVar3 = param_3[8];
    local_70 = local_a0;
    local_6c = local_9c;
    FUN_802ed738(&local_a8,*(int *)(param_3 + 0xc),0);
    iVar10 = (uint)bVar3 * 10;
    local_140 = local_a8;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 2];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar10] - uVar20);
    local_13c = local_a4;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 10];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 10];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    afStack_58[uVar16 + 6] = fVar2;
    afStack_58[uVar16 + 2] = fVar2;
    afStack_58[uVar11] = fVar1;
    afStack_58[uVar11 + 2] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 4] = fVar1;
    afStack_58[uVar11 + 6] = fVar2;
    afStack_58[uVar11 + 4] = fVar2;
    FUN_802ef7a8(uVar15,1);
    local_ac = pfVar17[1];
    local_b0 = (*pfVar17 + *(float *)(iVar13 + 0x4c)) - param_4[1];
    FUN_802efdec(&local_b0,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x2c);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_b8 = param_4[1];
    bVar3 = param_3[0x28];
    local_b4 = (*(float *)(iVar13 + 0x50) - param_4[2]) - param_4[3];
    local_70 = local_b8;
    local_6c = local_b4;
    FUN_802ed738(&local_c0,*(int *)(param_3 + 0x2c),0);
    iVar10 = (uint)bVar3 * 10;
    local_148 = local_c0;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 2];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar10] - uVar20);
    local_144 = local_bc;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 8];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 8];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    afStack_58[uVar16 + 6] = fVar2;
    afStack_58[uVar16 + 2] = fVar2;
    afStack_58[uVar11] = fVar1;
    afStack_58[uVar11 + 2] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 4] = fVar1;
    afStack_58[uVar11 + 6] = fVar2;
    afStack_58[uVar11 + 4] = fVar2;
    FUN_802ef7a8(uVar15,1);
    local_c4 = pfVar17[1] - param_4[2];
    local_c8 = (*pfVar17 + *(float *)(iVar13 + 0x4c)) - param_4[1];
    FUN_802efdec(&local_c8,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x1c);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_cc = param_4[3];
    local_d0 = param_4[1];
    bVar3 = param_3[0x18];
    local_70 = local_d0;
    local_6c = local_cc;
    FUN_802ed738(&local_d8,*(int *)(param_3 + 0x1c),0);
    iVar10 = (uint)bVar3 * 10;
    local_150 = local_d8;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 6];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 4] - uVar20);
    local_14c = local_d4;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 6];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 6];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    afStack_58[uVar16 + 2] = fVar2;
    afStack_58[uVar16 + 6] = fVar2;
    afStack_58[uVar11 + 4] = fVar1;
    afStack_58[uVar11 + 6] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16 + 4] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16] = fVar1;
    afStack_58[uVar11 + 2] = fVar2;
    afStack_58[uVar11] = fVar2;
    FUN_802ef7a8(uVar15,1);
    local_dc = param_4[3] + (pfVar17[1] - *(float *)(iVar13 + 0x50));
    local_e0 = (*pfVar17 + *(float *)(iVar13 + 0x4c)) - param_4[1];
    FUN_802efdec(&local_e0,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x3c);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_e4 = param_4[3];
    bVar3 = param_3[0x38];
    local_e8 = (*(float *)(iVar13 + 0x4c) - *param_4) - param_4[1];
    local_70 = local_e8;
    local_6c = local_e4;
    FUN_802ed738(&local_f0,*(int *)(param_3 + 0x3c),0);
    iVar10 = (uint)bVar3 * 10;
    local_158 = local_f0;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 6];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 4] - uVar20);
    local_154 = local_ec;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 4];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 4];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    afStack_58[uVar16 + 2] = fVar2;
    afStack_58[uVar16 + 6] = fVar2;
    afStack_58[uVar11 + 4] = fVar1;
    afStack_58[uVar11 + 6] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16 + 4] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16] = fVar1;
    afStack_58[uVar11 + 2] = fVar2;
    afStack_58[uVar11] = fVar2;
    FUN_802ef7a8(uVar15,1);
    local_f4 = param_4[3] + (pfVar17[1] - *(float *)(iVar13 + 0x50));
    local_f8 = *pfVar17 + *param_4;
    FUN_802efdec(&local_f8,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x14);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar12 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_fc = param_4[3];
    local_100 = *param_4;
    bVar3 = param_3[0x10];
    local_70 = local_100;
    local_6c = local_fc;
    FUN_802ed738(&local_108,*(int *)(param_3 + 0x14),0);
    iVar10 = (uint)bVar3 * 10;
    local_168[3] = (float)local_104;
    uVar15 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar15 + iVar10 + 4];
    uVar21 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 4];
    uVar11 = (byte)(&DAT_8039ce50)[uVar15 + iVar10] - uVar20;
    uStack_34 = uVar21;
    fVar1 = (float)((double)CONCAT44(local_30,uVar20) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 6] - uVar21);
    local_168[2] = local_108;
    fVar2 = (float)((double)CONCAT44(local_38,uVar21) - DOUBLE_805774a8);
    uStack_2c = uVar11 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 2];
    uVar9 = CONCAT44(local_30,uVar11);
    fVar5 = local_168[uVar15 + 2];
    afStack_58[uVar16] = fVar2;
    afStack_58[uVar16 + 4] = fVar2;
    dVar6 = (double)CONCAT44(local_38,uVar21);
    afStack_58[uVar15 + 6] = fVar1;
    dVar7 = (double)CONCAT44(local_38,uVar20);
    uStack_34 = uVar20;
    afStack_58[uVar15 + 4] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 6] = fVar1;
    afStack_58[uVar16 + 2] = fVar1;
    afStack_58[uVar15] = fVar2;
    afStack_58[uVar15 + 2] = fVar2;
    FUN_802ef7a8(uVar12,1);
    local_110 = *pfVar17;
    local_10c = param_4[3] + (pfVar17[1] - *(float *)(iVar13 + 0x50));
    FUN_802efdec(&local_110,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x24);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar12 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_118 = *param_4;
    bVar3 = param_3[0x20];
    local_114 = (*(float *)(iVar13 + 0x50) - param_4[2]) - param_4[3];
    local_70 = local_118;
    local_6c = local_114;
    FUN_802ed738(&local_120,*(int *)(param_3 + 0x24),0);
    iVar13 = (uint)bVar3 * 10;
    local_168[1] = (float)local_11c;
    uVar15 = (uint)(byte)(&DAT_8039ce59)[iVar13];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar13];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar15 + iVar13 + 4];
    uVar21 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar13 + 4];
    uVar11 = (byte)(&DAT_8039ce50)[uVar15 + iVar13] - uVar20;
    uStack_34 = uVar21;
    fVar1 = (float)((double)CONCAT44(local_30,uVar20) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar13 + 6] - uVar21);
    local_168[0] = local_120;
    fVar2 = (float)((double)CONCAT44(local_38,uVar21) - DOUBLE_805774a8);
    uStack_2c = uVar11 ^ 0x80000000;
    fVar4 = local_168[uVar16];
    uVar9 = CONCAT44(local_30,uVar11);
    fVar5 = local_168[uVar15];
    afStack_58[uVar16] = fVar2;
    afStack_58[uVar16 + 4] = fVar2;
    dVar6 = (double)CONCAT44(local_38,uVar21);
    afStack_58[uVar15 + 6] = fVar1;
    dVar7 = (double)CONCAT44(local_38,uVar20);
    uStack_34 = uVar20;
    afStack_58[uVar15 + 4] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 6] = fVar1;
    afStack_58[uVar16 + 2] = fVar1;
    afStack_58[uVar15] = fVar2;
    afStack_58[uVar15 + 2] = fVar2;
    FUN_802ef7a8(uVar12,1);
    local_128 = *pfVar17;
    local_124 = pfVar17[1] - param_4[2];
    FUN_802efdec(local_168 + 0x10,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  }
  FUN_80255a48();
  return;
}
