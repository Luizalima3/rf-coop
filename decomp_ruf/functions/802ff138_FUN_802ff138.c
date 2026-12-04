// ===== 802ff138 FUN_802ff138 =====

void FUN_802ff138(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_802ff570();
  for (piVar2 = *(int **)(param_1 + 0xf0); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x3c]) {
    if (*(char *)((int)piVar2 + 0x36) != '\0') {
      FUN_802f8000(piVar2);
    }
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  for (iVar3 = *(int *)(param_1 + 0xf0); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xf0)) {
    FUN_802f8588(iVar3);
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  *(undefined1 *)(param_1 + 5) = 0;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
