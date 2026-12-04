// ===== 801c192c FUN_801c192c =====

undefined4 FUN_801c192c(void)

{
  int iVar1;
  
  iVar1 = DAT_804dc98c * 4;
  if (DAT_804dc98c < 0x20) {
    DAT_804dc98c = DAT_804dc98c + 1;
    return *(undefined4 *)(&DAT_804dc908 + iVar1);
  }
  DAT_804dc98c = 0;
  return *(undefined4 *)(&DAT_804dc908 + iVar1);
}
