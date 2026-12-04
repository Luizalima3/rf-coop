// ===== 802d3ef4 FUN_802d3ef4 =====

/* WARNING: Removing unreachable block (ram,0x802d44b0) */
/* WARNING: Removing unreachable block (ram,0x802d3f04) */

void FUN_802d3ef4(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar18;
  float local_d8 [4];
  float local_c8 [4];
  float local_b8 [4];
  float local_a8 [4];
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float afStack_78 [8];
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar18 = FUN_802559e8();
  iVar10 = (int)((ulonglong)uVar18 >> 0x20);
  pfVar13 = (float *)uVar18;
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  uVar11 = FUN_802cba28((int *)0x0,param_5);
  uVar12 = (**(code **)(**(int **)(param_3 + 4) + 0xc))(*(int **)(param_3 + 4),uVar11,param_5);
  FUN_802cbae4(uVar12,1);
  FUN_802d08c8(&local_90,*(int *)(param_3 + 4),0);
  uVar16 = (uint)DAT_80399f61;
  uVar17 = (uint)DAT_80399f60;
  uStack_54 = (uint)(byte)(&DAT_80399f58)[uVar16];
  uVar15 = (uint)(byte)(&DAT_80399f58)[uVar17];
  uVar14 = *(byte *)(uVar16 + 0x80399f5c) - uStack_54;
  uVar8 = CONCAT44(local_50,(byte)(&DAT_80399f5a)[uVar17] - uVar15);
  uStack_4c = uVar14 ^ 0x80000000;
  uVar9 = CONCAT44(local_50,uVar14);
  fVar1 = (float)((double)CONCAT44(local_50,uStack_54) - DAT_80348aa0);
  fVar2 = (float)((double)CONCAT44(local_58,uVar15) - DAT_80348aa0);
  dVar6 = (double)CONCAT44(local_58,uVar15);
  dVar7 = (double)CONCAT44(local_58,uStack_54);
  local_88 = 0xffffffff;
  fVar3 = param_4[2];
  local_84 = 0xffffffff;
  local_80 = 0xffffffff;
  local_7c = 0xffffffff;
  local_a8[2] = (float)DAT_80348a98;
  local_a8[3] = (float)DAT_80348a98;
  local_98 = *pfVar13;
  local_94 = pfVar13[1];
  local_a8[0] = local_90;
  local_a8[2] = *(float *)(iVar10 + 0x4c) - param_4[1];
  local_a8[1] = (float)local_8c;
  fVar4 = local_a8[uVar17];
  fVar5 = local_a8[uVar16];
  afStack_78[uVar17 + 4] = fVar2;
  afStack_78[uVar17] = fVar2;
  afStack_78[uVar16 + 2] = fVar1;
  afStack_78[uVar16] = fVar1;
  fVar1 = (float)(dVar6 - DAT_80348aa0) +
          local_a8[2] / ((float)((double)(uVar8 ^ 0x80000000) - DAT_80348aa8) * fVar4);
  fVar2 = (float)(dVar7 - DAT_80348aa0) +
          fVar3 / ((float)((double)(uVar9 ^ 0x80000000) - DAT_80348aa8) * fVar5);
  afStack_78[uVar17 + 2] = fVar1;
  afStack_78[uVar17 + 6] = fVar1;
  afStack_78[uVar16 + 4] = fVar2;
  afStack_78[uVar16 + 6] = fVar2;
  local_a8[3] = fVar3;
  FUN_802cc128(&local_98,local_a8 + 2,1,afStack_78,
               (undefined1 *)((uint)&local_88 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  uVar16 = (uint)DAT_80399f6b;
  uVar17 = (uint)DAT_80399f6a;
  uVar14 = (uint)(byte)(&DAT_80399f64)[uVar16];
  uStack_54 = (uint)(byte)(&DAT_80399f64)[uVar17];
  local_a8[2] = param_4[1];
  local_b8[2] = (*pfVar13 + *(float *)(iVar10 + 0x4c)) - local_a8[2];
  local_b8[3] = pfVar13[1];
  uVar15 = *(byte *)(uVar16 + 0x80399f68) - uVar14;
  uVar8 = CONCAT44(local_50,(byte)(&DAT_80399f62)[uVar17] - uStack_54);
  local_b8[0] = local_90;
  local_b8[1] = (float)local_8c;
  fVar1 = (float)((double)CONCAT44(local_50,uVar14) - DAT_80348aa0);
  uStack_4c = uVar15 ^ 0x80000000;
  fVar3 = local_b8[uVar17];
  uVar9 = CONCAT44(local_50,uVar15);
  fVar4 = local_b8[uVar16];
  dVar6 = (double)CONCAT44(local_58,uStack_54);
  local_a8[3] = *(float *)(iVar10 + 0x50) - param_4[3];
  fVar2 = (float)((double)CONCAT44(local_58,uStack_54) - DAT_80348aa0);
  dVar7 = (double)CONCAT44(local_58,uVar14);
  uStack_54 = uVar14;
  afStack_78[uVar17 + 6] = fVar2;
  afStack_78[uVar17 + 2] = fVar2;
  afStack_78[uVar16] = fVar1;
  afStack_78[uVar16 + 2] = fVar1;
  fVar1 = (float)(dVar6 - DAT_80348aa0) +
          local_a8[2] / ((float)((double)(uVar8 ^ 0x80000000) - DAT_80348aa8) * fVar3);
  afStack_78[uVar17] = fVar1;
  fVar2 = (float)(dVar7 - DAT_80348aa0) +
          local_a8[3] / ((float)((double)(uVar9 ^ 0x80000000) - DAT_80348aa8) * fVar4);
  afStack_78[uVar17 + 4] = fVar1;
  afStack_78[uVar16 + 6] = fVar2;
  afStack_78[uVar16 + 4] = fVar2;
  local_98 = local_b8[2];
  local_94 = local_b8[3];
  FUN_802cc128(&local_98,local_a8 + 2,1,afStack_78,
               (undefined1 *)((uint)&local_88 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  uVar16 = (uint)DAT_80399f89;
  uVar17 = (uint)DAT_80399f88;
  uVar14 = (uint)(byte)(&DAT_80399f86)[uVar16];
  local_a8[3] = param_4[3];
  local_c8[3] = (pfVar13[1] + *(float *)(iVar10 + 0x50)) - local_a8[3];
  uStack_54 = (uint)(byte)(&DAT_80399f86)[uVar17];
  uVar15 = *(byte *)(uVar16 + 0x80399f82) - uVar14;
  local_98 = *pfVar13 + *param_4;
  uVar8 = CONCAT44(local_50,(byte)(&DAT_80399f84)[uVar17] - uStack_54);
  fVar1 = (float)((double)CONCAT44(local_50,uVar14) - DAT_80348aa0);
  local_94 = local_c8[3];
  uStack_4c = uVar15 ^ 0x80000000;
  local_a8[2] = *(float *)(iVar10 + 0x4c) - *param_4;
  uVar9 = CONCAT44(local_50,uVar15);
  local_c8[0] = local_90;
  local_c8[1] = (float)local_8c;
  fVar3 = local_c8[uVar17];
  local_c8[2] = local_98;
  fVar2 = (float)((double)CONCAT44(local_58,uStack_54) - DAT_80348aa0);
  fVar4 = local_c8[uVar16];
  dVar6 = (double)CONCAT44(local_58,uStack_54);
  afStack_78[uVar17 + 2] = fVar2;
  afStack_78[uVar17 + 6] = fVar2;
  uStack_54 = uVar14;
  afStack_78[uVar16 + 4] = fVar1;
  dVar7 = (double)CONCAT44(local_58,uStack_54);
  afStack_78[uVar16 + 6] = fVar1;
  fVar1 = (float)(dVar6 - DAT_80348aa0) +
          local_a8[2] / ((float)((double)(uVar8 ^ 0x80000000) - DAT_80348aa8) * fVar3);
  afStack_78[uVar17 + 4] = fVar1;
  fVar2 = (float)(dVar7 - DAT_80348aa0) +
          local_a8[3] / ((float)((double)(uVar9 ^ 0x80000000) - DAT_80348aa8) * fVar4);
  afStack_78[uVar17] = fVar1;
  afStack_78[uVar16 + 2] = fVar2;
  afStack_78[uVar16] = fVar2;
  FUN_802cc128(&local_98,local_a8 + 2,1,afStack_78,
               (undefined1 *)((uint)&local_88 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  uVar15 = (uint)DAT_80399f75;
  local_d8[2] = *pfVar13;
  uVar16 = (uint)DAT_80399f74;
  uStack_54 = (uint)(byte)(&DAT_80399f70)[uVar15];
  uVar17 = (uint)(byte)(&DAT_80399f70)[uVar16];
  uVar14 = *(byte *)(uVar15 + 0x80399f6c) - uStack_54;
  local_d8[3] = pfVar13[1] + param_4[2];
  uVar8 = CONCAT44(local_50,(byte)(&DAT_80399f72)[uVar16] - uVar17);
  local_d8[0] = local_90;
  uStack_4c = uVar14 ^ 0x80000000;
  local_a8[2] = *param_4;
  uVar9 = CONCAT44(local_50,uVar14);
  local_d8[1] = (float)local_8c;
  fVar1 = (float)((double)CONCAT44(local_50,uStack_54) - DAT_80348aa0);
  fVar3 = local_d8[uVar16];
  fVar4 = local_d8[uVar15];
  dVar6 = (double)CONCAT44(local_58,uVar17);
  local_a8[3] = *(float *)(iVar10 + 0x50) - param_4[2];
  fVar2 = (float)((double)CONCAT44(local_58,uVar17) - DAT_80348aa0);
  dVar7 = (double)CONCAT44(local_58,uStack_54);
  afStack_78[uVar16] = fVar2;
  afStack_78[uVar16 + 4] = fVar2;
  afStack_78[uVar15 + 6] = fVar1;
  afStack_78[uVar15 + 4] = fVar1;
  fVar1 = (float)(dVar6 - DAT_80348aa0) +
          local_a8[2] / ((float)((double)(uVar8 ^ 0x80000000) - DAT_80348aa8) * fVar3);
  afStack_78[uVar16 + 6] = fVar1;
  fVar2 = (float)(dVar7 - DAT_80348aa0) +
          local_a8[3] / ((float)((double)(uVar9 ^ 0x80000000) - DAT_80348aa8) * fVar4);
  afStack_78[uVar16 + 2] = fVar1;
  afStack_78[uVar15] = fVar2;
  afStack_78[uVar15 + 2] = fVar2;
  local_98 = local_d8[2];
  local_94 = local_d8[3];
  FUN_802cc128(&local_98,local_a8 + 2,1,afStack_78,
               (undefined1 *)((uint)&local_88 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  FUN_80255a34();
  return;
}
