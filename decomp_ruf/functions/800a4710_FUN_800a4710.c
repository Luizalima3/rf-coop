// ===== 800a4710 FUN_800a4710 =====

int FUN_800a4710(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  switch(param_1) {
  case 0x66:
    uVar1 = (uint)DAT_804990ac;
    uVar2 = (uint)DAT_804990b8;
    break;
  case 0x67:
    uVar1 = (uint)DAT_804990ad;
    uVar2 = (uint)DAT_804990ba;
    break;
  case 0x68:
    uVar1 = (uint)DAT_804990ae;
    uVar2 = (uint)DAT_804990bc;
    break;
  case 0x69:
    uVar1 = (uint)DAT_804990af;
    uVar2 = (uint)DAT_804990be;
    break;
  case 0x6a:
    uVar1 = (uint)DAT_804990b0;
    uVar2 = (uint)DAT_804990c0;
    break;
  case 0x6b:
    uVar1 = (uint)DAT_804990b1;
    uVar2 = (uint)DAT_804990c2;
    break;
  case 0x6c:
    uVar1 = (uint)DAT_804990b2;
    uVar2 = (uint)DAT_804990c4;
    break;
  case 0x6d:
    uVar1 = (uint)DAT_804990b3;
    uVar2 = (uint)DAT_804990c6;
    break;
  case 0x6e:
    uVar1 = (uint)DAT_804990b4;
    uVar2 = (uint)DAT_804990c8;
    break;
  case 0x6f:
    uVar1 = (uint)DAT_804990b5;
    uVar2 = (uint)DAT_804990ca;
    break;
  default:
    return 0;
  }
  if (uVar1 == 99) {
    return 0;
  }
  return *(ushort *)(&DAT_804ac6a6 + uVar1 * 4) - uVar2;
}
