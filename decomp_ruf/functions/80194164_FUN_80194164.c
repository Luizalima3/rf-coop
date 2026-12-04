// ===== 80194164 FUN_80194164 =====

void FUN_80194164(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1a0);
  *(undefined4 *)(iVar1 + 0x54) = 0;
  FUN_80161ac4(iVar1);
  *(undefined2 *)(iVar1 + 0xbc) = 0x2e8;
  *(undefined1 *)(iVar1 + 0xbe) = 0;
  *(undefined1 *)(iVar1 + 0xbf) = 0;
  return;
}
