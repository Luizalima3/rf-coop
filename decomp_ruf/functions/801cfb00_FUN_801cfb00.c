// ===== 801cfb00 FUN_801cfb00 =====

/* WARNING: Removing unreachable block (ram,0x801cfd9c) */
/* WARNING: Removing unreachable block (ram,0x801cfd94) */
/* WARNING: Removing unreachable block (ram,0x801cfd8c) */
/* WARNING: Removing unreachable block (ram,0x801cfd84) */
/* WARNING: Removing unreachable block (ram,0x801cfb28) */
/* WARNING: Removing unreachable block (ram,0x801cfb20) */
/* WARNING: Removing unreachable block (ram,0x801cfb18) */
/* WARNING: Removing unreachable block (ram,0x801cfb10) */

void FUN_801cfb00(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar7 = DOUBLE_80575ec0;
  fVar1 = FLOAT_80575f44 * *(float *)(param_1 + 0xdd0);
  *(undefined4 *)(param_1 + 0xe94) = 0;
  iVar4 = param_1;
  for (uVar5 = 0;
      (dVar8 = DOUBLE_80575ec0,
      (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar7) < fVar1 && ((int)uVar5 < 10))
      ; uVar5 = uVar5 + 1) {
    *(undefined4 *)(iVar4 + 0xe98) = 1;
    iVar4 = iVar4 + 4;
  }
  iVar4 = param_1 + uVar5 * 4;
  fVar1 = FLOAT_80575f44 * *(float *)(param_1 + 0xdd4);
  dVar7 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_80575ec0;
  for (; (dVar9 = DOUBLE_80575ec0,
         (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar8) < fVar1 + (float)dVar7 &&
         ((int)uVar5 < 10)); uVar5 = uVar5 + 1) {
    *(undefined4 *)(iVar4 + 0xe98) = 2;
    iVar4 = iVar4 + 4;
  }
  iVar4 = param_1 + uVar5 * 4;
  fVar1 = FLOAT_80575f44 * *(float *)(param_1 + 0xdd8);
  dVar7 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_80575ec0;
  for (; (dVar8 = DOUBLE_80575ec0,
         (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar9) < fVar1 + (float)dVar7 &&
         ((int)uVar5 < 10)); uVar5 = uVar5 + 1) {
    *(undefined4 *)(iVar4 + 0xe98) = 7;
    iVar4 = iVar4 + 4;
  }
  iVar4 = param_1 + uVar5 * 4;
  fVar1 = FLOAT_80575f44 * *(float *)(param_1 + 0xddc) +
          (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_80575ec0);
  for (; (dVar7 = DOUBLE_80575ec0,
         (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar8) < fVar1 &&
         ((int)uVar5 < 10)); uVar5 = uVar5 + 1) {
    *(undefined4 *)(iVar4 + 0xe98) = 6;
    iVar4 = iVar4 + 4;
  }
  if (fVar1 < FLOAT_80575ef0) {
    fVar1 = FLOAT_80575ef0 - fVar1;
    uVar5 = 0;
    iVar4 = param_1;
    while ((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar7) < fVar1) {
      *(undefined4 *)(iVar4 + 0xe98) = 0;
      iVar4 = iVar4 + 4;
      uVar5 = uVar5 + 1;
    }
  }
  iVar6 = 0;
  dVar9 = (double)FLOAT_80575e98;
  dVar10 = (double)FLOAT_80575f48;
  iVar4 = param_1;
  dVar7 = DOUBLE_80575ec8;
  dVar8 = DOUBLE_80575ec0;
  do {
    uVar5 = FUN_80040b64();
    uVar3 = *(undefined4 *)(iVar4 + 0xe98);
    iVar2 = iVar6 + (int)((double)((float)(dVar9 + (double)(float)((double)(CONCAT44(0x43300000,
                                                                                     9 - iVar6) ^
                                                                           0x80000000) - dVar8)) *
                                  (float)((double)CONCAT44(0x43300000,uVar5) - dVar7)) / dVar10);
    iVar6 = iVar6 + 1;
    iVar2 = param_1 + iVar2 * 4;
    *(undefined4 *)(iVar4 + 0xe98) = *(undefined4 *)(iVar2 + 0xe98);
    iVar4 = iVar4 + 4;
    *(undefined4 *)(iVar2 + 0xe98) = uVar3;
  } while (iVar6 < 8);
  return;
}
