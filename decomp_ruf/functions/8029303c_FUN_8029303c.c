// ===== 8029303c FUN_8029303c =====

undefined4 FUN_8029303c(int param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  while( true ) {
    if (*DAT_80570e00 <= bVar1) {
      return 0;
    }
    if ((param_2 >> 2 & 0x3f) == (uint)*(byte *)(*(int *)(DAT_80570e00 + 4) + (uint)bVar1 * 2))
    break;
    bVar1 = bVar1 + 1;
  }
  *(undefined1 *)(param_1 + 0x15) =
       *(undefined1 *)(*(int *)(DAT_80570e00 + 4) + (uint)bVar1 * 2 + 1);
  return 1;
}
