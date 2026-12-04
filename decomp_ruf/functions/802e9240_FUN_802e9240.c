// ===== 802e9240 FUN_802e9240 =====

void FUN_802e9240(undefined4 param_1,undefined4 param_2,byte *param_3,float *param_4,int param_5)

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
  float local_d8 [4];
  float local_c8 [4];
  float local_b8 [4];
  float local_a8 [4];
  float local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float afStack_60 [8];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  
  uVar22 = FUN_802559fc();
  iVar13 = (int)((ulonglong)uVar22 >> 0x20);
  pfVar17 = (float *)uVar22;
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  local_70 = 0xffffffff;
  local_6c = 0xffffffff;
  local_68 = 0xffffffff;
  local_64 = 0xffffffff;
  local_80 = FLOAT_805774a0;
  local_7c = FLOAT_805774a0;
  uVar14 = FUN_802ef6ec((int *)0x0,param_5);
  piVar18 = *(int **)(param_3 + 4);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_78 = *pfVar17;
    local_74 = pfVar17[1];
    local_7c = param_4[2];
    bVar3 = *param_3;
    local_80 = *(float *)(iVar13 + 0x4c) - param_4[1];
    FUN_802ed738(&local_88,*(int *)(param_3 + 4),0);
    iVar10 = (uint)bVar3 * 10;
    local_a8[0] = local_88;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_3c = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10];
    pbVar19 = &DAT_8039ce50 + uVar16 + iVar10;
    uVar20 = (uint)*pbVar19;
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 4] - uStack_3c;
    fVar1 = (float)((double)CONCAT44(local_38,uStack_3c) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_38,pbVar19[2] - uVar20);
    local_a8[1] = (float)local_84;
    uStack_34 = uVar12 ^ 0x80000000;
    fVar4 = local_a8[uVar16];
    uVar9 = CONCAT44(local_38,uVar12);
    fVar5 = local_a8[uVar11];
    dVar6 = (double)CONCAT44(local_40,uVar20);
    fVar2 = (float)((double)CONCAT44(local_40,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_40,uStack_3c);
    afStack_60[uVar16 + 4] = fVar2;
    afStack_60[uVar16] = fVar2;
    afStack_60[uVar11 + 2] = fVar1;
    afStack_60[uVar11] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_80 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_60[uVar16 + 2] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_7c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_60[uVar16 + 6] = fVar1;
    afStack_60[uVar11 + 4] = fVar2;
    afStack_60[uVar11 + 6] = fVar2;
    FUN_802ef7a8(uVar15,1);
    FUN_802efdec(&local_78,&local_80,1,afStack_60,
                 (undefined1 *)((uint)&local_70 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0xc);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_b8[3] = pfVar17[1];
    local_80 = param_4[1];
    local_b8[2] = (*pfVar17 + *(float *)(iVar13 + 0x4c)) - local_80;
    bVar3 = param_3[8];
    local_7c = *(float *)(iVar13 + 0x50) - param_4[3];
    local_78 = local_b8[2];
    local_74 = local_b8[3];
    FUN_802ed738(&local_90,*(int *)(param_3 + 0xc),0);
    iVar10 = (uint)bVar3 * 10;
    local_b8[0] = local_90;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_3c = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 2];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6] - uStack_3c;
    fVar1 = (float)((double)CONCAT44(local_38,uStack_3c) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_38,(byte)(&DAT_8039ce50)[uVar16 + iVar10] - uVar20);
    local_b8[1] = (float)local_8c;
    uStack_34 = uVar12 ^ 0x80000000;
    fVar4 = local_b8[uVar16];
    uVar9 = CONCAT44(local_38,uVar12);
    fVar5 = local_b8[uVar11];
    dVar6 = (double)CONCAT44(local_40,uVar20);
    dVar7 = (double)CONCAT44(local_40,uStack_3c);
    fVar2 = (float)((double)CONCAT44(local_40,uVar20) - DOUBLE_805774a8);
    afStack_60[uVar16 + 6] = fVar2;
    afStack_60[uVar16 + 2] = fVar2;
    afStack_60[uVar11] = fVar1;
    afStack_60[uVar11 + 2] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_80 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_60[uVar16] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_7c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_60[uVar16 + 4] = fVar1;
    afStack_60[uVar11 + 6] = fVar2;
    afStack_60[uVar11 + 4] = fVar2;
    FUN_802ef7a8(uVar15,1);
    FUN_802efdec(&local_78,&local_80,1,afStack_60,
                 (undefined1 *)((uint)&local_70 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x1c);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_7c = param_4[3];
    bVar3 = param_3[0x18];
    local_c8[3] = local_7c + (pfVar17[1] - *(float *)(iVar13 + 0x50));
    local_c8[2] = *pfVar17 + *param_4;
    local_80 = *(float *)(iVar13 + 0x4c) - *param_4;
    local_78 = local_c8[2];
    local_74 = local_c8[3];
    FUN_802ed738(&local_98,*(int *)(param_3 + 0x1c),0);
    iVar10 = (uint)bVar3 * 10;
    local_c8[0] = local_98;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_3c = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 6];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2] - uStack_3c;
    fVar1 = (float)((double)CONCAT44(local_38,uStack_3c) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_38,(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 4] - uVar20);
    local_c8[1] = (float)local_94;
    uStack_34 = uVar12 ^ 0x80000000;
    fVar4 = local_c8[uVar16];
    uVar9 = CONCAT44(local_38,uVar12);
    fVar5 = local_c8[uVar11];
    dVar6 = (double)CONCAT44(local_40,uVar20);
    fVar2 = (float)((double)CONCAT44(local_40,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_40,uStack_3c);
    afStack_60[uVar16 + 2] = fVar2;
    afStack_60[uVar16 + 6] = fVar2;
    afStack_60[uVar11 + 4] = fVar1;
    afStack_60[uVar11 + 6] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_80 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_60[uVar16 + 4] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_7c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_60[uVar16] = fVar1;
    afStack_60[uVar11 + 2] = fVar2;
    afStack_60[uVar11] = fVar2;
    FUN_802ef7a8(uVar15,1);
    FUN_802efdec(&local_78,&local_80,1,afStack_60,
                 (undefined1 *)((uint)&local_70 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x14);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar12 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_d8[2] = *pfVar17;
    local_d8[3] = pfVar17[1] - param_4[2];
    local_80 = *param_4;
    bVar3 = param_3[0x10];
    local_7c = *(float *)(iVar13 + 0x50) - param_4[2];
    local_78 = local_d8[2];
    local_74 = local_d8[3];
    FUN_802ed738(local_a8 + 2,*(int *)(param_3 + 0x14),0);
    iVar13 = (uint)bVar3 * 10;
    local_d8[1] = local_a8[3];
    uVar15 = (uint)(byte)(&DAT_8039ce59)[iVar13];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar13];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar15 + iVar13 + 4];
    uVar21 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar13 + 4];
    uVar11 = (byte)(&DAT_8039ce50)[uVar15 + iVar13] - uVar20;
    uStack_3c = uVar21;
    fVar1 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_38,(byte)(&DAT_8039ce50)[uVar16 + iVar13 + 6] - uVar21);
    local_d8[0] = local_a8[2];
    fVar2 = (float)((double)CONCAT44(local_40,uVar21) - DOUBLE_805774a8);
    uStack_34 = uVar11 ^ 0x80000000;
    fVar4 = local_d8[uVar16];
    uVar9 = CONCAT44(local_38,uVar11);
    fVar5 = local_d8[uVar15];
    afStack_60[uVar16] = fVar2;
    afStack_60[uVar16 + 4] = fVar2;
    dVar6 = (double)CONCAT44(local_40,uVar21);
    afStack_60[uVar15 + 6] = fVar1;
    dVar7 = (double)CONCAT44(local_40,uVar20);
    uStack_3c = uVar20;
    afStack_60[uVar15 + 4] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_80 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_7c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_60[uVar16 + 6] = fVar1;
    afStack_60[uVar16 + 2] = fVar1;
    afStack_60[uVar15] = fVar2;
    afStack_60[uVar15 + 2] = fVar2;
    FUN_802ef7a8(uVar12,1);
    FUN_802efdec(&local_78,&local_80,1,afStack_60,
                 (undefined1 *)((uint)&local_70 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  }
  FUN_80255a48();
  return;
}
