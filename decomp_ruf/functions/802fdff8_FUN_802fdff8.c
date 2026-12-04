// ===== 802fdff8 FUN_802fdff8 =====

void FUN_802fdff8(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)(param_1 + 0x3a) == '\0') {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else if (*(char *)((int)param_1 + 0xe9) == '\0') {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else {
    if ((param_1[0x3e] != 0) || (FLOAT_805776b4 < (float)param_1[0x3f])) {
      FUN_802fe368(param_1);
    }
    else if (*(char *)((int)param_1 + 0xea) == '\0') {
      FUN_802fe104(param_1,3);
    }
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    iVar3 = 0;
    do {
      if (iVar3 < 0x10) {
        iVar2 = param_1[0x47];
      }
      else {
        iVar2 = 0;
      }
      if (iVar2 != 0) {
        FUN_802ff570();
      }
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 1;
    } while (iVar3 < 0x10);
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return;
}
