// ===== 8029a674 FUN_8029a674 =====

undefined4 FUN_8029a674(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = &DAT_8053d958;
  iVar2 = 0;
  iVar3 = 2;
  do {
    if (*(int *)(puVar1 + 0x192c) == 0) {
      (&DAT_8053f284)[iVar2] = param_1;
      return 1;
    }
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}
