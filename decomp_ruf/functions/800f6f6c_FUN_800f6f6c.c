// ===== 800f6f6c FUN_800f6f6c =====

/* WARNING: Removing unreachable block (ram,0x800f6ff8) */
/* WARNING: Removing unreachable block (ram,0x800f6ff0) */
/* WARNING: Removing unreachable block (ram,0x800f6f84) */
/* WARNING: Removing unreachable block (ram,0x800f6f7c) */

void FUN_800f6f6c(double param_1,double param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_8000443c(param_3 + 0x80,0,0xe4);
  *(undefined4 *)(param_3 + 0x84) = param_4;
  *(float *)(param_3 + 0x158) = (float)param_2;
  iVar1 = DAT_805710e0 * 0x6d0;
  *(undefined4 *)(param_3 + 0x88) = *(undefined4 *)(&DAT_803d19fc + iVar1);
  *(undefined4 *)(param_3 + 0x8c) = *(undefined4 *)(&DAT_803d1a00 + iVar1);
  *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(&DAT_803d1a04 + iVar1);
  *(undefined4 *)(param_3 + 0x154) = 1;
  *(float *)(param_3 + 0x15c) = (float)param_1;
  return;
}
