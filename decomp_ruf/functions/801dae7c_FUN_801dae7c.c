// ===== 801dae7c FUN_801dae7c =====

int FUN_801dae7c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = 0;
  puVar4 = DAT_8046ad74;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar1 = puVar4 + 2;
    puVar4 = puVar3;
    if (*(int *)(*piVar1 + 0x154) == 0x4953534d) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
