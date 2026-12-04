// ===== 802ace1c FUN_802ace1c =====

undefined4 FUN_802ace1c(int param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  if ((((*(char *)(param_1 + 0x24) != '\0') || (*(int *)(param_1 + 0x6c) == 0)) ||
      (*(char *)(*(int *)(param_1 + 0x6c) + 0x71) == '\0')) ||
     ((8000 < *(uint *)(param_1 + 0x28) || (0x10 < *(ushort *)(param_1 + 0x20))))) {
    cVar1 = '\x01';
  }
  if (*(char *)(param_1 + 0x25) == cVar1) {
    return 0;
  }
  *(char *)(param_1 + 0x25) = cVar1;
  if (cVar1 == '\0') {
    return 0x30000;
  }
  return 0x10000;
}
