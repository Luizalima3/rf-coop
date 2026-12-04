// ===== 80073544 FUN_80073544 =====

void FUN_80073544(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x34;
  *(undefined4 *)(&DAT_804866f8 + iVar1) = 0;
  *(undefined4 *)(&DAT_804866f0 + iVar1) = 0;
  *(undefined4 *)(&DAT_804866e8 + iVar1) = 0;
  (&DAT_804866f4)[param_1 * 0xd] = 0;
  (&DAT_804866ec)[param_1 * 0xd] = 0;
  (&DAT_804866e4)[param_1 * 0xd] = 0;
  (&DAT_804866fc)[param_1 * 0xd] = 0;
  return;
}
