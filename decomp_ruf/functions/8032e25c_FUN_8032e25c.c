// ===== 8032e25c FUN_8032e25c =====

/* WARNING: Removing unreachable block (ram,0x8032e5e0) */
/* WARNING: Removing unreachable block (ram,0x8032e4c0) */
/* WARNING: Removing unreachable block (ram,0x8032e568) */
/* WARNING: Removing unreachable block (ram,0x8032e538) */
/* WARNING: Removing unreachable block (ram,0x8032e58c) */
/* WARNING: Removing unreachable block (ram,0x8032e498) */
/* WARNING: Removing unreachable block (ram,0x8032e530) */
/* WARNING: Removing unreachable block (ram,0x8032e4f4) */
/* WARNING: Removing unreachable block (ram,0x8032e580) */
/* WARNING: Removing unreachable block (ram,0x8032e4dc) */
/* WARNING: Removing unreachable block (ram,0x8032e57c) */
/* WARNING: Removing unreachable block (ram,0x8032e49c) */
/* WARNING: Removing unreachable block (ram,0x8032e564) */
/* WARNING: Removing unreachable block (ram,0x8032e48c) */
/* WARNING: Removing unreachable block (ram,0x8032e4bc) */
/* WARNING: Removing unreachable block (ram,0x8032e598) */
/* WARNING: Removing unreachable block (ram,0x8032e558) */
/* WARNING: Removing unreachable block (ram,0x8032e4d8) */
/* WARNING: Removing unreachable block (ram,0x8032e4a4) */
/* WARNING: Removing unreachable block (ram,0x8032e588) */
/* WARNING: Removing unreachable block (ram,0x8032e570) */
/* WARNING: Removing unreachable block (ram,0x8032e54c) */
/* WARNING: Removing unreachable block (ram,0x8032e540) */
/* WARNING: Removing unreachable block (ram,0x8032e4e8) */
/* WARNING: Removing unreachable block (ram,0x8032e4e4) */
/* WARNING: Removing unreachable block (ram,0x8032e4d0) */
/* WARNING: Removing unreachable block (ram,0x8032e4cc) */
/* WARNING: Removing unreachable block (ram,0x8032e4c4) */
/* WARNING: Removing unreachable block (ram,0x8032e4b4) */
/* WARNING: Removing unreachable block (ram,0x8032e4b0) */
/* WARNING: Removing unreachable block (ram,0x8032e4a8) */
/* WARNING: Removing unreachable block (ram,0x8032e3ac) */
/* WARNING: Removing unreachable block (ram,0x8032e3e4) */
/* WARNING: Removing unreachable block (ram,0x8032e33c) */
/* WARNING: Removing unreachable block (ram,0x8032e3e0) */
/* WARNING: Removing unreachable block (ram,0x8032e354) */
/* WARNING: Removing unreachable block (ram,0x8032e414) */
/* WARNING: Removing unreachable block (ram,0x8032e3ec) */
/* WARNING: Removing unreachable block (ram,0x8032e3c8) */
/* WARNING: Removing unreachable block (ram,0x8032e370) */
/* WARNING: Removing unreachable block (ram,0x8032e348) */
/* WARNING: Removing unreachable block (ram,0x8032e32c) */
/* WARNING: Removing unreachable block (ram,0x8032e314) */
/* WARNING: Removing unreachable block (ram,0x8032e408) */
/* WARNING: Removing unreachable block (ram,0x8032e404) */
/* WARNING: Removing unreachable block (ram,0x8032e3fc) */
/* WARNING: Removing unreachable block (ram,0x8032e3f8) */
/* WARNING: Removing unreachable block (ram,0x8032e3f0) */
/* WARNING: Removing unreachable block (ram,0x8032e3dc) */
/* WARNING: Removing unreachable block (ram,0x8032e3d4) */
/* WARNING: Removing unreachable block (ram,0x8032e3cc) */
/* WARNING: Removing unreachable block (ram,0x8032e3c4) */
/* WARNING: Removing unreachable block (ram,0x8032e3bc) */
/* WARNING: Removing unreachable block (ram,0x8032e3b4) */
/* WARNING: Removing unreachable block (ram,0x8032e364) */
/* WARNING: Removing unreachable block (ram,0x8032e360) */
/* WARNING: Removing unreachable block (ram,0x8032e358) */
/* WARNING: Removing unreachable block (ram,0x8032e34c) */
/* WARNING: Removing unreachable block (ram,0x8032e340) */
/* WARNING: Removing unreachable block (ram,0x8032e338) */
/* WARNING: Removing unreachable block (ram,0x8032e330) */
/* WARNING: Removing unreachable block (ram,0x8032e324) */
/* WARNING: Removing unreachable block (ram,0x8032e320) */
/* WARNING: Removing unreachable block (ram,0x8032e318) */
/* WARNING: Removing unreachable block (ram,0x8032e308) */
/* WARNING: Removing unreachable block (ram,0x8032e26c) */
/* WARNING: Removing unreachable block (ram,0x8032e548) */
/* WARNING: Removing unreachable block (ram,0x8032e550) */
/* WARNING: Removing unreachable block (ram,0x8032e560) */
/* WARNING: Removing unreachable block (ram,0x8032e574) */

void FUN_8032e25c(undefined4 param_1,undefined4 param_2,float *param_3,uint param_4,uint param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *extraout_r4;
  int iVar4;
  double dVar5;
  double dVar6;
  
  FUN_80255a0c();
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,param_5 ^ 0x80000000) - DOUBLE_80577cb8);
  dVar6 = (double)(float)(1.0 / dVar5);
  dVar5 = -(dVar5 * dVar6 * dVar6 - (dVar6 + dVar6));
  FUN_80250b74(0x98,0,(short)(param_5 << 1) + 2);
  if ((param_4 & 4) == 0) {
    iVar4 = 0;
    if (-1 < (int)param_5) {
      iVar3 = param_5 + 1;
      do {
        fVar1 = *param_6;
        fVar2 = param_6[1];
        DAT_cc008000 = param_3[3] * fVar2 + param_3[6] * fVar1 + *param_3;
        DAT_cc008000 = param_3[4] * fVar2 + param_3[7] * fVar1 + param_3[1];
        DAT_cc008000 = param_3[5] * fVar2 + param_3[8] * fVar1 + param_3[2];
        if ((param_4 & 1) != 0) {
          DAT_cc008000 = (float)(dVar5 * (double)(float)((double)(CONCAT44(0x43300000,iVar4) ^
                                                                 0x80000000) - DOUBLE_80577cb8));
          DAT_cc008000 = param_3[9];
        }
        DAT_cc008000 = extraout_r4[3] * fVar2 + extraout_r4[6] * fVar1 + *extraout_r4;
        DAT_cc008000 = extraout_r4[4] * fVar2 + extraout_r4[7] * fVar1 + extraout_r4[1];
        DAT_cc008000 = extraout_r4[5] * fVar2 + extraout_r4[8] * fVar1 + extraout_r4[2];
        if ((param_4 & 1) != 0) {
          DAT_cc008000 = (float)(dVar5 * (double)(float)((double)(CONCAT44(0x43300000,iVar4) ^
                                                                 0x80000000) - DOUBLE_80577cb8));
          DAT_cc008000 = extraout_r4[9];
        }
        param_6 = param_6 + 2;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else {
    iVar4 = 0;
    if (-1 < (int)param_5) {
      iVar3 = param_5 + 1;
      do {
        fVar1 = *param_6;
        fVar2 = param_6[1];
        DAT_cc008000 = extraout_r4[3] * fVar2 + extraout_r4[6] * fVar1 + *extraout_r4;
        DAT_cc008000 = extraout_r4[4] * fVar2 + extraout_r4[7] * fVar1 + extraout_r4[1];
        DAT_cc008000 = extraout_r4[5] * fVar2 + extraout_r4[8] * fVar1 + extraout_r4[2];
        if ((param_4 & 1) != 0) {
          DAT_cc008000 = (float)(dVar5 * (double)(float)((double)(CONCAT44(0x43300000,iVar4) ^
                                                                 0x80000000) - DOUBLE_80577cb8));
          DAT_cc008000 = extraout_r4[9];
        }
        DAT_cc008000 = param_3[3] * fVar2 + param_3[6] * fVar1 + *param_3;
        DAT_cc008000 = param_3[4] * fVar2 + param_3[7] * fVar1 + param_3[1];
        DAT_cc008000 = param_3[5] * fVar2 + param_3[8] * fVar1 + param_3[2];
        if ((param_4 & 1) != 0) {
          DAT_cc008000 = (float)(dVar5 * (double)(float)((double)(CONCAT44(0x43300000,iVar4) ^
                                                                 0x80000000) - DOUBLE_80577cb8));
          DAT_cc008000 = param_3[9];
        }
        param_6 = param_6 + 2;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_80255a58();
  return;
}
