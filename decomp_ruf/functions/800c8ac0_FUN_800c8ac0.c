// ===== 800c8ac0 FUN_800c8ac0 =====

undefined1 FUN_800c8ac0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x60;
  if (param_3 == 1) {
    return *(undefined1 *)(iVar1 + 0x49);
  }
  if (param_3 < 1) {
    if (-1 < param_3) {
      return *(undefined1 *)(iVar1 + 0x48);
    }
  }
  else if (param_3 < 3) {
    return *(undefined1 *)(iVar1 + 0x4a);
  }
  return *(undefined1 *)(iVar1 + 0x4b);
}
