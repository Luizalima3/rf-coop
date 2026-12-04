// ===== 8025e84c FUN_8025e84c =====

int FUN_8025e84c(int param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)(param_1 + -2);
  puVar2 = (ushort *)(param_2 + -2);
  do {
    puVar3 = puVar3 + 1;
    uVar1 = (uint)*puVar3;
    puVar2 = puVar2 + 1;
    if (uVar1 != *puVar2) {
      return uVar1 - *puVar2;
    }
  } while (uVar1 != 0);
  return 0;
}
