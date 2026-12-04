// ===== 802a8530 FUN_802a8530 =====

undefined4 FUN_802a8530(void)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_805411dc == 0) || (iVar1 = *(int *)(DAT_805411dc + 0x50), iVar1 == 0)) {
    return 1;
  }
  iVar2 = iVar1 + (uint)*(ushort *)(iVar1 + 4);
  if ((int)(*(ushort *)(iVar1 + 2) - 8) <
      (int)(uint)CONCAT11(*(undefined1 *)(iVar2 + 0xd),*(undefined1 *)(iVar2 + 0xc))) {
    return 0;
  }
  *(undefined4 *)(DAT_805411dc + 0x50) = 0;
  return 1;
}
