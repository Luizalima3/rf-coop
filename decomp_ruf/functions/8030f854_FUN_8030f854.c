// ===== 8030f854 FUN_8030f854 =====

void FUN_8030f854(int *param_1)

{
  bool bVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (*(char *)((int)param_1 + 0xe9) != '\0') {
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      piVar4 = param_1 + 0x37;
    }
    puVar2 = FUN_80306860();
    FUN_80306c94((int)puVar2,piVar4);
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
  }
  if (*(char *)(param_1 + 0x3a) != '\0') {
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      piVar4 = param_1 + 0x34;
    }
    piVar3 = FUN_802f85a0();
    thunk_FUN_802debd0(piVar3,piVar4);
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  bVar1 = false;
  if ((param_1[0x4c] != 0) && (*(char *)(param_1[0x4c] + 0x36) != '\0')) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_803100b4();
    FUN_802f8000((int *)param_1[0x4c]);
  }
  if (param_1[0x4c] != 0) {
    FUN_802f8588(param_1[0x4c]);
  }
  param_1[0x4c] = 0;
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  return;
}
