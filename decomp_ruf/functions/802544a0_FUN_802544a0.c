// ===== 802544a0 FUN_802544a0 =====

/* WARNING: Removing unreachable block (ram,0x802544e8) */
/* WARNING: Removing unreachable block (ram,0x802544e4) */
/* WARNING: Removing unreachable block (ram,0x802544e0) */
/* WARNING: Removing unreachable block (ram,0x802544dc) */
/* WARNING: Removing unreachable block (ram,0x802544d8) */
/* WARNING: Removing unreachable block (ram,0x802544d4) */
/* WARNING: Removing unreachable block (ram,0x802544d0) */
/* WARNING: Removing unreachable block (ram,0x802544cc) */
/* WARNING: Removing unreachable block (ram,0x802544c8) */
/* WARNING: Removing unreachable block (ram,0x802544c4) */
/* WARNING: Removing unreachable block (ram,0x802544c0) */
/* WARNING: Removing unreachable block (ram,0x802544bc) */

void FUN_802544a0(float *param_1,int param_2)

{
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = param_2 << 2 | 0xb0000;
  DAT_cc008000 = *param_1;
  DAT_cc008004 = param_1[1];
  DAT_cc008000 = param_1[2];
  DAT_cc008004 = param_1[3];
  DAT_cc008000 = param_1[4];
  DAT_cc008004 = param_1[5];
  DAT_cc008000 = param_1[6];
  DAT_cc008004 = param_1[7];
  DAT_cc008000 = param_1[8];
  DAT_cc008004 = param_1[9];
  DAT_cc008000 = param_1[10];
  DAT_cc008004 = param_1[0xb];
  return;
}
