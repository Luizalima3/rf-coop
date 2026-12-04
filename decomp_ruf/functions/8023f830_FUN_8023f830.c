// ===== 8023f830 FUN_8023f830 =====

undefined4 FUN_8023f830(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_80571738;
  DAT_80571738 = param_1;
  FUN_8022c2b0();
  iVar2 = DAT_80571710;
  switch(DAT_80571710) {
  case 0:
  case 3:
  case 6:
  case 7:
  case 8:
    iVar2 = 0;
    break;
  case 1:
  case 4:
    iVar2 = 1;
  }
  FUN_8022c2d8();
  if (iVar2 == 1) {
    if (DAT_80571738 == 2) {
      DAT_805716b4 = 45000;
    }
    else if ((DAT_80571738 < 2) && (0 < DAT_80571738)) {
      DAT_805716b4 = 30000;
    }
    else {
      DAT_805716b4 = 15000;
    }
  }
  else if (DAT_80571738 == 2) {
    DAT_805716b4 = 54000;
  }
  else if ((DAT_80571738 < 2) && (0 < DAT_80571738)) {
    DAT_805716b4 = 36000;
  }
  else {
    DAT_805716b4 = 18000;
  }
  return uVar1;
}
