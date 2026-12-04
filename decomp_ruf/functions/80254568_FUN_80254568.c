// ===== 80254568 FUN_80254568 =====

/* WARNING: Removing unreachable block (ram,0x80254614) */
/* WARNING: Removing unreachable block (ram,0x80254610) */
/* WARNING: Removing unreachable block (ram,0x8025460c) */
/* WARNING: Removing unreachable block (ram,0x80254608) */
/* WARNING: Removing unreachable block (ram,0x80254604) */
/* WARNING: Removing unreachable block (ram,0x80254600) */
/* WARNING: Removing unreachable block (ram,0x802545fc) */
/* WARNING: Removing unreachable block (ram,0x802545f8) */
/* WARNING: Removing unreachable block (ram,0x802545ec) */
/* WARNING: Removing unreachable block (ram,0x802545e8) */
/* WARNING: Removing unreachable block (ram,0x802545e4) */
/* WARNING: Removing unreachable block (ram,0x802545e0) */
/* WARNING: Removing unreachable block (ram,0x802545dc) */
/* WARNING: Removing unreachable block (ram,0x802545d8) */
/* WARNING: Removing unreachable block (ram,0x802545d4) */
/* WARNING: Removing unreachable block (ram,0x802545d0) */
/* WARNING: Removing unreachable block (ram,0x802545cc) */
/* WARNING: Removing unreachable block (ram,0x802545c8) */
/* WARNING: Removing unreachable block (ram,0x802545c4) */
/* WARNING: Removing unreachable block (ram,0x802545c0) */

void FUN_80254568(float *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < 0x40) {
    uVar2 = param_2 << 2;
  }
  else {
    uVar2 = (param_2 - 0x40) * 4 + 0x500;
  }
  if (param_3 == 1) {
    iVar1 = 8;
  }
  else {
    iVar1 = 0xc;
  }
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = uVar2 | (iVar1 + -1) * 0x10000;
  if (param_3 == 0) {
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
  DAT_cc008000 = *param_1;
  DAT_cc008004 = param_1[1];
  DAT_cc008000 = param_1[2];
  DAT_cc008004 = param_1[3];
  DAT_cc008000 = param_1[4];
  DAT_cc008004 = param_1[5];
  DAT_cc008000 = param_1[6];
  DAT_cc008004 = param_1[7];
  return;
}
