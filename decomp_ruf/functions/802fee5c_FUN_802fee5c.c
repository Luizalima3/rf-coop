// ===== 802fee5c FUN_802fee5c =====

undefined4 * FUN_802fee5c(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039d4e8;
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    FUN_802ff570();
    for (piVar2 = (int *)param_1[0x3c]; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x3c]) {
      if (*(char *)((int)piVar2 + 0x36) != '\0') {
        FUN_802f8000(piVar2);
      }
    }
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    for (iVar3 = param_1[0x3c]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xf0)) {
      FUN_802f8588(iVar3);
    }
    param_1[0x3c] = 0;
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    *(undefined1 *)((int)param_1 + 5) = 0;
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
