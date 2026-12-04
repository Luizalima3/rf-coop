// ===== 80115058 FUN_80115058 =====

int FUN_80115058(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == 1) {
    iVar5 = 3;
  }
  else if (param_2 < 1) {
    if (param_2 < 0) {
      return -1;
    }
    iVar5 = 1;
  }
  else {
    if (2 < param_2) {
      return -1;
    }
    iVar5 = 2;
  }
  piVar2 = (int *)FUN_801137e4();
  if (piVar2 == (int *)0x0) {
    return -1;
  }
  iVar3 = FUN_80114358(piVar2);
  FUN_80114784(piVar2);
  iVar4 = FUN_800a7854();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    if (iVar5 == 1) {
      iVar5 = FUN_800c3668(iVar4);
      if (iVar5 == 0) {
        uVar1 = 0;
        goto LAB_80115170;
      }
    }
    else if ((iVar5 == 3) && (iVar5 = FUN_800c37fc(iVar4), iVar5 == 0)) {
      uVar1 = 0;
      goto LAB_80115170;
    }
    iVar5 = FUN_800c3728(iVar4);
    if (((iVar5 == 0) && (iVar5 = FUN_800c37fc(iVar4), iVar5 == 0)) ||
       ((iVar5 = FUN_800cf66c(), iVar5 != 0 && (iVar5 = FUN_800cf66c(), iVar5 != 4)))) {
      uVar1 = countLeadingZeros(DAT_805711ec);
      uVar1 = uVar1 >> 5;
    }
    else {
      uVar1 = 0;
    }
  }
LAB_80115170:
  if (uVar1 == 0) {
    iVar3 = -1;
  }
  return iVar3;
}
