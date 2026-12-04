// ===== 8018ae08 FUN_8018ae08 =====

int FUN_8018ae08(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x28;
  iVar2 = 10;
  while ((-1 < *(int *)(*(int *)(iVar3 + 0x3fc) + 0x80) ||
         (iVar1 = FUN_8020b948(*(int *)(iVar3 + 0x3fc)), iVar1 == 0))) {
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
    if (0x16 < iVar2) {
      return -1;
    }
  }
  return iVar2 + -10;
}
