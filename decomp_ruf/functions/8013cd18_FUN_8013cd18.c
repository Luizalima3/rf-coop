// ===== 8013cd18 FUN_8013cd18 =====

void FUN_8013cd18(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_800a7854();
  if (iVar1 == 0) {
    FUN_800a796c(0x2e8,0);
  }
  else {
    piVar2 = &DAT_80363df8;
    iVar3 = 0;
    iVar4 = 4;
    do {
      if (param_1 == *piVar2) {
        iVar1 = iVar1 + (&DAT_80363dfc)[iVar3 * 2] * 0xac;
        if ((iVar1 == -0x29c) || (iVar1 = *(int *)(iVar1 + 0x310), iVar1 == 0x2e8)) {
          FUN_800a796c(0x2e8,0);
          return;
        }
        FUN_800a796c(iVar1,0);
        return;
      }
      piVar2 = piVar2 + 2;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (param_1 == 0x74) {
      if (*(int *)(iVar1 + 0xa48) == 0) {
        iVar1 = 0x2e8;
      }
      else {
        iVar1 = *(int *)(*(int *)(iVar1 + 0xa48) + 0x74);
      }
      if ((iVar1 < 0) || (0x2e7 < iVar1)) {
        FUN_800a796c(0x2e8,0);
      }
      else {
        FUN_800a796c(iVar1,0);
      }
    }
    else if (param_1 < 0x74) {
      if (param_1 == 0x6e) {
        if ((iVar1 == -0x54c) || (*(int *)(iVar1 + 0x5c0) == 0x2e8)) {
          FUN_800a796c(0x2e8,0);
        }
        else {
          FUN_800a796c(*(int *)(iVar1 + 0x5c0),0);
        }
      }
    }
    else if ((param_1 < 0x76) && (piVar2 = *(int **)(DAT_804863d8 + 0xa48), piVar2 != (int *)0x0)) {
      FUN_800c4a78(DAT_804863d8);
      (**(code **)(*piVar2 + 0x18))(piVar2);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,1);
      }
    }
  }
  return;
}
