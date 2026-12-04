// ===== 80207af8 FUN_80207af8 =====

uint FUN_80207af8(int param_1,char param_2,char param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = 0;
  if ((param_1 < 0x25) || (0x54 < param_1)) {
    if ((param_1 < 0x73) || (0x85 < param_1)) {
      if ((param_1 < 0x86) || (0x150 < param_1)) {
        if ((0x150 < param_1) && (param_1 < 0x161)) {
          iVar4 = param_1 + -0x43;
        }
      }
      else {
        iVar4 = param_1 + -0x43;
      }
    }
    else {
      iVar4 = param_1 + -0x43;
    }
  }
  else {
    iVar4 = param_1 + -0x25;
  }
  cVar1 = (&DAT_804a045f)[iVar4 * 0x10];
  if ((param_1 < 0x25) || (0x54 < param_1)) {
    if ((param_1 < 0x73) || (0x85 < param_1)) {
      if ((param_1 < 0x86) || (0x150 < param_1)) {
        if ((0x150 < param_1) && (param_1 < 0x161)) {
          param_6 = param_1 + -0x43;
        }
      }
      else {
        param_6 = param_1 + -0x43;
      }
    }
    else {
      param_6 = param_1 + -0x43;
    }
  }
  else {
    param_6 = param_1 + -0x25;
  }
  if ((param_1 < 0x25) || (0x54 < param_1)) {
    if ((param_1 < 0x73) || (0x85 < param_1)) {
      if ((param_1 < 0x86) || (0x150 < param_1)) {
        if ((0x150 < param_1) && (param_1 < 0x161)) {
          param_7 = param_1 + -0x43;
        }
      }
      else {
        param_7 = param_1 + -0x43;
      }
    }
    else {
      param_7 = param_1 + -0x43;
    }
  }
  else {
    param_7 = param_1 + -0x25;
  }
  cVar2 = (&DAT_804a0461)[param_7 * 0x10];
  if ((param_1 < 0x25) || (0x54 < param_1)) {
    if ((param_1 < 0x73) || (0x85 < param_1)) {
      if ((param_1 < 0x86) || (0x150 < param_1)) {
        if ((0x150 < param_1) && (param_1 < 0x161)) {
          param_1 = param_1 + -0x43;
        }
      }
      else {
        param_1 = param_1 + -0x43;
      }
    }
    else {
      param_1 = param_1 + -0x43;
    }
  }
  else {
    param_1 = param_1 + -0x25;
  }
  if ((-1 < cVar1) && ((cVar1 == param_2 || (cVar1 == param_3)))) {
    uVar3 = (uint)(byte)(&DAT_804a0460)[param_6 * 0x10];
  }
  if ((-1 < cVar2) && ((cVar2 == param_2 || (cVar2 == param_3)))) {
    uVar3 = uVar3 + (byte)(&DAT_804a0462)[param_1 * 0x10];
  }
  return uVar3;
}
