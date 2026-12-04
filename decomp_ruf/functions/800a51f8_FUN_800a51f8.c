// ===== 800a51f8 FUN_800a51f8 =====

uint FUN_800a51f8(undefined4 param_1,uint param_2)

{
  char cVar3;
  uint uVar1;
  byte bVar4;
  int iVar2;
  double dVar5;
  char local_28;
  char local_27 [3];
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18 [4];
  
  if ((int)param_2 < 0) {
    param_2 = FUN_800a7460();
  }
  switch(param_1) {
  default:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = (uint)(ushort)(&DAT_8049b000)[param_2 * 0x1c];
    break;
  case 2:
    uVar1 = (uint)*(ushort *)(&DAT_8049b002 + param_2 * 0x38);
    break;
  case 3:
    bVar4 = FUN_800a6954(param_2);
    uVar1 = (uint)bVar4;
    break;
  case 4:
    bVar4 = FUN_800a69a4(param_2);
    uVar1 = (uint)bVar4;
    break;
  case 5:
    iVar2 = FUN_80097da4();
    uVar1 = FUN_80215188(*(char **)(iVar2 + 0x60),param_2);
    break;
  case 6:
    iVar2 = FUN_800a4040();
    FUN_801191c4(iVar2,param_2,local_27,(undefined1 *)0x0);
    uVar1 = (uint)local_27[0];
    break;
  case 7:
    iVar2 = FUN_800a4040();
    FUN_801191c4(iVar2,param_2,(undefined1 *)0x0,&local_28);
    uVar1 = (uint)local_28;
    break;
  case 8:
    iVar2 = FUN_80097da4();
    iVar2 = FUN_80215140(*(int *)(iVar2 + 0x60),param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_80097da4();
      if (*(int *)(*(int *)(iVar2 + 0x60) + 0x58) == 0) {
        uVar1 = 0xf4;
      }
      else {
        iVar2 = FUN_80097da4();
        cVar3 = FUN_8021353c(*(int *)(iVar2 + 0x60),param_2);
        if (cVar3 == '\0') {
          uVar1 = 0xf4;
        }
        else {
          iVar2 = FUN_80097da4();
          uVar1 = FUN_802151d0(*(int *)(iVar2 + 0x60),param_2);
          if ((int)uVar1 < 0) {
            uVar1 = 0xf4;
          }
        }
      }
    }
    else {
      uVar1 = 0xe7;
    }
    break;
  case 9:
    dVar5 = FUN_800a4630(param_2);
    uVar1 = (uint)dVar5;
    break;
  case 10:
    uVar1 = (byte)(&DAT_8049b037)[param_2 * 0x38] >> 1 & 1;
    break;
  case 0xb:
    uVar1 = (byte)(&DAT_8049b037)[param_2 * 0x38] >> 2 & 1;
    break;
  case 0xc:
    uVar1 = (byte)(&DAT_8049b037)[param_2 * 0x38] >> 3 & 1;
    break;
  case 0xf:
    uVar1 = (uint)DAT_80492820;
    break;
  case 0x10:
    uVar1 = FUN_800a5160();
    break;
  case 0x11:
    uVar1 = FUN_800a5188();
    break;
  case 0x12:
    uVar1 = FUN_800a51d0();
    break;
  case 0x13:
    uVar1 = (uint)DAT_80492824;
    break;
  case 0x14:
    uVar1 = (uint)DAT_80492825;
    break;
  case 0x15:
    uVar1 = FUN_800a77f8();
    break;
  case 0x16:
    uVar1 = (uint)DAT_80492b98;
    break;
  case 0x17:
    uVar1 = DAT_80499090;
    break;
  case 0x18:
    uVar1 = (uint)DAT_8049908e;
    break;
  case 0x19:
    uVar1 = DAT_80499178;
    break;
  case 0x1a:
    uVar1 = (uint)DAT_80492836;
    break;
  case 0x1b:
    uVar1 = (uint)DAT_80492b9a;
    break;
  case 0x1c:
    uVar1 = (uint)DAT_80492b99;
    break;
  case 0x1d:
    bVar4 = FUN_8013f72c();
    uVar1 = (uint)bVar4;
    break;
  case 0x1e:
    bVar4 = FUN_8013f7b8();
    uVar1 = (uint)bVar4;
    break;
  case 0x1f:
    bVar4 = FUN_8013f844();
    uVar1 = (uint)bVar4;
    break;
  case 0x20:
    bVar4 = FUN_8013f8d0();
    uVar1 = (uint)bVar4;
    break;
  case 0x21:
    uVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
    if (-1 < (int)uVar1) {
      uVar1 = uVar1 + 10;
    }
    break;
  case 0x22:
    uVar1 = FUN_800a7528(0xffffffff,0xffffffff);
    if (-1 < (int)uVar1) {
      if (uVar1 == 0x1f) {
        uVar1 = 0x1f;
      }
      uVar1 = uVar1 + 1000;
    }
    break;
  case 0x23:
    iVar2 = FUN_80097da4();
    FUN_800ac41c(*(undefined4 *)(iVar2 + 0x4c),local_18,(int *)&local_1c);
    uVar1 = FUN_800a74e4(local_18[0],local_1c);
    if (-1 < (int)uVar1) {
      uVar1 = uVar1 + 10;
    }
    break;
  case 0x24:
    iVar2 = FUN_80097da4();
    FUN_800ac41c(*(undefined4 *)(iVar2 + 0x4c),&local_20,(int *)&local_24);
    uVar1 = FUN_800a7528(local_20,local_24);
    if (-1 < (int)uVar1) {
      uVar1 = uVar1 + 1000;
    }
    break;
  case 0x25:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x20) + 0xc);
    break;
  case 0x26:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x20) + 0x14);
    break;
  case 0x27:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x20) + 0x10);
    break;
  case 0x28:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x4c) + 4);
    break;
  case 0x29:
    uVar1 = DAT_80571190;
    break;
  case 0x2a:
    uVar1 = countLeadingZeros(DAT_8049dfa8 - 1);
    uVar1 = -(uVar1 >> 5) >> 0x1f;
    break;
  case 0x2b:
    uVar1 = countLeadingZeros(DAT_8049dfa9 - 1);
    uVar1 = uVar1 >> 5;
    break;
  case 0x2c:
    bVar4 = FUN_800c9458(-0x7fb62080);
    uVar1 = (uint)bVar4;
    break;
  case 0x2d:
    uVar1 = DAT_80492b80;
    break;
  case 0x2e:
    uVar1 = DAT_80492b84;
    break;
  case 0x2f:
    uVar1 = DAT_80492b88;
    break;
  case 0x30:
    uVar1 = (uint)DAT_80492b92;
    break;
  case 0x31:
    if ((int)uRam80571144 < 0x46) {
      uVar1 = uRam80571144;
      if (uRam80571144 == 0xffffffff) {
        uVar1 = 0xffffffff;
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
    break;
  case 0x32:
    if (uRam80571144 == 0xffffffff) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    break;
  case 0x33:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x4c) + 0x40);
    break;
  case 0x34:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x4c) + 0x48);
    break;
  case 0x35:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x4c) + 0x44);
    break;
  case 0x36:
    uVar1 = DAT_80571184;
    break;
  case 0x37:
    if (DAT_805706e0 == 4) {
      if (*(int *)(DAT_8057110c + 0xc) == 0xd) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
    break;
  case 0x38:
    iVar2 = FUN_8014d9a4(0x36);
    if (iVar2 == 0) {
      uVar1 = 0x21;
    }
    else {
      uVar1 = DAT_8049b738;
    }
    break;
  case 0x3b:
    uVar1 = (uint)DAT_80499098;
    break;
  case 0x3c:
    uVar1 = (uint)DAT_80499080;
    break;
  case 0x3d:
    uVar1 = (uint)DAT_80499099;
    break;
  case 0x3e:
    uVar1 = (uint)DAT_8049909a;
    break;
  case 0x3f:
    uVar1 = (uint)DAT_8049909b;
    break;
  case 0x40:
    uVar1 = (uint)DAT_8049909c;
    break;
  case 0x41:
    uVar1 = (uint)DAT_80499099 + DAT_8049e140;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x3e6 < (int)uVar1) {
      uVar1 = 999;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xffff;
    break;
  case 0x42:
    uVar1 = (uint)DAT_8049909a + DAT_8049e144;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x3e6 < (int)uVar1) {
      uVar1 = 999;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xffff;
    break;
  case 0x43:
    uVar1 = (uint)DAT_8049909b + DAT_8049e148;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x3e6 < (int)uVar1) {
      uVar1 = 999;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xffff;
    break;
  case 0x44:
    uVar1 = (uint)DAT_80499088 + DAT_8049e14c;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0xfffe < (int)uVar1) {
      uVar1 = 0xffff;
    }
    if ((int)uVar1 < 1) {
      uVar1 = 100;
    }
    uVar1 = (uVar1 & 0xffff) / 100;
    break;
  case 0x45:
    uVar1 = DAT_8049908a / 100;
    break;
  case 0x46:
    uVar1 = DAT_8049908c / 100;
    break;
  case 0x47:
    uVar1 = FUN_800c845c(-0x7fb63b00);
    break;
  case 0x48:
    uVar1 = (uint)DAT_8049912a;
    break;
  case 0x49:
    uVar1 = (uint)DAT_80499131;
    break;
  case 0x4a:
    uVar1 = (uint)DAT_80499130;
    break;
  case 0x4b:
    if (DAT_8049912e == '\x1e') {
      uVar1 = 1;
    }
    else if (DAT_8049912e == '\x1f') {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    break;
  case 0x4c:
    uVar1 = DAT_80499094 & 1;
    break;
  case 0x4d:
    uVar1 = DAT_80499094 >> 1 & 1;
    break;
  case 0x4e:
    uVar1 = DAT_80499094 >> 2 & 1;
    break;
  case 0x4f:
    uVar1 = DAT_80499094 >> 3 & 1;
    break;
  case 0x50:
    uVar1 = DAT_80499094 >> 4 & 1;
    break;
  case 0x51:
    uVar1 = DAT_80499094 >> 6 & 1;
    break;
  case 0x52:
    uVar1 = (uint)DAT_804990ac;
    break;
  case 0x53:
    uVar1 = (uint)DAT_804990ad;
    break;
  case 0x54:
    uVar1 = (uint)DAT_804990ae;
    break;
  case 0x55:
    uVar1 = (uint)DAT_804990af;
    break;
  case 0x56:
    uVar1 = (uint)DAT_804990b0;
    break;
  case 0x57:
    uVar1 = (uint)DAT_804990b1;
    break;
  case 0x58:
    uVar1 = (uint)DAT_804990b2;
    break;
  case 0x59:
    uVar1 = (uint)DAT_804990b3;
    break;
  case 0x5a:
    uVar1 = (uint)DAT_804990b4;
    break;
  case 0x5b:
    uVar1 = (uint)DAT_804990b5;
    break;
  case 0x66:
    uVar1 = FUN_800a4710(0x66);
    break;
  case 0x67:
    uVar1 = FUN_800a4710(0x67);
    break;
  case 0x68:
    uVar1 = FUN_800a4710(0x68);
    break;
  case 0x69:
    uVar1 = FUN_800a4710(0x69);
    break;
  case 0x6a:
    uVar1 = FUN_800a4710(0x6a);
    break;
  case 0x6b:
    uVar1 = FUN_800a4710(0x6b);
    break;
  case 0x6c:
    uVar1 = FUN_800a4710(0x6c);
    break;
  case 0x6d:
    uVar1 = FUN_800a4710(0x6d);
    break;
  case 0x6e:
    uVar1 = FUN_800a4710(0x6e);
    break;
  case 0x6f:
    uVar1 = FUN_800a4710(0x6f);
    break;
  case 0x70:
    uVar1 = (uint)DAT_804990a0;
    break;
  case 0x71:
    uVar1 = (uint)DAT_804990a1;
    break;
  case 0x72:
    uVar1 = (uint)DAT_804990a2;
    break;
  case 0x73:
    uVar1 = (uint)DAT_804990a3;
    break;
  case 0x74:
    uVar1 = (uint)DAT_804990a0 + DAT_8049e150;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x75:
    uVar1 = (uint)DAT_804990a1 + DAT_8049e154;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x76:
    uVar1 = (uint)DAT_804990a2 + DAT_8049e158;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x77:
    uVar1 = (uint)DAT_804990a3 + DAT_8049e15c;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x78:
    uVar1 = (uint)DAT_804990a0 + DAT_8049e160;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x79:
    uVar1 = (uint)DAT_804990a1 + DAT_8049e164;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x7a:
    uVar1 = (uint)DAT_804990a2 + DAT_8049e168;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x7b:
    uVar1 = (uint)DAT_804990a3 + DAT_8049e16c;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x7c:
    uVar1 = FUN_8013c7fc(0);
    break;
  case 0x7d:
    uVar1 = FUN_8013c7fc(1);
    break;
  case 0x7e:
    uVar1 = FUN_8013c7fc(2);
    break;
  case 0x7f:
    uVar1 = FUN_8013c7fc(3);
    break;
  case 0x80:
    uVar1 = FUN_8013c7fc(4);
    break;
  case 0x81:
    uVar1 = FUN_8013c7fc(5);
    break;
  case 0x84:
    uVar1 = (uint)DAT_80492830;
    break;
  case 0x85:
    uVar1 = (uint)DAT_80492831;
    break;
  case 0x86:
    uVar1 = (uint)DAT_80492832;
    break;
  case 0x87:
    uVar1 = (uint)DAT_80492833;
    break;
  case 0x88:
    if (DAT_80499430 == 0x1e) {
      return 0;
    }
    if (DAT_80499430 == 0x3c) {
      return 1;
    }
  case 0x89:
    if (DAT_80499524 == 0x1e) {
      uVar1 = 1;
    }
    else {
      if (DAT_80499524 < 0x1e) {
        if (DAT_80499524 == 0) {
          return 0;
        }
      }
      else if (DAT_80499524 == 0x3c) {
        return 2;
      }
      uVar1 = 0;
    }
    break;
  case 0x8a:
    if (DAT_80492834 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
