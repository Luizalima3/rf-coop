// ===== 800acb20 FUN_800acb20 =====

void FUN_800acb20(uint param_1,int param_2)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = (&DAT_80354130)[param_2];
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = (&DAT_80354164)[param_2];
  }
  else {
    uVar1 = 0;
  }
  if (param_1 == 0x87) {
    if (DAT_803541bc == 0) {
      param_1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      param_1 = uVar1 & *DAT_803541a0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      param_1 = uVar1 & *DAT_803541b0;
    }
    else {
      param_1 = 0;
    }
  }
  else if ((int)param_1 < 0x87) {
    if (param_1 == 0x85) {
      if (DAT_803541bc == 0) {
        param_1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        param_1 = uVar1 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        param_1 = uVar1 & *DAT_803541ac;
      }
      else {
        param_1 = 0;
      }
    }
    else if (0x84 < (int)param_1) {
      if (DAT_803541bc == 0) {
        param_1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        param_1 = uVar1 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        param_1 = uVar1 & *DAT_803541a8;
      }
      else {
        param_1 = 0;
      }
    }
  }
  else if ((int)param_1 < 0x89) {
    if (DAT_803541bc == 0) {
      param_1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      param_1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      param_1 = uVar1 & *DAT_803541b4;
    }
    else {
      param_1 = 0;
    }
  }
  FUN_800a796c((-param_1 | param_1) >> 0x1f,0);
  return;
}
