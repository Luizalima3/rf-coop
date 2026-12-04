// ===== 800c8144 FUN_800c8144 =====

void FUN_800c8144(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_8000443c(param_1 + 0x20,0,0x1a40);
  iVar1 = 0;
  iVar3 = 7;
  do {
    *(undefined4 *)(param_1 + iVar1 + 0x20) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x80) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0xe0) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x140) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x1a0) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x200) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x260) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x2c0) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 800) = 0xab;
    iVar2 = param_1 + iVar1;
    iVar1 = iVar1 + 0x3c0;
    *(undefined4 *)(iVar2 + 0x380) = 0xab;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
