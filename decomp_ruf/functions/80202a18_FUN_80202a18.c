// ===== 80202a18 FUN_80202a18 =====

void FUN_80202a18(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 2;
  iVar2 = *(int *)(param_2 + 0x3ec);
  iVar4 = iVar2;
  if (*(int *)(param_1 + 0xc) < iVar2) {
    iVar4 = 0;
  }
  if ((DAT_803541c4 & 1) == 0) {
    if ((DAT_803541c8 & 4) == 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_80354130;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354164;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541a8;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 != 0) goto LAB_80202b14;
    }
    if ((DAT_803541c4 & 8) == 0) {
      if ((DAT_803541c8 & 2) == 0) {
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = DAT_80354138;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = DAT_8035416c;
        }
        else {
          uVar1 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = uVar1 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = uVar1 & *DAT_803541a8;
        }
        else {
          uVar1 = 0;
        }
        if (uVar1 != 0) goto LAB_80202be0;
      }
      if ((DAT_803541c4 & 2) == 0) {
        if ((DAT_803541c8 & 8) == 0) {
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = DAT_8035413c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = DAT_80354170;
          }
          else {
            uVar1 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = uVar1 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = uVar1 & *DAT_803541a8;
          }
          else {
            uVar1 = 0;
          }
          if (uVar1 != 0) goto LAB_80202cac;
        }
      }
      else {
LAB_80202cac:
        if (iVar4 == 1) {
          iVar3 = 0;
        }
      }
    }
    else {
LAB_80202be0:
      if (iVar4 == 3) {
        iVar3 = 1;
      }
    }
  }
  else {
LAB_80202b14:
    if (iVar4 == 0) {
      iVar3 = 1;
    }
  }
  if ((DAT_803541c8 & 1) != 0) {
LAB_80202d78:
    iVar4 = 0;
    goto LAB_80202fc8;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_8035419c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541ac;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80202d78;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_8035419c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541ac;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if ((DAT_803541c8 & 8) == 0) {
        if ((DAT_803541c8 & 2) == 0) {
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = DAT_80354138;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = DAT_8035416c;
          }
          else {
            uVar1 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = uVar1 & *DAT_8035419c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = uVar1 & *DAT_803541ac;
          }
          else {
            uVar1 = 0;
          }
          if (uVar1 != 0) goto LAB_80202f00;
        }
        if ((DAT_803541c8 & 2) == 0) {
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = DAT_8035413c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = DAT_80354170;
          }
          else {
            uVar1 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = uVar1 & *DAT_8035419c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = uVar1 & *DAT_803541ac;
          }
          else {
            uVar1 = 0;
          }
          if (uVar1 == 0) goto LAB_80202fc8;
        }
        iVar4 = 1;
      }
      else {
LAB_80202f00:
        iVar4 = 3;
      }
      goto LAB_80202fc8;
    }
  }
  iVar4 = 2;
LAB_80202fc8:
  if (iVar3 != 2) {
    FUN_80119fb0(param_2,iVar2,iVar3);
    *(int *)(param_2 + 1000) = iVar3;
    iVar4 = 0;
  }
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}
