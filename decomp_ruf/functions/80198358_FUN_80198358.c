// ===== 80198358 FUN_80198358 =====

int FUN_80198358(int param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  
  if (param_2 == 1000) {
    param_2 = FUN_800f3794(param_1,1,1);
  }
  else if (param_2 == 0x3e9) {
    param_2 = FUN_800f3794(param_1,0,1);
  }
  else if (param_2 == 0x3ea) {
    param_2 = FUN_800f3794(param_1,1,0);
  }
  else if (param_2 == 0x3eb) {
    param_2 = FUN_800f3794(param_1,0,0);
  }
  else if (param_2 == 0xc46) {
    uVar1 = FUN_80040b64();
    param_2 = -1;
    if (uVar1 % 3 != 3) {
      param_2 = uVar1 % 3 + 0xc46;
    }
  }
  else if (param_2 == 0xc5a) {
    uVar1 = FUN_80040b64();
    param_2 = (uVar1 & 1) + 0xc5a;
  }
  else if (param_2 == 0xc72) {
    uVar1 = FUN_80040b64();
    param_2 = -1;
    if (uVar1 % 3 != 3) {
      param_2 = uVar1 % 3 + 0xc72;
    }
  }
  else if (param_2 == 0xc84) {
    uVar1 = FUN_80040b64();
    param_2 = (uVar1 & 1) + 0xc84;
  }
  else if (param_2 == 0xc9b) {
    uVar1 = FUN_80040b64();
    param_2 = (uVar1 & 1) + 0xc9b;
  }
  else if (param_2 == 0xca9) {
    iVar3 = 0xca9;
    switch(*(undefined4 *)(param_1 + 0x5c0)) {
    case 0x266:
      iVar3 = 0xca9;
      break;
    case 0x267:
      iVar3 = 0xcd1;
      break;
    case 0x268:
      iVar3 = 0xd35;
      break;
    case 0x269:
      iVar3 = 0xcbd;
      break;
    case 0x26a:
      iVar3 = 0xd21;
      break;
    case 0x26b:
      iVar3 = 0xd0d;
      break;
    case 0x26c:
      iVar3 = 0xd49;
      break;
    case 0x26d:
      iVar3 = 0xd5d;
      break;
    case 0x26e:
      iVar3 = 0xcf9;
      break;
    case 0x26f:
      iVar3 = 0xce5;
      break;
    case 0x270:
      iVar3 = 0xd71;
    }
    uVar1 = FUN_80040b64();
    param_2 = (uVar1 & 1) + iVar3;
  }
  else {
    if (param_2 == 0x412) {
      if (*(int *)(param_1 + 0x290) == 10) {
        param_2 = 0x413;
      }
    }
    else if (((9999 < param_2) && (param_2 < 0x2717)) &&
            (puVar2 = FUN_8007d150(DAT_805706e8), *(int *)(puVar2 + 4) == 2)) {
      param_2 = param_2 + 1000;
    }
    if (param_2 == 0xcab) {
      switch(*(undefined4 *)(param_1 + 0x5c0)) {
      case 0x266:
        param_2 = 0xcab;
        break;
      case 0x269:
        param_2 = 0xcbf;
        break;
      case 0x26a:
        param_2 = 0xd23;
        break;
      case 0x26b:
        param_2 = 0xd0f;
        break;
      case 0x26e:
        param_2 = 0xcfb;
      }
    }
    else if (param_2 == 0xd37) {
      switch(*(undefined4 *)(param_1 + 0x5c0)) {
      case 0x267:
        param_2 = 0xcd3;
        break;
      case 0x268:
        param_2 = 0xd37;
        break;
      case 0x26c:
        param_2 = 0xd4b;
        break;
      case 0x26d:
        param_2 = 0xd5f;
        break;
      case 0x26f:
        param_2 = 0xce7;
        break;
      case 0x270:
        param_2 = 0xd73;
      }
    }
    else if (param_2 == 0xca8) {
      switch(*(undefined4 *)(param_1 + 0x5c0)) {
      case 0x266:
        param_2 = 0xca8;
        break;
      case 0x267:
        param_2 = 0xcd0;
        break;
      case 0x268:
        param_2 = 0xd34;
        break;
      case 0x269:
        param_2 = 0xcbc;
        break;
      case 0x26a:
        param_2 = 0xd20;
        break;
      case 0x26b:
        param_2 = 0xd0c;
        break;
      case 0x26c:
        param_2 = 0xd48;
        break;
      case 0x26d:
        param_2 = 0xd5c;
        break;
      case 0x26e:
        param_2 = 0xcf8;
        break;
      case 0x26f:
        param_2 = 0xce4;
        break;
      case 0x270:
        param_2 = 0xd70;
      }
    }
  }
  return param_2;
}
