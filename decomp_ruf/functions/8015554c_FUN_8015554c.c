// ===== 8015554c FUN_8015554c =====

undefined4 FUN_8015554c(int param_1)

{
  byte bVar1;
  
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 1) == '\x03') {
    bVar1 = *(byte *)(param_1 + 2);
    if ((4 < bVar1) && (bVar1 < 0xe)) {
      return 1;
    }
    if (bVar1 == 0x10) {
      return 1;
    }
    if (bVar1 == 0x11) {
      return 1;
    }
  }
  return 0;
}
