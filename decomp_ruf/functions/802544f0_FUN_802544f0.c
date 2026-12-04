// ===== 802544f0 FUN_802544f0 =====

/* WARNING: Removing unreachable block (ram,0x8025453c) */
/* WARNING: Removing unreachable block (ram,0x80254534) */
/* WARNING: Removing unreachable block (ram,0x8025452c) */
/* WARNING: Removing unreachable block (ram,0x80254524) */
/* WARNING: Removing unreachable block (ram,0x8025451c) */
/* WARNING: Removing unreachable block (ram,0x80254514) */

void FUN_802544f0(float *param_1,int param_2)

{
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = param_2 * 3 + 0x400U | 0x80000;
  DAT_cc008000 = *param_1;
  DAT_cc008004 = param_1[1];
  DAT_cc008000 = param_1[2];
  DAT_cc008000 = param_1[4];
  DAT_cc008004 = param_1[5];
  DAT_cc008000 = param_1[6];
  DAT_cc008000 = param_1[8];
  DAT_cc008004 = param_1[9];
  DAT_cc008000 = param_1[10];
  return;
}
