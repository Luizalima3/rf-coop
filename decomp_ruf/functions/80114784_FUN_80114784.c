// ===== 80114784 FUN_80114784 =====

int FUN_80114784(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1[0x10] == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
  }
  if (iVar1 == 4) {
    iVar2 = 0;
    iVar1 = param_1[0x10] - DAT_805707e8;
    piVar4 = param_1 + DAT_805707e8;
    if (0 < iVar1) {
      do {
        if (*piVar4 != 0x7fffffff) break;
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = param_1[iVar2 + DAT_805707e8 + 1];
  }
  else {
    piVar4 = (int *)param_1[0x13];
    if (piVar4 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = piVar4[0x10];
      if (iVar1 == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = *piVar4;
      }
      if (iVar2 == 4) {
        if (iVar1 == 0) {
          iVar2 = -1;
        }
        else {
          iVar2 = *piVar4;
        }
        if (iVar2 == 4) {
          iVar2 = 0;
          iVar1 = iVar1 - DAT_805707e8;
          piVar3 = piVar4 + DAT_805707e8;
          if (0 < iVar1) {
            do {
              if (*piVar3 != 0x7fffffff) break;
              iVar2 = iVar2 + 1;
              piVar3 = piVar3 + 1;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
          iVar1 = piVar4[iVar2 + DAT_805707e8 + 1];
        }
        else {
          piVar4 = (int *)piVar4[0x13];
          if (piVar4 == (int *)0x0) {
            iVar1 = 0;
          }
          else {
            iVar1 = piVar4[0x10];
            if (iVar1 == 0) {
              iVar2 = -1;
            }
            else {
              iVar2 = *piVar4;
            }
            if (iVar2 == 4) {
              if (iVar1 == 0) {
                iVar2 = -1;
              }
              else {
                iVar2 = *piVar4;
              }
              if (iVar2 == 4) {
                iVar2 = 0;
                iVar1 = iVar1 - DAT_805707e8;
                piVar3 = piVar4 + DAT_805707e8;
                if (0 < iVar1) {
                  do {
                    if (*piVar3 != 0x7fffffff) break;
                    iVar2 = iVar2 + 1;
                    piVar3 = piVar3 + 1;
                    iVar1 = iVar1 + -1;
                  } while (iVar1 != 0);
                }
                iVar1 = piVar4[iVar2 + DAT_805707e8 + 1];
              }
              else {
                piVar4 = (int *)piVar4[0x13];
                if (piVar4 == (int *)0x0) {
                  iVar1 = 0;
                }
                else {
                  iVar1 = piVar4[0x10];
                  if (iVar1 == 0) {
                    iVar2 = -1;
                  }
                  else {
                    iVar2 = *piVar4;
                  }
                  if (iVar2 == 4) {
                    if (iVar1 == 0) {
                      iVar2 = -1;
                    }
                    else {
                      iVar2 = *piVar4;
                    }
                    if (iVar2 == 4) {
                      iVar1 = FUN_8011157c(piVar4,(int)piVar4,iVar1);
                      iVar1 = piVar4[iVar1 + 1];
                    }
                    else {
                      piVar4 = (int *)piVar4[0x13];
                      if (piVar4 == (int *)0x0) {
                        iVar1 = 0;
                      }
                      else {
                        iVar1 = FUN_80112d30(piVar4);
                        if (iVar1 == 0) {
                          iVar1 = 0;
                        }
                        else {
                          iVar1 = FUN_80114784(piVar4);
                        }
                      }
                    }
                  }
                  else {
                    iVar1 = 0;
                  }
                }
              }
            }
            else {
              iVar1 = 0;
            }
          }
        }
      }
      else {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}
