// ===== 802c23ec FUN_802c23ec =====

void FUN_802c23ec(double param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  
  if (DAT_80547478 != 0) {
    if ((double)DAT_80348670 < param_1) {
      dVar4 = thunk_FUN_8025fb30(param_1);
      iVar2 = (int)(DAT_80348674 * DAT_80348678 * (float)dVar4);
    }
    else {
      iVar2 = -0x388;
    }
    if (0x3c < iVar2) {
      iVar2 = 0x3c;
    }
    if (iVar2 < -0x388) {
      iVar2 = -0x388;
    }
    iVar1 = 0;
    iVar3 = 0;
    do {
      if (*(char *)(DAT_80547478 + iVar3 + 0x2e1c) != '\0') {
        FUN_802ddfac(DAT_80547478 + iVar3,iVar2);
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x2e2c;
    } while (iVar1 < 4);
    iVar1 = 0;
    iVar3 = 0;
    do {
      if (*(char *)(DAT_80547478 + iVar3 + 0xe6cc) != '\0') {
        FUN_802ddfac(DAT_80547478 + iVar3 + 0xb8b0,iVar2);
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x2e2c;
    } while (iVar1 < 3);
  }
  return;
}
