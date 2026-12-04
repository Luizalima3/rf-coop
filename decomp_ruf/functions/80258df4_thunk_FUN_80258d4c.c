// ===== 80258df4 thunk_FUN_80258d4c =====

int thunk_FUN_80258d4c(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar4 = 0;
  if ((1 < ((*(uint *)(param_1 + 4) >> 0x16 & 7) + 0xff & 0xff)) ||
     (*(char *)(param_1 + 10) != '\0')) {
    DAT_805719c0 = 0x28;
    return -1;
  }
  uVar2 = *(uint *)(param_1 + 8) >> 0x1d;
  if (uVar2 == 0) {
    return *(int *)(param_1 + 0x18);
  }
  pcVar6 = *(char **)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x24) - (int)pcVar6;
  iVar5 = *(int *)(param_1 + 0x34) + iVar3;
  if (2 < uVar2) {
    iVar4 = uVar2 - 2;
    iVar5 = iVar5 - iVar4;
  }
  if ((*(uint *)(param_1 + 4) >> 0x13 & 1) == 0) {
    for (iVar3 = iVar3 - iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      if (cVar1 == '\n') {
        iVar5 = iVar5 + 1;
      }
    }
  }
  return iVar5;
}
