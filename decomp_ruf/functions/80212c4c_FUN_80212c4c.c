// ===== 80212c4c FUN_80212c4c =====

undefined4 FUN_80212c4c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_802154e4(param_1 + 0x104);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = FUN_80215504(param_1 + 0x104);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = FUN_802155c4(param_1 + 0x104);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = FUN_802155b0(param_1 + 0x104);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = FUN_8021568c(param_1 + 0x104);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x9c8);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0x9c8) = 0;
  do {
    FUN_80215744(param_1 + 0x104,iVar1);
    FUN_8021575c(param_1 + 0x104,iVar1);
    FUN_80215788(param_1 + 0x104,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x52);
  return 1;
}
