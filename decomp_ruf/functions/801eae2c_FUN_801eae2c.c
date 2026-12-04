// ===== 801eae2c FUN_801eae2c =====

void FUN_801eae2c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 3;
  iVar1 = 0;
  do {
    iVar2 = param_1 + iVar1;
    *(undefined1 *)(iVar2 + 0x1578) = (&DAT_80492b9c)[iVar1];
    *(undefined1 *)(iVar2 + 0x1579) = (&DAT_80492b9d)[iVar1];
    *(undefined1 *)(iVar2 + 0x157a) = (&DAT_80492b9e)[iVar1];
    *(undefined1 *)(iVar2 + 0x157b) = (&DAT_80492b9f)[iVar1];
    iVar2 = param_1 + iVar1 + 4;
    *(undefined1 *)(iVar2 + 0x1578) = (&DAT_80492ba0)[iVar1];
    *(undefined1 *)(iVar2 + 0x1579) = (&DAT_80492ba1)[iVar1];
    *(undefined1 *)(iVar2 + 0x157a) = (&DAT_80492ba2)[iVar1];
    *(undefined1 *)(iVar2 + 0x157b) = (&DAT_80492ba3)[iVar1];
    iVar2 = param_1 + iVar1 + 8;
    *(undefined1 *)(iVar2 + 0x1578) = (&DAT_80492ba4)[iVar1];
    *(undefined1 *)(iVar2 + 0x1579) = (&DAT_80492ba5)[iVar1];
    *(undefined1 *)(iVar2 + 0x157a) = (&DAT_80492ba6)[iVar1];
    *(undefined1 *)(iVar2 + 0x157b) = (&DAT_80492ba7)[iVar1];
    iVar3 = iVar3 + -1;
    iVar1 = iVar1 + 0xc;
  } while (iVar3 != 0);
  return;
}
