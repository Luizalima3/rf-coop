// ===== 800c8b0c FUN_800c8b0c =====

undefined1 FUN_800c8b0c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x60;
  if (param_3 == 1) {
    return *(undefined1 *)(iVar1 + 0x4d);
  }
  if (param_3 < 1) {
    if (-1 < param_3) {
      return *(undefined1 *)(iVar1 + 0x4c);
    }
  }
  else if (param_3 < 3) {
    return *(undefined1 *)(iVar1 + 0x4e);
  }
  return *(undefined1 *)(iVar1 + 0x4f);
}
