// ===== 802392b8 FUN_802392b8 =====

undefined4
FUN_802392b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined *param_10)

{
  int iVar1;
  
  FUN_8022c2b0();
  switch(param_9[3]) {
  case 1:
    if (DAT_805715d0 != 0) {
      FUN_8022c2d8();
      return 0;
    }
    DAT_805715d0 = 1;
    iVar1 = param_9[2];
    if ((((iVar1 == 4) || (iVar1 == 0x21)) || (iVar1 == 0x22)) ||
       (((iVar1 == 0x29 || (iVar1 == 0x2a)) || (DAT_80571640 = param_10, iVar1 == 1)))) {
      DAT_805715e0 = 1;
      DAT_80571640 = param_10;
    }
    break;
  case 2:
    FUN_80239c9c(param_9);
    param_9[3] = 10;
    if ((code *)param_9[10] != (code *)0x0) {
      (*(code *)param_9[10])(0xfffffffd,param_9);
    }
    if (param_10 != (undefined *)0x0) {
      (*(code *)param_10)(0,param_9);
    }
    break;
  case 3:
    switch(param_9[2]) {
    case 1:
    case 2:
      if (DAT_80571448 != 0) {
        DAT_80571650 = &DAT_804e5b60;
        param_9[3] = 10;
        if ((code *)param_9[10] != (code *)0x0) {
          param_1 = (*(code *)param_9[10])(0xfffffffd,param_9);
        }
        if (param_10 != (undefined *)0x0) {
          param_1 = (*(code *)param_10)(0,param_9);
        }
        FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        break;
      }
    default:
      if (DAT_805715d0 != 0) {
        FUN_8022c2d8();
        return 0;
      }
      DAT_805715d0 = 1;
      DAT_80571640 = param_10;
      break;
    case 4:
    case 5:
    case 0xd:
    case 0xf:
    case 0x21:
    case 0x22:
    case 0x25:
    case 0x29:
    case 0x2a:
      if (param_10 != (undefined *)0x0) {
        (*(code *)param_10)(0,param_9);
      }
    }
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 0xb:
    if ((DAT_805715e8 == 0) && (DAT_805715e4 == 0)) {
      FUN_8022c2d8();
      return 0;
    }
    if (DAT_805715e4 != 0) {
      param_1 = FUN_80226a70((int *)&DAT_804e5bc0);
      DAT_805715e4 = 0;
    }
    if (param_9[3] == 4) {
      DAT_805715d4 = 3;
    }
    if (param_9[3] == 5) {
      DAT_805715d4 = 4;
    }
    if (param_9[3] == 6) {
      DAT_805715d4 = 1;
    }
    if (param_9[3] == 0xb) {
      DAT_805715d4 = 2;
    }
    if (param_9[3] == 7) {
      DAT_805715d4 = 7;
    }
    DAT_80571650 = &DAT_804e5b60;
    param_9[3] = 10;
    if ((code *)param_9[10] != (code *)0x0) {
      param_1 = (*(code *)param_9[10])(0xfffffffd,param_9);
    }
    if (param_10 != (undefined *)0x0) {
      param_1 = (*(code *)param_10)(0,param_9);
    }
    FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    break;
  case 0xc:
    DAT_80571650 = &DAT_804e5b60;
    param_9[3] = 10;
    if ((code *)param_9[10] != (code *)0x0) {
      param_1 = (*(code *)param_9[10])(0xfffffffd,param_9);
    }
    if (param_10 != (undefined *)0x0) {
      param_1 = (*(code *)param_10)(0,param_9);
    }
    FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    break;
  case -1:
  case 0:
  case 10:
    if (param_10 != (undefined *)0x0) {
      (*(code *)param_10)(0,param_9);
    }
  }
  FUN_8022c2d8();
  return 1;
}
