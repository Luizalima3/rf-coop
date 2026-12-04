// ===== 80030b04 FUN_80030b04 =====

/* WARNING: Removing unreachable block (ram,0x80030b58) */
/* WARNING: Removing unreachable block (ram,0x80030b54) */
/* WARNING: Removing unreachable block (ram,0x80030b50) */
/* WARNING: Removing unreachable block (ram,0x80030b4c) */
/* WARNING: Removing unreachable block (ram,0x80030b48) */
/* WARNING: Removing unreachable block (ram,0x80030b44) */
/* WARNING: Removing unreachable block (ram,0x80030b40) */
/* WARNING: Removing unreachable block (ram,0x80030b3c) */
/* WARNING: Removing unreachable block (ram,0x80030b38) */
/* WARNING: Removing unreachable block (ram,0x80030b34) */
/* WARNING: Removing unreachable block (ram,0x80030b30) */
/* WARNING: Removing unreachable block (ram,0x80030b2c) */

void FUN_80030b04(float *param_1,char *param_2,int param_3)

{
  FUN_800309e0(param_1,param_2,param_3);
  *(undefined1 *)((int)param_1 + 0x36) = 1;
  param_1[0x13] = (float)(param_1 + 0x1a);
  param_1[0x1a] = *param_1;
  param_1[0x1b] = param_1[1];
  param_1[0x1c] = param_1[2];
  param_1[0x1d] = param_1[3];
  param_1[0x1e] = param_1[4];
  param_1[0x1f] = param_1[5];
  param_1[0x20] = param_1[6];
  param_1[0x21] = param_1[7];
  param_1[0x22] = param_1[8];
  param_1[0x23] = param_1[9];
  param_1[0x24] = param_1[10];
  param_1[0x25] = param_1[0xb];
  return;
}
