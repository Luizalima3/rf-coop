// ===== 80251f58 FUN_80251f58 =====

int FUN_80251f58(uint param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  switch(param_3) {
  case 0:
  case 8:
  case 0xe:
  case 0x20:
  case 0x30:
    iVar4 = 3;
    iVar1 = 3;
    break;
  case 1:
  case 2:
  case 9:
  case 0x11:
  case 0x22:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x39:
  case 0x3a:
    iVar4 = 3;
    iVar1 = 2;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 10:
  case 0x13:
  case 0x16:
  case 0x23:
  case 0x2b:
  case 0x2c:
  case 0x3c:
    iVar4 = 2;
    iVar1 = 2;
    break;
  default:
    iVar1 = 0;
    iVar4 = 0;
  }
  if ((param_3 == 6) || (param_3 == 0x16)) {
    iVar5 = 0x40;
  }
  else {
    iVar5 = 0x20;
  }
  if (param_4 == 1) {
    iVar6 = 0;
    while ((param_5 != 0 &&
           ((iVar6 = iVar6 + iVar5 * ((int)(param_1 + (1 << iVar4) + -1) >> iVar4) *
                             ((int)(param_2 + (1 << iVar1) + -1) >> iVar1), param_1 != 1 ||
            (param_2 != 1))))) {
      uVar2 = 1;
      if (1 < param_1) {
        uVar2 = param_1 >> 1 & 0x7fff;
      }
      uVar3 = 1;
      if (1 < param_2) {
        uVar3 = param_2 >> 1 & 0x7fff;
      }
      param_5 = param_5 + -1;
      param_1 = uVar2;
      param_2 = uVar3;
    }
  }
  else {
    iVar6 = iVar5 * ((int)(param_1 + (1 << iVar4) + -1) >> iVar4) *
            ((int)(param_2 + (1 << iVar1) + -1) >> iVar1);
  }
  return iVar6;
}
