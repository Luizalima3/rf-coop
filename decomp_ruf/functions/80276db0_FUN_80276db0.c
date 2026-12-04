// ===== 80276db0 FUN_80276db0 =====

undefined4 FUN_80276db0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  uVar2 = 0;
  iVar1 = FUN_80286d1c();
  if (param_1 == 0) {
    if (iVar1 == 3) {
      iVar1 = FUN_8028846c();
      if (iVar1 == 0) {
        if (param_2 != 4) {
          if (3 < param_2) {
            if (param_2 == 6) {
              FUN_8022c2b0();
              if (DAT_80571ae0 == 0) {
                FUN_8022c2d8();
              }
              else if (DAT_80571aed == '\0') {
                DAT_80571aed = '\x01';
                DAT_80570db4 = 1;
                FUN_80284b24();
                FUN_8022c2d8();
              }
              else {
                FUN_8022c2d8();
              }
              return 0;
            }
            if (5 < param_2) {
              return 0;
            }
            if (DAT_805714fc == 0) {
              FUN_8022c2b0();
              if (DAT_80571ae0 == 0) {
                FUN_8022c2d8();
              }
              else if (DAT_80571aed == '\0') {
                DAT_80571aed = '\x01';
                DAT_80570db4 = 1;
                FUN_80284b24();
                FUN_8022c2d8();
              }
              else {
                FUN_8022c2d8();
              }
            }
            else {
              FUN_8022c2b0();
              if (DAT_80571aed == '\0') {
                DAT_80571aed = '\x01';
                FUN_802872d0(0,0);
                iVar1 = 10;
                puVar3 = &DAT_8050fb0d;
                do {
                  FUN_8000443c((int)puVar3,0,0x46);
                  iVar1 = iVar1 + 1;
                  puVar3 = puVar3 + 0x46;
                } while (iVar1 < 0xe);
                FUN_80226a70((int *)&DAT_8050b920);
                FUN_80287218(0);
                FUN_80286afc();
                FUN_8022c2d8();
              }
              else {
                FUN_8022c2d8();
              }
            }
            return 0;
          }
          if (param_2 != 1) {
            if (param_2 < 1) {
              if (param_2 < 0) {
                return 0;
              }
              FUN_80284b24();
              FUN_80286ab0(FUN_80276d50,FUN_80276d80);
            }
            FUN_8022c2b0();
            if (DAT_80571aed == '\0') {
              DAT_80571aed = '\x01';
              FUN_802872d0(0,0);
              iVar1 = 10;
              puVar3 = &DAT_8050fb0d;
              do {
                FUN_8000443c((int)puVar3,0,0x46);
                iVar1 = iVar1 + 1;
                puVar3 = puVar3 + 0x46;
              } while (iVar1 < 0xe);
              FUN_80226a70((int *)&DAT_8050b920);
              FUN_80287218(0);
              FUN_80286afc();
              FUN_8022c2d8();
            }
            else {
              FUN_8022c2d8();
            }
            return 0;
          }
        }
        FUN_8022c2b0();
        if (DAT_80571ae0 == 0) {
          FUN_8022c2d8();
        }
        else if (DAT_80571aed == '\0') {
          DAT_80571aed = '\x01';
          DAT_80570db4 = 1;
          FUN_80284b24();
          FUN_8022c2d8();
        }
        else {
          FUN_8022c2d8();
        }
        uVar2 = 0;
      }
      else {
        FUN_80286ff4();
        uVar2 = 0;
      }
    }
    else if (iVar1 == 5) {
      FUN_80287094();
      uVar2 = 0;
    }
    else if ((iVar1 == 4) || (iVar1 - 1U < 2)) {
      uVar2 = 0;
    }
    else if (iVar1 == 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
