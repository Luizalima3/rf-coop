// ===== 80207d34 FUN_80207d34 =====

undefined4 FUN_80207d34(int param_1,char param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  if ((param_1 < 0x25) || (0x54 < param_1)) {
    if ((param_1 < 0x73) || (0x85 < param_1)) {
      if ((param_1 < 0x86) || (0x150 < param_1)) {
        if ((0x150 < param_1) && (param_1 < 0x161)) {
          iVar3 = param_1 + -0x43;
        }
      }
      else {
        iVar3 = param_1 + -0x43;
      }
    }
    else {
      iVar3 = param_1 + -0x43;
    }
  }
  else {
    iVar3 = param_1 + -0x25;
  }
  cVar1 = (&DAT_804a045f)[iVar3 * 0x10];
  if ((param_1 < 0x25) || (0x54 < param_1)) {
    if ((param_1 < 0x73) || (0x85 < param_1)) {
      if ((param_1 < 0x86) || (0x150 < param_1)) {
        if ((0x150 < param_1) && (param_1 < 0x161)) {
          param_4 = param_1 + -0x43;
        }
      }
      else {
        param_4 = param_1 + -0x43;
      }
    }
    else {
      param_4 = param_1 + -0x43;
    }
  }
  else {
    param_4 = param_1 + -0x25;
  }
  cVar2 = (&DAT_804a0461)[param_4 * 0x10];
  if ((cVar1 < '\0') || ((cVar1 != param_2 && (cVar1 != '1')))) {
    if ((cVar2 < '\0') || ((cVar2 != param_2 && (cVar2 != '1')))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}
