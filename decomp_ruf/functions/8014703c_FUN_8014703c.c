// ===== 8014703c FUN_8014703c =====

int FUN_8014703c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 2;
  while( true ) {
    if (*(int *)(param_1 + 4) == 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 8) == 0) {
      return iVar1 + 1;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      return iVar1 + 2;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return iVar1 + 3;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      return iVar1 + 4;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      return iVar1 + 5;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      return iVar1 + 6;
    }
    if (*(int *)(param_1 + 0x20) == 0) break;
    if (*(int *)(param_1 + 0x24) == 0) {
      return iVar1 + 8;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      return iVar1 + 9;
    }
    param_1 = param_1 + 0x28;
    iVar1 = iVar1 + 10;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return -1;
    }
  }
  return iVar1 + 7;
}
