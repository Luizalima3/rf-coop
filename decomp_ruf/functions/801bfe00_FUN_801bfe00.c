// ===== 801bfe00 FUN_801bfe00 =====

void FUN_801bfe00(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = &DAT_804dc4f8;
  iVar2 = 0;
  do {
    puVar1 = (undefined4 *)FUN_801b3a7c(2);
    FUN_801b3a38(puVar1,*piVar3);
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 2;
  } while (iVar2 < 0x22);
  return;
}
