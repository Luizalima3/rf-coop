// ===== 80143b04 FUN_80143b04 =====

undefined4 FUN_80143b04(int *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  FUN_80145798((int)(param_1 + 4));
  FUN_8014596c(param_1 + 4,(int)(param_1 + 299));
  FUN_8014596c(param_1 + 4,(int)(param_1 + 0x14f));
  FUN_8014596c(param_1 + 4,(int)(param_1 + 0x173));
  FUN_8005250c(param_1 + 0x173);
  param_1[0x17d] = 1;
  FUN_8005250c(param_1 + 0x14f);
  param_1[0x159] = 1;
  FUN_8005250c(param_1 + 299);
  param_1[0x135] = 1;
  FUN_80145468((int)(param_1 + 4));
  iVar5 = *param_1;
  param_1[0x128] = param_1[0x128] + 1;
  if (*(int *)(iVar5 + 0x50) == 0) {
    if (param_1[0x127] != 0) {
      uVar3 = FUN_8014261c(iVar5);
      uVar4 = FUN_80040b64();
      fVar2 = FLOAT_80574490;
      if (uVar4 % 100 < uVar3) {
        *(undefined4 *)(*param_1 + 0x50) = 1;
        fVar1 = (float)param_1[4];
        param_1[3] = 0;
        if (fVar1 <= fVar2) {
          fVar1 = fVar1 - (float)((double)(CONCAT44(0x43300000,*(undefined4 *)(*param_1 + 0x2c)) ^
                                          0x80000000) - DOUBLE_805744c0);
        }
        else {
          fVar1 = fVar1 + (float)((double)(CONCAT44(0x43300000,*(undefined4 *)(*param_1 + 0x2c)) ^
                                          0x80000000) - DOUBLE_805744c0);
        }
        param_1[4] = (int)fVar1;
        goto LAB_80143cb8;
      }
    }
    FUN_801455f4((float *)(param_1 + 4),*(int *)(*param_1 + 0x54) / 2,*(int *)(*param_1 + 0x54));
  }
  else {
    FUN_801455f4((float *)(param_1 + 4),
                 (int)(FLOAT_805744c8 *
                       (float)((double)(CONCAT44(0x43300000,*(undefined4 *)(iVar5 + 0x58)) ^
                                       0x80000000) - DOUBLE_805744c0) +
                      (float)((double)(CONCAT44(0x43300000,*(undefined4 *)(iVar5 + 0x54)) ^
                                      0x80000000) - DOUBLE_805744c0)),100);
  }
LAB_80143cb8:
  FUN_80145798((int)(param_1 + 4));
  FUN_801454e4((int)(param_1 + 4));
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
    if (uVar3 == 0) goto LAB_80143e5c;
  }
  if (param_1[0x197] == 0) {
    bVar6 = (float)param_1[4] <= FLOAT_80574490;
    param_1[0x197] = param_1[0x128];
    if (bVar6) {
      param_1[4] = (int)FLOAT_805744d0;
    }
    else {
      param_1[4] = (int)FLOAT_805744cc;
    }
  }
LAB_80143e5c:
  iVar5 = param_1[0x197];
  if (iVar5 != 0) {
    if ((float)param_1[4] <= FLOAT_80574490) {
      param_1[4] = (int)(FLOAT_805744d0 +
                        (float)((double)(CONCAT44(0x43300000,param_1[0x128] - iVar5) ^ 0x80000000) -
                               DOUBLE_805744c0));
    }
    else {
      param_1[4] = (int)(FLOAT_805744cc -
                        (float)((double)(CONCAT44(0x43300000,param_1[0x128] - iVar5) ^ 0x80000000) -
                               DOUBLE_805744c0));
    }
    if (param_1[0x197] + 10 == param_1[0x128]) {
      iVar5 = FUN_80145758((int)(param_1 + 4));
      param_1[3] = iVar5;
      *(int *)(*param_1 + 0x40) = *(int *)(*param_1 + 0x40) + -1;
      uVar4 = param_1[3] & ~(param_1[3] >> 0x1f);
      param_1[3] = uVar4;
      uVar3 = 100;
      if ((int)uVar4 < 0x65) {
        uVar3 = uVar4;
      }
      param_1[3] = uVar3;
      return 0;
    }
  }
  uVar3 = FUN_800a8624(0xe0);
  if ((uVar3 == 0) || (param_1[0x197] != 0)) {
    if (param_1[0x128] < 0x259) {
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
      if (uVar3 == 0) {
        return 1;
      }
    }
    param_1[3] = 0;
  }
  else {
    iVar5 = FUN_80145758((int)(param_1 + 4));
    param_1[3] = iVar5;
    *(int *)(*param_1 + 0x40) = *(int *)(*param_1 + 0x40) + -1;
    uVar4 = param_1[3] & ~(param_1[3] >> 0x1f);
    param_1[3] = uVar4;
    uVar3 = 100;
    if ((int)uVar4 < 0x65) {
      uVar3 = uVar4;
    }
    param_1[3] = uVar3;
  }
  return 0;
}
