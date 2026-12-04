// ===== 801597c4 FUN_801597c4 =====

/* WARNING: Removing unreachable block (ram,0x80159804) */
/* WARNING: Removing unreachable block (ram,0x801597d4) */

uint FUN_801597c4(int param_1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)ABS(*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18));
  dVar2 = FUN_80159310();
  uVar1 = countLeadingZeros((uint)(dVar2 < dVar3));
  return uVar1 >> 5;
}
