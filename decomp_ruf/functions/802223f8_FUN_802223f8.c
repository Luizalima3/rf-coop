// ===== 802223f8 FUN_802223f8 =====

int FUN_802223f8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 2;
  while( true ) {
    if (*(int *)(param_1 + 0x30) == 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0xa4) == 0) {
      return iVar1 + 1;
    }
    if (*(int *)(param_1 + 0x118) == 0) {
      return iVar1 + 2;
    }
    if (*(int *)(param_1 + 0x18c) == 0) {
      return iVar1 + 3;
    }
    if (*(int *)(param_1 + 0x200) == 0) {
      return iVar1 + 4;
    }
    if (*(int *)(param_1 + 0x274) == 0) {
      return iVar1 + 5;
    }
    if (*(int *)(param_1 + 0x2e8) == 0) {
      return iVar1 + 6;
    }
    if (*(int *)(param_1 + 0x35c) == 0) break;
    param_1 = param_1 + 0x3a0;
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return -1;
    }
  }
  return iVar1 + 7;
}
