// ===== 80234874 FUN_80234874 =====

undefined4 FUN_80234874(uint param_1,int param_2)

{
  int iVar1;
  
  if (-1 < (int)param_1) {
    if (param_1 < DAT_805715a8) {
      iVar1 = param_1 * 0xc;
      if ((*(uint *)(DAT_805715b0 + iVar1) & 0xff000000) == 0) {
        *(uint *)(param_2 + 0x30) = *(uint *)(DAT_805715b0 + iVar1 + 4) >> DAT_805715f8;
        *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(DAT_805715b0 + iVar1 + 8);
        *(undefined4 *)(param_2 + 0x38) = 0;
        *(undefined4 *)(param_2 + 0xc) = 0;
        return 1;
      }
    }
  }
  return 0;
}
