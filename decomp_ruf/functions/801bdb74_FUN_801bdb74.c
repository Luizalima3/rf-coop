// ===== 801bdb74 FUN_801bdb74 =====

void FUN_801bdb74(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  for (iVar4 = 0; iVar4 < *param_1; iVar4 = iVar4 + 1) {
    uVar1 = FUN_801c09d4(DAT_80571398,iVar4);
    iVar2 = param_1[0x59] + iVar3;
    if (uVar1 != *(ushort *)(iVar2 + 0xbc)) {
      FUN_80161ac4(iVar2);
      *(undefined2 *)(iVar2 + 0xbc) = 0x2e8;
      *(undefined1 *)(iVar2 + 0xbe) = 0;
      *(undefined1 *)(iVar2 + 0xbf) = 0;
      *(short *)(param_1[0x59] + iVar3 + 0xbc) = (short)uVar1;
      *(undefined1 *)(param_1[0x59] + iVar3 + 0xbf) = 1;
      *(undefined1 *)(param_1[0x59] + iVar3 + 0xbe) = 1;
      FUN_80161a60(param_1[0x59] + iVar3);
    }
    iVar3 = iVar3 + 0xd0;
  }
  return;
}
