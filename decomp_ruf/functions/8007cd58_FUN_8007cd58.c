// ===== 8007cd58 FUN_8007cd58 =====

undefined4 FUN_8007cd58(int param_1)

{
  ushort uVar1;
  
  if ((*(ushort *)(*(int *)(param_1 + 100) + 4) & 1) != 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x36) == '\x02') {
    if (*(int *)(param_1 + 0xc0) != 0) {
      uVar1 = *(ushort *)(*(int *)(param_1 + 0xc0) + 2);
      if ((uVar1 & 2) != 0) {
        return 1;
      }
      if ((uVar1 & 1) != 0) {
        return 0;
      }
    }
  }
  return 1;
}
