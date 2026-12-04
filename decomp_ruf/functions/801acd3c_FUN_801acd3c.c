// ===== 801acd3c FUN_801acd3c =====

void FUN_801acd3c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1[0x341];
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  if (iVar2 != DAT_804db660) {
    if (DAT_80571350 == '\0') {
      DAT_804db668 = &DAT_80371e70;
      DAT_804db66c = FUN_801c38ac(&DAT_804db668);
      DAT_804db668 = &DAT_80373130;
      DAT_80571350 = '\x01';
    }
    if (iVar2 != DAT_804db66c) {
      if (DAT_80571351 == '\0') {
        DAT_804db674 = &DAT_80371e50;
        DAT_804db678 = FUN_801c38ac(&DAT_804db674);
        DAT_804db674 = &DAT_80373110;
        DAT_80571351 = '\x01';
      }
      if (iVar2 != DAT_804db678) {
        if (DAT_80571356 == '\0') {
          DAT_80571358 = &DAT_80371e30;
          iRam8057135c = FUN_801c38ac(&DAT_80571358);
          DAT_80571358 = &DAT_803730d0;
          DAT_80571356 = '\x01';
        }
        if (iVar2 != iRam8057135c) {
          return;
        }
      }
    }
  }
  iVar2 = param_1[0x3db];
  param_1[0x3db] = iVar2 + 1;
  if (0x59 < iVar2 + 1) {
    param_1[0x3db] = 0;
    uVar1 = FUN_80040b64();
    uVar1 = uVar1 % 100;
    if ((int)(uVar1 - 0x28) < 1) {
      iVar2 = FUN_801c298c(param_1);
      if (iVar2 == 0) {
        if (DAT_8057136a == '\0') {
          DAT_804dc008 = &DAT_803721b0;
          DAT_804dc00c = FUN_801c38ac(&DAT_804dc008);
          DAT_804dc008 = &DAT_80372190;
          FUN_8006f1b4(&DAT_804dc014);
          DAT_804dc014 = &DAT_80350198;
          FUN_80157d94((undefined4 *)&DAT_804dc0f8);
          FUN_802551b8(&DAT_804dc008,FUN_801ad128,(undefined4 *)&DAT_804dbe54);
          DAT_8057136a = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc00c);
      }
      else {
        if (DAT_8057136b == '\0') {
          DAT_804dc14c = &DAT_80372290;
          DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
          DAT_804dc14c = &DAT_80372270;
          DAT_8057136b = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc150);
      }
    }
    else if ((int)(uVar1 - 0x3c) < 1) {
      if (DAT_8057136b == '\0') {
        DAT_804dc14c = &DAT_80372290;
        DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
        DAT_804dc14c = &DAT_80372270;
        DAT_8057136b = '\x01';
      }
      FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc150);
    }
    else if ((int)(uVar1 - 0x5a) < 1) {
      if (DAT_8057136c == '\0') {
        DAT_804dc160 = &DAT_80372250;
        DAT_804dc164 = FUN_801c38ac(&DAT_804dc160);
        DAT_804dc160 = &DAT_80372230;
        DAT_8057136c = '\x01';
      }
      FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc164);
    }
    else if (((int)(uVar1 - 100) < 1) && (uVar1 = FUN_801ac3e0(), uVar1 == 0)) {
      if (DAT_8057136d == '\0') {
        DAT_804dc16c = &DAT_803722d0;
        DAT_804dc170 = FUN_801c38ac(&DAT_804dc16c);
        DAT_804dc16c = &DAT_803722b0;
        DAT_8057136d = '\x01';
      }
      FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc170);
    }
  }
  return;
}
