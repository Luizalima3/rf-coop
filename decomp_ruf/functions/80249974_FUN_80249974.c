// ===== 80249974 FUN_80249974 =====

void FUN_80249974(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = DAT_80571918;
  iVar4 = *(int *)(param_1 + 0x18) * 0x70;
  *(int *)(DAT_80571918 + iVar4) = param_1;
  iVar6 = iVar6 + iVar4;
  *(uint *)(iVar6 + 4) = param_2 & 0xf;
  *(int *)(iVar6 + 8) = param_3;
  *(undefined4 *)(iVar6 + 0xc) = param_4;
  *(undefined4 *)(iVar6 + 0x10) = param_5;
  *(undefined4 *)(iVar6 + 0x14) = param_6;
  *(undefined4 *)(iVar6 + 0x18) = param_7;
  *(undefined4 *)(iVar6 + 0x1c) = param_8;
  *(undefined4 *)(iVar6 + 0x20) = param_9;
  FUN_80249754(iVar6);
  if ((*(uint *)(iVar6 + 4) & 8) == 0) {
    if (param_3 < -0x387) {
      uVar2 = 0;
    }
    else if (param_3 < 0x3c) {
      uVar2 = *(undefined2 *)(&DAT_8038d130 + (param_3 + 0x388) * 2);
    }
    else {
      uVar2 = 0xff64;
    }
    *(undefined2 *)(iVar6 + 0x3c) = uVar2;
  }
  else {
    *(undefined2 *)(iVar6 + 0x3c) = 0;
  }
  uVar5 = 0;
  if (DAT_80571924 == 3) {
    iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
    if (iVar4 < -0x387) {
      uVar2 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar2 = 0xff64;
    }
    *(undefined2 *)(iVar6 + 0x40) = uVar2;
    iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
    if (iVar4 < -0x387) {
      uVar2 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar2 = 0xff64;
    }
    *(undefined2 *)(iVar6 + 0x44) = uVar2;
    iVar4 = *(int *)(iVar6 + 0x34) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x20);
    if (iVar4 < -0x387) {
      uVar2 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar2 = 0xff64;
    }
    *(undefined2 *)(iVar6 + 0x48) = uVar2;
    iVar4 = *(int *)(iVar6 + 0x38) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x20);
    if (iVar4 < -0x387) {
      uVar2 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar2 = 0xff64;
    }
    *(undefined2 *)(iVar6 + 100) = uVar2;
    if ((*(uint *)(iVar6 + 4) & 1) == 0) {
      iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x24) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x4c) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x50) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x34) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x54) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x38) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x68) = uVar2;
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x4c) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x50) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x34) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x54) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x38) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x68) = uVar2;
    }
    if ((*(uint *)(iVar6 + 4) & 2) == 0) {
      iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x24) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x58) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x5c) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x34) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x60) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x38) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x6c) = uVar2;
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x58) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x5c) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x34) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x60) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x38) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x6c) = uVar2;
    }
    uVar5 = 0x80000000;
  }
  else if (DAT_80571924 < 3) {
    if (DAT_80571924 == 0) {
      iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x2c);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x40) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x2c);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x44) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x30);
      iVar3 = iVar4 + -0x1e;
      if (iVar3 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar3 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x48) = uVar2;
      if ((*(uint *)(iVar6 + 4) & 1) == 0) {
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x4c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x50) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x54) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x4c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x50) = uVar2;
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x54) = uVar2;
      }
      if ((*(uint *)(iVar6 + 4) & 2) == 0) {
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x58) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x5c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x60) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x58) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x5c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x60) = uVar2;
      }
      if ((*(uint *)(iVar6 + 4) & 4) == 0) {
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 100) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x68) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x6c) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 100) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x68) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x6c) = uVar2;
      }
    }
    else if (-1 < DAT_80571924) {
      iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x40) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x44) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x30);
      iVar3 = iVar4 + -0x1e;
      if (iVar3 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar3 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x48) = uVar2;
      if ((*(uint *)(iVar6 + 4) & 1) == 0) {
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x24) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x4c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x50) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x54) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0xc);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x4c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0xc);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x50) = uVar2;
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x54) = uVar2;
      }
      if ((*(uint *)(iVar6 + 4) & 2) == 0) {
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x24) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x58) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x5c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x60) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x10);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x58) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x10);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x5c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x60) = uVar2;
      }
      if ((*(uint *)(iVar6 + 4) & 4) == 0) {
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x24) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x14);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 100) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x14);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x68) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x6c) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x14);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 100) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x14);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x68) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x6c) = uVar2;
      }
    }
  }
  FUN_8024cb3c(*(int *)(param_1 + 0x18));
  FUN_8022c2b0();
  *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(iVar6 + 0x3c);
  *(undefined2 *)(param_1 + 0x94) = 0;
  sVar1 = *(short *)(iVar6 + 0x40);
  *(short *)(param_1 + 0x3c) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 1;
  }
  *(undefined2 *)(param_1 + 0x3e) = 0;
  sVar1 = *(short *)(iVar6 + 0x44);
  *(short *)(param_1 + 0x40) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 2;
  }
  *(undefined2 *)(param_1 + 0x42) = 0;
  sVar1 = *(short *)(iVar6 + 0x4c);
  *(short *)(param_1 + 0x44) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x10000;
  }
  *(undefined2 *)(param_1 + 0x46) = 0;
  sVar1 = *(short *)(iVar6 + 0x50);
  *(short *)(param_1 + 0x48) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x20000;
  }
  *(undefined2 *)(param_1 + 0x4a) = 0;
  sVar1 = *(short *)(iVar6 + 0x58);
  *(short *)(param_1 + 0x4c) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x200000;
  }
  *(undefined2 *)(param_1 + 0x4e) = 0;
  sVar1 = *(short *)(iVar6 + 0x5c);
  *(short *)(param_1 + 0x50) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x400000;
  }
  *(undefined2 *)(param_1 + 0x52) = 0;
  sVar1 = *(short *)(iVar6 + 100);
  *(short *)(param_1 + 0x54) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x4000000;
  }
  *(undefined2 *)(param_1 + 0x56) = 0;
  sVar1 = *(short *)(iVar6 + 0x68);
  *(short *)(param_1 + 0x58) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x8000000;
  }
  *(undefined2 *)(param_1 + 0x5a) = 0;
  sVar1 = *(short *)(iVar6 + 0x48);
  *(short *)(param_1 + 0x5c) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 8;
  }
  *(undefined2 *)(param_1 + 0x5e) = 0;
  sVar1 = *(short *)(iVar6 + 0x54);
  *(short *)(param_1 + 0x60) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x80000;
  }
  *(undefined2 *)(param_1 + 0x62) = 0;
  sVar1 = *(short *)(iVar6 + 0x60);
  *(short *)(param_1 + 100) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x1000000;
  }
  *(undefined2 *)(param_1 + 0x66) = 0;
  sVar1 = *(short *)(iVar6 + 0x6c);
  *(short *)(param_1 + 0x68) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x20000000;
  }
  *(undefined2 *)(param_1 + 0x6a) = 0;
  *(uint *)(param_1 + 0x34) = uVar5;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x112;
  FUN_8000443c(param_1 + 0x102,0,0x20);
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x3000000;
  FUN_8022c2d8();
  return;
}
