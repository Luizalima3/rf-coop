// ===== 800d847c FUN_800d847c =====

void FUN_800d847c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)&DAT_804b1df8;
  iVar2 = 0;
  do {
    FUN_80157e6c(piVar3);
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x15;
  } while (iVar2 < 0x140);
  puVar1 = FUN_80311554();
  iVar2 = 0;
  do {
    FUN_80311838();
    FUN_80311930((int)puVar1,iVar2);
    FUN_803119c0((int)puVar1,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  (**(code **)(*(int *)*puVar1 + 0xc))();
  return;
}
