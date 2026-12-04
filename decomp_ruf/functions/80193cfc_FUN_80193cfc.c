// ===== 80193cfc FUN_80193cfc =====

void FUN_80193cfc(int param_1)

{
  uint uVar1;
  byte bVar4;
  uint uVar2;
  int iVar3;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x1a4);
  iVar5 = *(int *)(param_1 + 0x1a8);
  bVar4 = FUN_800cd704((uint)*(ushort *)(*(int *)(param_1 + 0x1a0) + 0xbc));
  uVar1 = (uint)bVar4;
  if ((DAT_803541cc & 8) == 0) {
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
        uVar2 = uVar2 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_80193df4;
    }
    if ((DAT_803541cc & 2) == 0) {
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
          uVar2 = uVar2 & *DAT_803541a4;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541b4;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 != 0) goto LAB_80193ecc;
      }
    }
    else {
LAB_80193ecc:
      if (*(int *)(param_1 + 0x1a4) == 1) {
        *(undefined4 *)(param_1 + 0x1a8) = 1;
      }
      *(undefined4 *)(param_1 + 0x1a4) = 1;
    }
  }
  else {
LAB_80193df4:
    if (*(int *)(param_1 + 0x1a4) == 10) {
      *(uint *)(param_1 + 0x1a8) = uVar1;
    }
    *(undefined4 *)(param_1 + 0x1a4) = 10;
  }
  if ((DAT_803541cc & 1) != 0) {
LAB_80193fac:
    if ((*(int *)(param_1 + 0x1a8) < (int)uVar1) &&
       (iVar3 = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1a4),
       *(int *)(param_1 + 0x1a8) = iVar3, (int)uVar1 < iVar3)) {
      *(uint *)(param_1 + 0x1a8) = uVar1;
    }
    goto LAB_801940b8;
  }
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
      uVar2 = uVar2 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541b4;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) goto LAB_80193fac;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_801940b8;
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
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_801940b8;
  }
  if ((1 < *(int *)(param_1 + 0x1a8)) &&
     (iVar3 = *(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 0x1a4),
     *(int *)(param_1 + 0x1a8) = iVar3, iVar3 < 1)) {
    *(undefined4 *)(param_1 + 0x1a8) = 1;
  }
LAB_801940b8:
  if ((iVar6 != *(int *)(param_1 + 0x1a4)) || (iVar5 != *(int *)(param_1 + 0x1a8))) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  return;
}
