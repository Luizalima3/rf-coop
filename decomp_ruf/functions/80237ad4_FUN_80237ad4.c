// ===== 80237ad4 FUN_80237ad4 =====

void FUN_80237ad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 uVar2;
  
  DAT_805715f4 = 0;
  if (DAT_805715e8 == 0) {
    uVar1 = FUN_8023cab8();
    if ((uVar1 & 1) == 0) {
      uVar1 = FUN_8023cab8();
      if ((uVar1 & 4) != 0) {
        uVar2 = FUN_80226a70((int *)&DAT_804e5bc0);
        DAT_805715e4 = 0;
        FUN_8023cdc0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
        DAT_805715e8 = 0;
        if (DAT_80571644 == 3) {
          DAT_805715f0 = 1;
        }
        if (DAT_80571630 == 2) {
          if (DAT_80571650 != 0) {
            *(undefined4 *)(DAT_80571650 + 0xc) = 0xc;
          }
        }
        else {
          FUN_8023cdb8();
          if (DAT_80571650 == 0) {
            DAT_805715d4 = 7;
          }
          else {
            *(undefined4 *)(DAT_80571650 + 0xc) = 3;
            FUN_80237184(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
        }
      }
    }
    else {
      DAT_805715e4 = 0;
      DAT_805715e8 = 1;
      if (DAT_80571630 == 2) {
        *(undefined4 *)(DAT_80571650 + 0xc) = 0xc;
      }
      else {
        *(undefined4 *)(DAT_80571650 + 0xc) = 5;
      }
    }
  }
  else {
    uVar1 = FUN_8023cab8();
    if ((uVar1 & 1) == 0) {
      uVar2 = FUN_80226a70((int *)&DAT_804e5bc0);
      DAT_805715e8 = 0;
      if (DAT_80571644 == 3) {
        DAT_805715f0 = 1;
      }
      if (DAT_80571630 == 2) {
        if (DAT_80571650 != 0) {
          *(undefined4 *)(DAT_80571650 + 0xc) = 0xc;
        }
      }
      else {
        FUN_8023cdb8();
        if (DAT_80571650 == 0) {
          DAT_805715d4 = 7;
        }
        else {
          *(undefined4 *)(DAT_80571650 + 0xc) = 3;
          FUN_80237184(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        }
      }
    }
  }
  return;
}
