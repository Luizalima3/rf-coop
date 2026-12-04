// ===== 8015bdc0 FUN_8015bdc0 =====

undefined4 FUN_8015bdc0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  if (param_1 < 0x10) {
    iVar1 = param_1;
  }
  return *(undefined4 *)(&DAT_80336530 + iVar1 * 4);
}
