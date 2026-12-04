// ===== 8013cc8c FUN_8013cc8c =====

undefined4 FUN_8013cc8c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_80363d18;
  iVar2 = 0;
  while( true ) {
    if (DAT_80570818 <= iVar2) {
      return 0xffffffff;
    }
    iVar1 = (*(code *)puVar3[1])(param_1);
    if (iVar1 != 0) break;
    puVar3 = puVar3 + 2;
    iVar2 = iVar2 + 1;
  }
  return (&DAT_80363d18)[iVar2 * 2];
}
