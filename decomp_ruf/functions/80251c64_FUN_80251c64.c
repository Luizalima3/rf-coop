// ===== 80251c64 FUN_80251c64 =====

/* WARNING: Removing unreachable block (ram,0x80251ccc) */
/* WARNING: Removing unreachable block (ram,0x80251cc8) */
/* WARNING: Removing unreachable block (ram,0x80251cc4) */
/* WARNING: Removing unreachable block (ram,0x80251cc0) */
/* WARNING: Removing unreachable block (ram,0x80251cbc) */
/* WARNING: Removing unreachable block (ram,0x80251cb8) */
/* WARNING: Removing unreachable block (ram,0x80251ca4) */
/* WARNING: Removing unreachable block (ram,0x80251ca0) */
/* WARNING: Removing unreachable block (ram,0x80251c9c) */
/* WARNING: Removing unreachable block (ram,0x80251c98) */
/* WARNING: Removing unreachable block (ram,0x80251c94) */
/* WARNING: Removing unreachable block (ram,0x80251c90) */

void FUN_80251c64(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = countLeadingZeros(param_2);
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = ((0x1f - iVar1) * 0x10 & 0x70U) + 0x600 | 0xf0000;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x10);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x14);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x18);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x1c);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x20);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x24);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x28);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x2c);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x30);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x34);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x38);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined2 *)(DAT_80576c88 + 2) = 1;
  return;
}
