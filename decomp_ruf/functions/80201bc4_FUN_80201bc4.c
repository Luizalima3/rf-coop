// ===== 80201bc4 FUN_80201bc4 =====

void FUN_80201bc4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 1;
  iVar1 = *(int *)(param_2 + 0x3ec);
  iVar4 = iVar1;
  if (*(int *)(param_1 + 0xc) < iVar1) {
    iVar4 = 0;
  }
  if ((DAT_803541c4 & 4) == 0) {
    if ((DAT_803541c8 & 1) == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354134;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354168;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_80201cc0;
    }
    if ((DAT_803541c4 & 2) == 0) {
      if ((DAT_803541c8 & 8) == 0) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_8035413c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354170;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541a8;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 != 0) goto LAB_80201d90;
      }
    }
    else {
LAB_80201d90:
      if (iVar4 == 2) {
        iVar3 = 0;
      }
    }
  }
  else {
LAB_80201cc0:
    if (iVar4 - 3U < 2) {
      iVar3 = 2;
    }
  }
  if ((DAT_803541c8 & 1) == 0) {
    if ((DAT_803541c8 & 4) == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354130;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354164;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541ac;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_80201e5c;
    }
    if ((DAT_803541c8 & 4) == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354134;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354168;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541ac;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        if ((DAT_803541c8 & 8) == 0) {
          if ((DAT_803541c8 & 2) == 0) {
            if (DAT_803541bc == 0) {
              uVar2 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar2 = DAT_80354138;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar2 = DAT_8035416c;
            }
            else {
              uVar2 = 0;
            }
            if (DAT_803541bc == 0) {
              uVar2 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar2 = uVar2 & *DAT_8035419c;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar2 = uVar2 & *DAT_803541ac;
            }
            else {
              uVar2 = 0;
            }
            if (uVar2 != 0) goto LAB_802022f4;
          }
          if ((DAT_803541c8 & 2) == 0) {
            if (DAT_803541bc == 0) {
              uVar2 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar2 = DAT_8035413c;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar2 = DAT_80354170;
            }
            else {
              uVar2 = 0;
            }
            if (DAT_803541bc == 0) {
              uVar2 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar2 = uVar2 & *DAT_8035419c;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar2 = uVar2 & *DAT_803541ac;
            }
            else {
              uVar2 = 0;
            }
            if (uVar2 == 0) goto LAB_802023bc;
          }
          iVar4 = 2;
        }
        else {
LAB_802022f4:
          iVar4 = 6;
        }
        goto LAB_802023bc;
      }
    }
    if ((DAT_803541c8 & 8) == 0) {
      if ((DAT_803541c8 & 2) == 0) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_80354138;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_8035416c;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_8035419c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541ac;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 != 0) goto LAB_80202164;
      }
      if ((DAT_803541c8 & 2) == 0) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_8035413c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354170;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_8035419c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541ac;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          iVar4 = 4;
          goto LAB_802023bc;
        }
      }
      iVar4 = 3;
    }
    else {
LAB_80202164:
      iVar4 = 5;
    }
    goto LAB_802023bc;
  }
LAB_80201e5c:
  if ((DAT_803541c8 & 8) == 0) {
    if ((DAT_803541c8 & 2) == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354138;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_8035416c;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541ac;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_80201f18;
    }
    if ((DAT_803541c8 & 2) == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_8035413c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354170;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541ac;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        iVar4 = 0;
        goto LAB_802023bc;
      }
    }
    iVar4 = 1;
  }
  else {
LAB_80201f18:
    iVar4 = 7;
  }
LAB_802023bc:
  if (iVar3 != 1) {
    FUN_80119fb0(param_2,iVar1,iVar3);
    *(int *)(param_2 + 1000) = iVar3;
    iVar4 = 0;
  }
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}
