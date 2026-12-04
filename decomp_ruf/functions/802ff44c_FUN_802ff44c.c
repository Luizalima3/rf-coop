// ===== 802ff44c FUN_802ff44c =====

void FUN_802ff44c(int param_1,uint param_2)

{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_802ff570();
  for (piVar2 = *(int **)(param_1 + 0xf0); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x3c]) {
    if (*(char *)((int)piVar2 + 0x36) != '\0') {
      if (-1 < (int)param_2) {
        FUN_802f9174((int)piVar2,param_2 & 0xff);
      }
      FUN_802f8000(piVar2);
    }
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
