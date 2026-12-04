// ===== 800c845c FUN_800c845c =====

int FUN_800c845c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar1 = 0;
  iVar3 = 7;
  do {
    if (*(uint *)(param_1 + iVar1 + 0x20) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x80) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0xe0) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x140) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x1a0) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x200) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x260) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x2c0) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 800) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x380) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 0x3c0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar2;
}
