// ===== 802511fc FUN_802511fc =====

/* WARNING: Removing unreachable block (ram,0x80251404) */
/* WARNING: Removing unreachable block (ram,0x802513fc) */
/* WARNING: Removing unreachable block (ram,0x802513f4) */
/* WARNING: Removing unreachable block (ram,0x802513ec) */
/* WARNING: Removing unreachable block (ram,0x80251224) */
/* WARNING: Removing unreachable block (ram,0x8025121c) */
/* WARNING: Removing unreachable block (ram,0x80251214) */
/* WARNING: Removing unreachable block (ram,0x8025120c) */

double FUN_802511fc(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar6 = (double)((float)((double)CONCAT44(0x43300000,param_2) - DOUBLE_80576cb8) /
                  (float)((double)CONCAT44(0x43300000,param_1) - DOUBLE_80576cb8));
  uVar2 = FUN_802558e4((double)(float)((double)FLOAT_80576cb0 / dVar6));
  uVar2 = uVar2 & 0x1ff;
  uVar1 = (param_1 - 1) * 0x100;
  uVar3 = uVar1 / uVar2;
  uVar4 = uVar3 + 1;
  if ((0x80 < uVar2) && (uVar2 < 0x100)) {
    for (; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
    }
    if (param_1 == (param_1 / uVar2) * uVar2) {
      uVar4 = uVar3 + 2;
    }
  }
  if (0x400 < uVar4) {
    uVar4 = 0x400;
  }
  dVar9 = (double)FLOAT_80576cb0;
  uVar2 = param_2;
  dVar8 = DOUBLE_80576cb8;
  while (param_2 < uVar4) {
    uVar2 = uVar2 - 1;
    dVar6 = (double)((float)((double)CONCAT44(0x43300000,uVar2) - dVar8) /
                    (float)((double)CONCAT44(0x43300000,param_1) - dVar8));
    uVar3 = FUN_802558e4((double)(float)(dVar9 / dVar6));
    uVar3 = uVar3 & 0x1ff;
    uVar5 = uVar1 / uVar3;
    uVar4 = uVar5 + 1;
    if ((0x80 < uVar3) && (uVar3 < 0x100)) {
      for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1) {
      }
      if (param_1 == (param_1 / uVar3) * uVar3) {
        uVar4 = uVar5 + 2;
      }
    }
    if (0x400 < uVar4) {
      uVar4 = 0x400;
    }
  }
  dVar10 = (double)FLOAT_80576cb0;
  dVar8 = dVar6;
  dVar9 = DOUBLE_80576cb8;
  while (uVar4 < param_2) {
    uVar2 = uVar2 + 1;
    dVar7 = (double)((float)((double)CONCAT44(0x43300000,uVar2) - dVar9) /
                    (float)((double)CONCAT44(0x43300000,param_1) - dVar9));
    dVar6 = dVar8;
    uVar3 = FUN_802558e4((double)(float)(dVar10 / dVar7));
    uVar3 = uVar3 & 0x1ff;
    uVar5 = uVar1 / uVar3;
    uVar4 = uVar5 + 1;
    if ((0x80 < uVar3) && (uVar3 < 0x100)) {
      for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1) {
      }
      if (param_1 == (param_1 / uVar3) * uVar3) {
        uVar4 = uVar5 + 2;
      }
    }
    dVar8 = dVar7;
    if (0x400 < uVar4) {
      uVar4 = 0x400;
    }
  }
  return dVar6;
}
