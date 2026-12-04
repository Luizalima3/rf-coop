// ===== 80198e04 FUN_80198e04 =====

/* WARNING: Removing unreachable block (ram,0x80198e5c) */
/* WARNING: Removing unreachable block (ram,0x80198e14) */

void FUN_80198e04(double param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x80);
  if (((int)(uVar1 << 2 | uVar1 >> 0x1e) < 0) && ((int)(uVar1 << 4 | uVar1 >> 0x1c) < 0)) {
    while ((double)*(float *)(*(int *)(param_2 + 0x70) + 0x54) < param_1) {
      FUN_800355ac(*(int *)(param_2 + 0x70),0);
    }
  }
  return;
}
