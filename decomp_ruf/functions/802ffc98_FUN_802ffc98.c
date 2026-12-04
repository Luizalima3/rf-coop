// ===== 802ffc98 FUN_802ffc98 =====

void FUN_802ffc98(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (param_2 == 2) {
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    FUN_802ff570();
    for (piVar3 = *(int **)(param_1 + 0xf0); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0x3c]) {
      if (*(char *)((int)piVar3 + 0x36) != '\0') {
        FUN_802f8000(piVar3);
      }
    }
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    for (iVar4 = *(int *)(param_1 + 0xf0); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xf0)) {
      FUN_802f8588(iVar4);
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    *(undefined1 *)(param_1 + 0x7c) = 1;
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x7c) = 0;
    }
    else if (-1 < param_2) {
      *(undefined1 *)(param_1 + 0x7c) = 1;
    }
  }
  else if (param_2 < 4) {
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    for (puVar2 = *(undefined4 **)(param_1 + 0xf0); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[0x3c]) {
      FUN_802f8588((int)puVar2);
      FUN_802f80dc(puVar2);
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    *(undefined1 *)(param_1 + 0x7c) = 1;
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
