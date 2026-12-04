// ===== 803316a0 FUN_803316a0 =====

/* WARNING: Removing unreachable block (ram,0x80331874) */
/* WARNING: Removing unreachable block (ram,0x80331820) */
/* WARNING: Removing unreachable block (ram,0x8033181c) */
/* WARNING: Removing unreachable block (ram,0x80331818) */
/* WARNING: Removing unreachable block (ram,0x80331814) */
/* WARNING: Removing unreachable block (ram,0x80331810) */
/* WARNING: Removing unreachable block (ram,0x803317f8) */
/* WARNING: Removing unreachable block (ram,0x803317e8) */
/* WARNING: Removing unreachable block (ram,0x803317cc) */
/* WARNING: Removing unreachable block (ram,0x803317c0) */
/* WARNING: Removing unreachable block (ram,0x803317b4) */
/* WARNING: Removing unreachable block (ram,0x803317b0) */
/* WARNING: Removing unreachable block (ram,0x803317a8) */
/* WARNING: Removing unreachable block (ram,0x803317a0) */
/* WARNING: Removing unreachable block (ram,0x8033179c) */
/* WARNING: Removing unreachable block (ram,0x8033178c) */
/* WARNING: Removing unreachable block (ram,0x8033177c) */
/* WARNING: Removing unreachable block (ram,0x80331770) */
/* WARNING: Removing unreachable block (ram,0x80331758) */
/* WARNING: Removing unreachable block (ram,0x80331754) */
/* WARNING: Removing unreachable block (ram,0x80331750) */
/* WARNING: Removing unreachable block (ram,0x80331748) */
/* WARNING: Removing unreachable block (ram,0x80331744) */
/* WARNING: Removing unreachable block (ram,0x80331738) */
/* WARNING: Removing unreachable block (ram,0x8033172c) */
/* WARNING: Removing unreachable block (ram,0x80331728) */
/* WARNING: Removing unreachable block (ram,0x80331724) */
/* WARNING: Removing unreachable block (ram,0x8033171c) */
/* WARNING: Removing unreachable block (ram,0x80331718) */
/* WARNING: Removing unreachable block (ram,0x8033170c) */
/* WARNING: Removing unreachable block (ram,0x80331708) */
/* WARNING: Removing unreachable block (ram,0x80331700) */
/* WARNING: Removing unreachable block (ram,0x803316f8) */
/* WARNING: Removing unreachable block (ram,0x803316f0) */
/* WARNING: Removing unreachable block (ram,0x803316e4) */
/* WARNING: Removing unreachable block (ram,0x803316dc) */
/* WARNING: Removing unreachable block (ram,0x803316d0) */
/* WARNING: Removing unreachable block (ram,0x803316cc) */
/* WARNING: Removing unreachable block (ram,0x803316c4) */
/* WARNING: Removing unreachable block (ram,0x803316a8) */

void FUN_803316a0(undefined4 param_1,float *param_2,float *param_3,float *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = FLOAT_80577d00 * FLOAT_80577cf4;
  fVar3 = FLOAT_80577d00 + (fVar2 - FLOAT_80577cf4);
  fVar4 = FLOAT_80577d00 + FLOAT_80577d04 * FLOAT_80577cf4 + FLOAT_80577cf4;
  DAT_cc008000 = *param_2 * fVar3 + *param_3 * fVar4 + *param_4 * fVar2;
  DAT_cc008000 = param_2[1] * fVar3 + param_3[1] * fVar4 + param_4[1] * fVar2;
  fVar1 = param_4[6] * fVar2 + param_2[6] * fVar3 + param_3[6] * fVar4;
  DAT_cc008000 = param_2[2] * fVar3 + param_3[2] * fVar4 + param_4[2] * fVar2;
  if ((param_5 & 1) != 0) {
    DAT_cc008000 = FLOAT_80577cf4;
    DAT_cc008000 = fVar1;
  }
  DAT_cc008000 = param_2[3] * fVar3 + param_3[3] * fVar4 + param_4[3] * fVar2;
  DAT_cc008000 = param_2[4] * fVar3 + param_3[4] * fVar4 + param_4[4] * fVar2;
  DAT_cc008000 = param_2[5] * fVar3 + param_3[5] * fVar4 + param_4[5] * fVar2;
  if ((param_5 & 1) != 0) {
    DAT_cc008000 = FLOAT_80577cf0;
    DAT_cc008000 = fVar1;
  }
  return;
}
