// ===== 80131098 FUN_80131098 =====

undefined4 FUN_80131098(int param_1)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1;
  for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x54); iVar4 = iVar4 + 1) {
    if (*(short *)(**(int **)(iVar3 + 0x58) + 0xcd) == 0) {
      *(undefined2 *)(**(int **)(iVar3 + 0x58) + 0xcd) = 0x3000;
    }
    iVar3 = iVar3 + 4;
  }
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x54); iVar3 = iVar3 + 1) {
    iVar4 = **(int **)(param_1 + (*(int *)(param_1 + 0x54) - iVar3) * 4 + 0x54);
    sVar2 = *(short *)(iVar4 + 0xcd);
    if (sVar2 == 0x3000) {
      *(undefined2 *)(iVar4 + 0xcd) = 0;
    }
    else if (sVar2 != 0) break;
  }
  if (*(short *)(**(int **)(param_1 + 0x58) + 0xcd) == 0) {
    return 0;
  }
  iVar4 = 0;
  iVar3 = param_1;
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x54); iVar5 = iVar5 + 1) {
    puVar1 = (undefined4 *)(iVar3 + 0x58);
    iVar3 = iVar3 + 4;
    *(undefined2 *)(*(int *)(param_1 + 0x50) + iVar4) = *(undefined2 *)(*(int *)*puVar1 + 0xcd);
    iVar4 = iVar4 + 2;
  }
  return 1;
}
