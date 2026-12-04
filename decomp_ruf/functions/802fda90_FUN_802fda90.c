// ===== 802fda90 FUN_802fda90 =====

void FUN_802fda90(int param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  *(char *)(param_1 + 0xea) = (char)param_2;
  iVar3 = 0;
  do {
    if (iVar3 < 0x10) {
      iVar2 = *(int *)(param_1 + 0x11c);
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 != 0) {
      FUN_802ff4dc(iVar2,param_2);
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 4;
  } while (iVar3 < 0x10);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
