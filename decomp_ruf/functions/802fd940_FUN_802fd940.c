// ===== 802fd940 FUN_802fd940 =====

void FUN_802fd940(int *param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)((int)param_1 + 0xe9) != '\0') {
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      piVar4 = param_1 + 0x37;
    }
    puVar1 = FUN_80306860();
    FUN_80306c94((int)puVar1,piVar4);
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
  }
  if (*(char *)(param_1 + 0x3a) != '\0') {
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      piVar4 = param_1 + 0x34;
    }
    piVar2 = FUN_802f85a0();
    thunk_FUN_802debd0(piVar2,piVar4);
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
  iVar5 = 0;
  piVar4 = param_1;
  do {
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    if (iVar5 < 0x10) {
      iVar3 = piVar4[0x47];
    }
    else {
      iVar3 = 0;
    }
    if (iVar3 == 0) {
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    else {
      FUN_802ff138(iVar3);
      (**(code **)(*(int *)param_1[0x44] + 0x10))((int *)param_1[0x44],piVar4[0x47]);
      piVar4[0x47] = 0;
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 0x10);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
