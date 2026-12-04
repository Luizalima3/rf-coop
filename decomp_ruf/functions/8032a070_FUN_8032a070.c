// ===== 8032a070 FUN_8032a070 =====

/* WARNING: Removing unreachable block (ram,0x8032a1b8) */
/* WARNING: Removing unreachable block (ram,0x8032a1ac) */
/* WARNING: Removing unreachable block (ram,0x8032a1a8) */
/* WARNING: Removing unreachable block (ram,0x8032a1a4) */
/* WARNING: Removing unreachable block (ram,0x8032a198) */
/* WARNING: Removing unreachable block (ram,0x8032a190) */
/* WARNING: Removing unreachable block (ram,0x8032a16c) */
/* WARNING: Removing unreachable block (ram,0x8032a160) */
/* WARNING: Removing unreachable block (ram,0x8032a15c) */
/* WARNING: Removing unreachable block (ram,0x8032a158) */
/* WARNING: Removing unreachable block (ram,0x8032a14c) */
/* WARNING: Removing unreachable block (ram,0x8032a144) */
/* WARNING: Removing unreachable block (ram,0x8032a120) */
/* WARNING: Removing unreachable block (ram,0x8032a114) */
/* WARNING: Removing unreachable block (ram,0x8032a110) */
/* WARNING: Removing unreachable block (ram,0x8032a10c) */
/* WARNING: Removing unreachable block (ram,0x8032a100) */
/* WARNING: Removing unreachable block (ram,0x8032a0f8) */
/* WARNING: Removing unreachable block (ram,0x8032a0d4) */
/* WARNING: Removing unreachable block (ram,0x8032a0c8) */
/* WARNING: Removing unreachable block (ram,0x8032a0c4) */
/* WARNING: Removing unreachable block (ram,0x8032a0c0) */
/* WARNING: Removing unreachable block (ram,0x8032a0b4) */
/* WARNING: Removing unreachable block (ram,0x8032a0ac) */

void FUN_8032a070(float *param_1,float *param_2,float *param_3,int param_4)

{
  FUN_80250b74(0x80,0,4);
  DAT_cc008000 = *param_1 - *param_2;
  DAT_cc008000 = param_1[1] - param_2[1];
  DAT_cc008000 = param_1[2] - param_2[2];
  if (param_4 != 0) {
    DAT_cc008000._0_1_ = 0;
  }
  DAT_cc008000 = *param_1 - *param_3;
  DAT_cc008000 = param_1[1] - param_3[1];
  DAT_cc008000 = param_1[2] - param_3[2];
  if (param_4 != 0) {
    DAT_cc008000._0_1_ = 1;
  }
  DAT_cc008000 = *param_1 + *param_2;
  DAT_cc008000 = param_1[1] + param_2[1];
  DAT_cc008000 = param_1[2] + param_2[2];
  if (param_4 != 0) {
    DAT_cc008000._0_1_ = 2;
  }
  DAT_cc008000 = *param_1 + *param_3;
  DAT_cc008000 = param_1[1] + param_3[1];
  DAT_cc008000 = param_1[2] + param_3[2];
  if (param_4 != 0) {
    DAT_cc008000._0_1_ = 3;
  }
  return;
}
