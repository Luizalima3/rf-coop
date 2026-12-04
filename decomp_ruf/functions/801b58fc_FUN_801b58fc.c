// ===== 801b58fc FUN_801b58fc =====

void FUN_801b58fc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(DAT_80571398 + 0xcc) = *(undefined4 *)(param_1 + iVar1 * 4 + 0x3c);
  *(undefined4 *)(DAT_80571398 + 0xd0) = *(undefined4 *)(param_1 + (iVar1 + 1) * 4 + 0x3c);
  *(undefined4 *)(DAT_80571398 + 0xd4) = *(undefined4 *)(param_1 + (iVar1 + 2) * 4 + 0x3c);
  *(undefined4 *)(DAT_80571398 + 0xd8) = *(undefined4 *)(param_1 + (iVar1 + 3) * 4 + 0x3c);
  *(undefined4 *)(DAT_80571398 + 0xdc) = *(undefined4 *)(param_1 + (iVar1 + 4) * 4 + 0x3c);
  *(undefined4 *)(DAT_80571398 + 0xe0) = *(undefined4 *)(param_1 + (iVar1 + 5) * 4 + 0x3c);
  return;
}
