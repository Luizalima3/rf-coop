// ===== 8025e880 FUN_8025e880 =====

int FUN_8025e880(int param_1,int param_2,int param_3)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  
  puVar4 = (ushort *)(param_1 + -2);
  puVar2 = (ushort *)(param_2 + -2);
  iVar3 = param_3 + 1;
  while( true ) {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
    puVar4 = puVar4 + 1;
    uVar1 = (uint)*puVar4;
    puVar2 = puVar2 + 1;
    if (uVar1 != *puVar2) break;
    if (uVar1 == 0) {
      return 0;
    }
  }
  return uVar1 - *puVar2;
}
