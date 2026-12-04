// ===== 801c151c FUN_801c151c =====

undefined4 FUN_801c151c(void)

{
  int iVar1;
  
  iVar1 = DAT_804dc900 * 4;
  if (DAT_804dc900 < 0x10) {
    DAT_804dc900 = DAT_804dc900 + 1;
    return *(undefined4 *)(&DAT_804dc8bc + iVar1);
  }
  DAT_804dc900 = 0;
  return *(undefined4 *)(&DAT_804dc8bc + iVar1);
}
