// ===== 80114358 FUN_80114358 =====

int FUN_80114358(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  iVar2 = param_1[0x10];
  if (iVar2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
  }
  if (iVar1 == 4) {
    iVar1 = 0;
    iVar2 = iVar2 - DAT_805707e8;
    piVar5 = param_1 + DAT_805707e8;
    if (0 < iVar2) {
      do {
        if (*piVar5 != 0x7fffffff) break;
        iVar1 = iVar1 + 1;
        piVar5 = piVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar2 = param_1[iVar1 + DAT_805707e8];
    if (iVar2 == -1) {
      return -1;
    }
    if ((iVar2 < 3) || (0x3b < iVar2)) {
      return 3;
    }
    return iVar2;
  }
  piVar5 = (int *)param_1[0x13];
  if (piVar5 == (int *)0x0) {
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *param_1;
    }
    if (iVar2 == 2) {
      return -1;
    }
    if (iVar2 < 2) {
      if (0 < iVar2) {
        return 0x11;
      }
    }
    else if (iVar2 < 4) {
      return 0x19;
    }
    return -1;
  }
  iVar2 = piVar5[0x10];
  if (iVar2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *piVar5;
  }
  if (iVar1 == 4) {
    iVar1 = 0;
    iVar2 = iVar2 - DAT_805707e8;
    piVar4 = piVar5 + DAT_805707e8;
    if (0 < iVar2) {
      do {
        if (*piVar4 != 0x7fffffff) break;
        iVar1 = iVar1 + 1;
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar2 = piVar5[iVar1 + DAT_805707e8];
    if ((iVar2 != -1) && ((iVar2 < 3 || (0x3b < iVar2)))) {
      iVar2 = 3;
    }
    goto LAB_80114708;
  }
  piVar4 = (int *)piVar5[0x13];
  if (piVar4 == (int *)0x0) {
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar5;
    }
    if (iVar2 == 2) {
      iVar2 = -1;
    }
    else {
      if (iVar2 < 2) {
        if (0 < iVar2) {
          iVar2 = 0x11;
          goto LAB_80114708;
        }
      }
      else if (iVar2 < 4) {
        iVar2 = 0x19;
        goto LAB_80114708;
      }
      iVar2 = -1;
    }
    goto LAB_80114708;
  }
  iVar2 = piVar4[0x10];
  if (iVar2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *piVar4;
  }
  if (iVar1 == 4) {
    iVar1 = 0;
    iVar2 = iVar2 - DAT_805707e8;
    piVar3 = piVar4 + DAT_805707e8;
    if (0 < iVar2) {
      do {
        if (*piVar3 != 0x7fffffff) break;
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar2 = piVar4[iVar1 + DAT_805707e8];
    if ((iVar2 != -1) && ((iVar2 < 3 || (0x3b < iVar2)))) {
      iVar2 = 3;
    }
  }
  else if ((int *)piVar4[0x13] == (int *)0x0) {
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar4;
    }
    if (iVar2 == 2) {
      iVar2 = -1;
    }
    else if (iVar2 < 2) {
      if (iVar2 < 1) {
LAB_8011463c:
        iVar2 = -1;
      }
      else {
        iVar2 = 0x11;
      }
    }
    else {
      if (3 < iVar2) goto LAB_8011463c;
      iVar2 = 0x19;
    }
  }
  else {
    iVar2 = FUN_80114358((int *)piVar4[0x13]);
    if (iVar2 == -1) {
      if (piVar4[0x10] == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = *piVar4;
      }
      if (iVar2 == 2) {
        iVar2 = -1;
      }
      else if (iVar2 < 2) {
        if (iVar2 < 1) {
LAB_801146a4:
          iVar2 = -1;
        }
        else {
          iVar2 = 0x11;
        }
      }
      else {
        if (3 < iVar2) goto LAB_801146a4;
        iVar2 = 0x19;
      }
    }
  }
  if (iVar2 == -1) {
    if (piVar5[0x10] == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar5;
    }
    if (iVar2 == 2) {
      iVar2 = -1;
    }
    else {
      if (iVar2 < 2) {
        if (0 < iVar2) {
          iVar2 = 0x11;
          goto LAB_80114708;
        }
      }
      else if (iVar2 < 4) {
        iVar2 = 0x19;
        goto LAB_80114708;
      }
      iVar2 = -1;
    }
  }
LAB_80114708:
  if (iVar2 == -1) {
    if (param_1[0x10] == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *param_1;
    }
    if (iVar2 == 2) {
      iVar2 = -1;
    }
    else {
      if (iVar2 < 2) {
        if (0 < iVar2) {
          return 0x11;
        }
      }
      else if (iVar2 < 4) {
        return 0x19;
      }
      iVar2 = -1;
    }
  }
  return iVar2;
}
