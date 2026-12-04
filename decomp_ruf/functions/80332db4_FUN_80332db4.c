// ===== 80332db4 FUN_80332db4 =====

int FUN_80332db4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  while ((iVar1 != 0 && (*(int *)(iVar1 + 0xc) != 1))) {
    for (iVar1 = *(int *)(iVar1 + (uint)*(ushort *)(param_1 + 0x42));
        (iVar1 != 0 && (*(int *)(iVar1 + 0xc) != 1));
        iVar1 = *(int *)(iVar1 + (uint)*(ushort *)(param_1 + 0x42))) {
    }
  }
  return iVar1;
}
