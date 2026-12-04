// ===== 802ff208 FUN_802ff208 =====

void FUN_802ff208(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)(param_1 + 5) == '\0') {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else {
    for (piVar2 = *(int **)(param_1 + 0xf0); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x3c]) {
      if (0 < piVar2[0x33]) {
        piVar2[0x33] = piVar2[0x33] + -1;
      }
      if (((piVar2[0x33] == 0) && (*piVar2 != 4)) && (*(char *)(param_1 + 0x80) == '\0')) {
        FUN_802f8068(piVar2);
      }
      if (*(char *)(piVar2 + 0xe) == '\0') {
        FUN_802f8208((int)piVar2,1);
      }
    }
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return;
}
