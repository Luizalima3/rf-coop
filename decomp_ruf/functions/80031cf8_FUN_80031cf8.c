// ===== 80031cf8 FUN_80031cf8 =====

int FUN_80031cf8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * iVar3;
      if (param_2 == *(ushort *)(*(int *)(iVar2 + 0x3c) + 0x5e)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}
