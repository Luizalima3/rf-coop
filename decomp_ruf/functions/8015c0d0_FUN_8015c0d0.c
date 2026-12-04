// ===== 8015c0d0 FUN_8015c0d0 =====

void FUN_8015c0d0(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  
  uVar3 = FUN_8015c5dc((int)param_1);
  if (uVar3 != 0) {
    FUN_800d3228(param_1);
    dVar4 = FUN_800acaf8((double)((float)param_1[0x10f] + (float)param_1[0x110]),
                         (double)FLOAT_805749a8,(double)FLOAT_805749ac);
    param_1[0x10f] = (float)dVar4;
    fVar1 = FLOAT_805749d0;
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354174;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    uVar3 = -((int)(-uVar3 | uVar3) >> 0x1f);
    if (uVar3 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354178;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      uVar3 = (-uVar3 | uVar3) >> 0x1f;
    }
    if (uVar3 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354190;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      uVar3 = (-uVar3 | uVar3) >> 0x1f;
    }
    if (param_1[0x114] != 0) {
      uVar3 = 0;
    }
    iVar2 = param_1[0x111];
    if (iVar2 == 2) {
      if (param_1[0x114] == 0) {
        if (uVar3 != 0) {
          param_1[0x111] = 3;
          param_1[0x110] = (float)param_1[0x110] * fVar1;
        }
      }
      else {
        iVar2 = param_1[0x112];
        param_1[0x112] = iVar2 + -1;
        fVar1 = FLOAT_805749d0;
        if (iVar2 + -1 < 1) {
          param_1[0x111] = 3;
          param_1[0x110] = (float)param_1[0x110] * fVar1;
        }
      }
    }
    else if (iVar2 < 2) {
      if (0 < iVar2) {
        iVar2 = thunk_FUN_800d33a4((int)param_1);
        if ((iVar2 == 0) || ((float)param_1[0x10f] < FLOAT_805749ac)) {
          if (uVar3 != 0) {
            FUN_800d3338(param_1);
            param_1[0x10f] = FLOAT_805749ac;
          }
        }
        else {
          param_1[0x111] = 2;
        }
      }
    }
    else if (iVar2 < 4) {
      if (FLOAT_805749a8 == (float)param_1[0x110]) {
        param_1[0x10f] = FLOAT_805749a8;
      }
      if (FLOAT_805749a8 < (float)param_1[0x10f]) {
        if (uVar3 != 0) {
          param_1[0x10f] = FLOAT_805749a8;
        }
      }
      else {
        param_1[0x111] = 4;
      }
    }
  }
  return;
}
