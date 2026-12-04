// ===== 80201b34 FUN_80201b34 =====

void FUN_80201b34(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < *param_1; iVar2 = iVar2 + 1) {
    iVar4 = *(int *)(param_1[0xb] + iVar3);
    iVar1 = FUN_800f9514((short *)(param_2 + 0xbc),(short *)(iVar4 + 0xbc));
    if (iVar1 != 0) {
      FUN_80161ac4(iVar4);
      *(undefined2 *)(iVar4 + 0xbc) = 0x2e8;
      *(undefined1 *)(iVar4 + 0xbe) = 0;
      *(undefined1 *)(iVar4 + 0xbf) = 0;
    }
    iVar3 = iVar3 + 4;
  }
  return;
}
