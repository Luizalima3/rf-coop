// ===== 801aaca8 FUN_801aaca8 =====

void FUN_801aaca8(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x341];
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  if (iVar3 != DAT_804db660) {
    if (DAT_80571350 == '\0') {
      DAT_804db668 = &DAT_80371e70;
      DAT_804db66c = FUN_801c38ac(&DAT_804db668);
      DAT_804db668 = &DAT_80373130;
      DAT_80571350 = '\x01';
    }
    if (iVar3 != DAT_804db66c) {
      if (DAT_80571351 == '\0') {
        DAT_804db674 = &DAT_80371e50;
        DAT_804db678 = FUN_801c38ac(&DAT_804db674);
        DAT_804db674 = &DAT_80373110;
        DAT_80571351 = '\x01';
      }
      if (iVar3 != DAT_804db678) {
        if (DAT_80571356 == '\0') {
          DAT_80571358 = &DAT_80371e30;
          iRam8057135c = FUN_801c38ac(&DAT_80571358);
          DAT_80571358 = &DAT_803730d0;
          DAT_80571356 = '\x01';
        }
        if (iVar3 != iRam8057135c) {
          return;
        }
      }
    }
  }
  iVar2 = param_1[0xfa7] + 1;
  param_1[0xfa7] = iVar2;
  iVar3 = iVar2 / 300 + (iVar2 >> 0x1f);
  if (iVar2 == (iVar3 - (iVar3 >> 0x1f)) * 300) {
    uVar1 = FUN_80040b64();
    if (param_1[0xfa7] < 0x12d) {
      if (uVar1 % 100 < 0x1e) {
        param_1[0xfa7] = 0;
        if (DAT_80571360 == '\0') {
          DAT_804db888 = &DAT_80371cf0;
          DAT_804db88c = FUN_801c38ac(&DAT_804db888);
          DAT_804db888 = &DAT_80372f50;
          DAT_80571360 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db88c);
        return;
      }
    }
    else {
      if (600 < param_1[0xfa7]) {
        param_1[0xfa7] = 0;
        if (DAT_80571360 == '\0') {
          DAT_804db888 = &DAT_80371cf0;
          DAT_804db88c = FUN_801c38ac(&DAT_804db888);
          DAT_804db888 = &DAT_80372f50;
          DAT_80571360 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db88c);
        return;
      }
      if (uVar1 % 100 < 0x3c) {
        param_1[0xfa7] = 0;
        if (DAT_80571360 == '\0') {
          DAT_804db888 = &DAT_80371cf0;
          DAT_804db88c = FUN_801c38ac(&DAT_804db888);
          DAT_804db888 = &DAT_80372f50;
          DAT_80571360 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db88c);
        return;
      }
    }
  }
  iVar3 = param_1[0xfa6];
  param_1[0xfa6] = iVar3 + 1;
  if (0xf < iVar3 + 1) {
    param_1[0xfa6] = 0;
    uVar1 = FUN_80040b64();
    uVar1 = uVar1 % 100;
    iVar3 = FUN_801c298c(param_1);
    if (iVar3 == 1) {
      if ((int)(uVar1 - 0x14) < 1) {
        if (DAT_80571352 == '\0') {
          FUN_801abdfc((undefined4 *)&DAT_804db688);
          FUN_802551b8(&DAT_804db688,FUN_801aabe8,(undefined4 *)&DAT_804db620);
          DAT_80571352 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db68c);
      }
      else if ((int)(uVar1 - 0x3c) < 1) {
        if (DAT_80571353 == '\0') {
          DAT_804db780 = &DAT_80371d30;
          DAT_804db784 = FUN_801c38ac(&DAT_804db780);
          DAT_804db780 = &DAT_80372f90;
          FUN_8006f1b4(&DAT_804db788);
          DAT_804db788 = &DAT_80350198;
          FUN_802551b8(&DAT_804db780,FUN_801aac48,(undefined4 *)&DAT_804db62c);
          DAT_80571353 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db784);
      }
    }
    else if ((iVar3 < 1) && (-1 < iVar3)) {
      if ((int)(uVar1 - 0x19) < 1) {
        if (DAT_80571361 == '\0') {
          FUN_801ab6a0((undefined4 *)&DAT_804db898);
          FUN_802551b8(&DAT_804db898,FUN_801ab454,(undefined4 *)&DAT_804db638);
          DAT_80571361 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db89c);
      }
      else if ((int)(uVar1 - 0x2d) < 1) {
        if (DAT_80571362 == '\0') {
          DAT_804dba78 = &DAT_80371d10;
          DAT_804dba7c = FUN_801c38ac(&DAT_804dba78);
          DAT_804dba78 = &DAT_80372f70;
          FUN_8006f1b4(&DAT_804dba80);
          DAT_804dba80 = &DAT_80350198;
          FUN_802551b8(&DAT_804dba78,FUN_801ab518,(undefined4 *)&DAT_804db644);
          DAT_80571362 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dba7c);
      }
      else if ((int)(uVar1 - 0x3c) < 1) {
        if (DAT_80571352 == '\0') {
          FUN_801abdfc((undefined4 *)&DAT_804db688);
          FUN_802551b8(&DAT_804db688,FUN_801aabe8,(undefined4 *)&DAT_804db620);
          DAT_80571352 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db68c);
      }
    }
    else if ((int)(uVar1 - 0x19) < 1) {
      if (DAT_80571363 == '\0') {
        DAT_804dbb68 = &DAT_80371dd0;
        DAT_804dbb6c = FUN_801c38ac(&DAT_804dbb68);
        DAT_804dbb68 = &DAT_80372fb0;
        FUN_80255624(-0x7fb24490,FUN_8007d670,FUN_80066970,0xe4,2);
        DAT_804dbd4c = FLOAT_80575a50;
        DAT_804dbd48 = FLOAT_80575a50;
        DAT_804dbd44 = FLOAT_80575a50;
        FUN_8006f1b4(&DAT_804dbd50);
        DAT_804dbd50 = &DAT_80350198;
        FUN_802551b8(&DAT_804dbb68,FUN_801ab578,(undefined4 *)&DAT_804db650);
        DAT_80571363 = '\x01';
      }
      FUN_801c3608((int)(param_1 + 0x33f),DAT_804dbb6c);
    }
    else if ((int)(uVar1 - 0x55) < 1) {
      if (DAT_805713a0 < 6) {
        if (DAT_80571353 == '\0') {
          DAT_804db780 = &DAT_80371d30;
          DAT_804db784 = FUN_801c38ac(&DAT_804db780);
          DAT_804db780 = &DAT_80372f90;
          FUN_8006f1b4(&DAT_804db788);
          DAT_804db788 = &DAT_80350198;
          FUN_802551b8(&DAT_804db780,FUN_801aac48,(undefined4 *)&DAT_804db62c);
          DAT_80571353 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db784);
      }
      else {
        if (DAT_80571363 == '\0') {
          DAT_804dbb68 = &DAT_80371dd0;
          DAT_804dbb6c = FUN_801c38ac(&DAT_804dbb68);
          DAT_804dbb68 = &DAT_80372fb0;
          FUN_80255624(-0x7fb24490,FUN_8007d670,FUN_80066970,0xe4,2);
          DAT_804dbd4c = FLOAT_80575a50;
          DAT_804dbd48 = FLOAT_80575a50;
          DAT_804dbd44 = FLOAT_80575a50;
          FUN_8006f1b4(&DAT_804dbd50);
          DAT_804dbd50 = &DAT_80350198;
          FUN_802551b8(&DAT_804dbb68,FUN_801ab578,(undefined4 *)&DAT_804db650);
          DAT_80571363 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dbb6c);
      }
    }
  }
  return;
}
