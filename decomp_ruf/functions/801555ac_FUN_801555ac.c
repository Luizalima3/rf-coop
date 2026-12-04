// ===== 801555ac FUN_801555ac =====

undefined4 FUN_801555ac(int param_1)

{
  byte bVar1;
  
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 == 0xf) && (*(char *)(param_1 + 3) == '\x04')) {
    return 1;
  }
  if ((*(char *)(param_1 + 1) == '\x03') && ((0xd < bVar1 && (bVar1 < 0x10)))) {
    return 1;
  }
  return 0;
}
