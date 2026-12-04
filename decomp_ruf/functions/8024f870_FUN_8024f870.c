// ===== 8024f870 FUN_8024f870 =====

void FUN_8024f870(void)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(undefined4 *)(DAT_80576c88 + 0x14) = 0x200;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(iVar1 + 0x524) = 0;
  *(undefined1 *)(iVar1 + 0x525) = 0;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 8;
  return;
}
