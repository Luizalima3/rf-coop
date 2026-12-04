// ===== 800c8fd4 FUN_800c8fd4 =====

void FUN_800c8fd4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  iVar1 = 0;
  do {
    iVar4 = param_1 + iVar1;
    iVar2 = 0;
    *(undefined2 *)(iVar4 + 0x20) = 0;
    *(undefined2 *)(iVar4 + 0x22) = 0;
    *(undefined1 *)(iVar4 + 0x56) = 0;
    iVar6 = 2;
    do {
      *(undefined4 *)(iVar4 + iVar2 + 0x24) = 0x2e8;
      *(undefined4 *)(iVar4 + iVar2 + 0x28) = 0x2e8;
      *(undefined4 *)(iVar4 + iVar2 + 0x2c) = 0x2e8;
      *(undefined4 *)(iVar4 + iVar2 + 0x30) = 0x2e8;
      *(undefined4 *)(iVar4 + iVar2 + 0x34) = 0x2e8;
      iVar3 = iVar4 + iVar2;
      iVar2 = iVar2 + 0x18;
      *(undefined4 *)(iVar3 + 0x38) = 0x2e8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar2 = param_1 + iVar1;
    *(undefined1 *)(iVar2 + 0x54) = 0xff;
    if (uVar5 == 7) {
      *(undefined1 *)(iVar2 + 0x55) = 2;
    }
    else {
      *(undefined1 *)(iVar2 + 0x55) = 0;
    }
    uVar5 = uVar5 + 1;
    *(undefined1 *)(param_1 + iVar1 + 0x57) = 0;
    iVar1 = iVar1 + 0x38;
  } while (uVar5 < 0x21);
  *(undefined4 *)(param_1 + 0x758) = 0;
  FUN_8000443c(param_1 + 0x760,0,0xd90);
  return;
}
