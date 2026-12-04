// ===== 802daa10 FUN_802daa10 =====

void FUN_802daa10(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = DAT_805475cc;
  cVar1 = (&DAT_80547568)[*(int *)(param_1 + 0x18)];
  *(int *)(DAT_805475cc + cVar1 * 100) = param_1;
  iVar7 = iVar7 + cVar1 * 100;
  *(undefined4 *)(iVar7 + 4) = 0;
  *(int *)(iVar7 + 8) = param_2;
  *(undefined4 *)(iVar7 + 0xc) = param_3;
  *(undefined4 *)(iVar7 + 0x10) = param_4;
  *(undefined4 *)(iVar7 + 0x14) = param_5;
  FUN_802da74c(iVar7);
  if (param_2 < -0x387) {
    uVar3 = 0;
  }
  else if (param_2 < 0x3c) {
    uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (param_2 + 0x388) * 2);
  }
  else {
    uVar3 = 0xff64;
  }
  *(undefined2 *)(iVar7 + 0x30) = uVar3;
  uVar6 = 0;
  if (DAT_805475c8 == 1) {
    iVar4 = *(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x34) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x1c) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x38) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x24);
    iVar5 = iVar4 + -0x1e;
    if (iVar5 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar5 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x36a) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x3c) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x18) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x40) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x1c) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x44) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x24);
    iVar5 = iVar4 + -0x1e;
    if (iVar5 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar5 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x36a) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x48) = uVar3;
    *(undefined2 *)(iVar7 + 0x4c) = 0;
    *(undefined2 *)(iVar7 + 0x50) = 0;
    *(undefined2 *)(iVar7 + 0x54) = 0;
    *(undefined2 *)(iVar7 + 0x58) = 0;
    *(undefined2 *)(iVar7 + 0x5c) = 0;
    *(undefined2 *)(iVar7 + 0x60) = 0;
  }
  else if (DAT_805475c8 < 1) {
    if (-1 < DAT_805475c8) {
      iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x20);
      if (iVar4 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x34) = uVar3;
      iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x20);
      if (iVar4 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x38) = uVar3;
      iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x24);
      iVar5 = iVar4 + -0x1e;
      if (iVar5 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar5 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x36a) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x3c) = uVar3;
      iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
      if (iVar4 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x40) = uVar3;
      iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
      if (iVar4 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x44) = uVar3;
      iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x24);
      iVar5 = iVar4 + -0x1e;
      if (iVar5 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar5 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x36a) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x48) = uVar3;
      *(undefined2 *)(iVar7 + 0x4c) = 0;
      *(undefined2 *)(iVar7 + 0x50) = 0;
      *(undefined2 *)(iVar7 + 0x54) = 0;
      *(undefined2 *)(iVar7 + 0x58) = 0;
      *(undefined2 *)(iVar7 + 0x5c) = 0;
      *(undefined2 *)(iVar7 + 0x60) = 0;
    }
  }
  else if (DAT_805475c8 < 3) {
    iVar4 = *(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x34) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x1c) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x38) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x3c) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x58) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x18) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x40) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x1c) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x44) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x28) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x48) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x5c) = uVar3;
    uVar6 = 0x80000000;
    *(undefined2 *)(iVar7 + 0x4c) = 0;
    *(undefined2 *)(iVar7 + 0x50) = 0;
    *(undefined2 *)(iVar7 + 0x54) = 0;
    *(undefined2 *)(iVar7 + 0x60) = 0;
  }
  FUN_8022c2b0();
  *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(iVar7 + 0x30);
  *(undefined2 *)(param_1 + 0x94) = 0;
  sVar2 = *(short *)(iVar7 + 0x34);
  *(short *)(param_1 + 0x3c) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 1;
  }
  *(undefined2 *)(param_1 + 0x3e) = 0;
  sVar2 = *(short *)(iVar7 + 0x38);
  *(short *)(param_1 + 0x40) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 2;
  }
  *(undefined2 *)(param_1 + 0x42) = 0;
  sVar2 = *(short *)(iVar7 + 0x40);
  *(short *)(param_1 + 0x44) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x10000;
  }
  *(undefined2 *)(param_1 + 0x46) = 0;
  sVar2 = *(short *)(iVar7 + 0x44);
  *(short *)(param_1 + 0x48) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x20000;
  }
  *(undefined2 *)(param_1 + 0x4a) = 0;
  sVar2 = *(short *)(iVar7 + 0x4c);
  *(short *)(param_1 + 0x4c) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x200000;
  }
  *(undefined2 *)(param_1 + 0x4e) = 0;
  sVar2 = *(short *)(iVar7 + 0x50);
  *(short *)(param_1 + 0x50) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x400000;
  }
  *(undefined2 *)(param_1 + 0x52) = 0;
  sVar2 = *(short *)(iVar7 + 0x58);
  *(short *)(param_1 + 0x54) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x4000000;
  }
  *(undefined2 *)(param_1 + 0x56) = 0;
  sVar2 = *(short *)(iVar7 + 0x5c);
  *(short *)(param_1 + 0x58) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x8000000;
  }
  *(undefined2 *)(param_1 + 0x5a) = 0;
  sVar2 = *(short *)(iVar7 + 0x3c);
  *(short *)(param_1 + 0x5c) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 8;
  }
  *(undefined2 *)(param_1 + 0x5e) = 0;
  sVar2 = *(short *)(iVar7 + 0x48);
  *(short *)(param_1 + 0x60) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x80000;
  }
  *(undefined2 *)(param_1 + 0x62) = 0;
  sVar2 = *(short *)(iVar7 + 0x54);
  *(short *)(param_1 + 100) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x1000000;
  }
  *(undefined2 *)(param_1 + 0x66) = 0;
  sVar2 = *(short *)(iVar7 + 0x60);
  *(short *)(param_1 + 0x68) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x20000000;
  }
  *(undefined2 *)(param_1 + 0x6a) = 0;
  *(uint *)(param_1 + 0x34) = uVar6;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x112;
  FUN_8000443c(param_1 + 0x102,0,0x20);
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x3000000;
  FUN_8022c2d8();
  return;
}
