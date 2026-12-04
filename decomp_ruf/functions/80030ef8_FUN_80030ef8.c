// ===== 80030ef8 FUN_80030ef8 =====

int FUN_80030ef8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = iVar1 + -1) {
    if (iVar4 < 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x28) * iVar4;
    }
    if (*(short *)(iVar2 + 0x66) != -1) {
      iVar3 = iVar3 + 1;
    }
    iVar4 = iVar4 + 1;
  }
  return iVar3;
}
