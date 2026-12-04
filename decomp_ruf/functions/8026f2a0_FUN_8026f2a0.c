// ===== 8026f2a0 FUN_8026f2a0 =====

int FUN_8026f2a0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar3 = -4;
  }
  else {
    if (param_2 == 0) {
      FUN_8022efd4((undefined4 *)(param_1 + 0x2c));
    }
    FUN_80227738(param_1,0x20);
    FUN_8022c2b0();
    iVar3 = 0;
    if (DAT_80503204 < DAT_80503200) {
      uVar1 = DAT_80503204 - DAT_80503200;
    }
    else {
      uVar1 = (DAT_80503204 - DAT_80503200 | 0xffffffef) -
              ((DAT_80503204 - DAT_80503200) - 0x10 >> 1) >> 0x1f;
    }
    if (uVar1 == 0) {
      *(uint *)(&DAT_80503210 + DAT_8050320c * 4) = param_1;
      DAT_8050320c = DAT_8050320c + 1 & 0xf;
      DAT_80503204 = DAT_80503204 + 1;
      FUN_80270bac(param_1,*(undefined4 *)(param_1 + 8));
    }
    else {
      iVar3 = -8;
    }
    if (iVar3 == 0) {
      if (0 < DAT_80570c38) {
        if (DAT_80503204 < DAT_80503200) {
          uVar1 = DAT_80503204 - DAT_80503200;
        }
        else {
          uVar1 = countLeadingZeros(DAT_80503204 - DAT_80503200);
          uVar1 = uVar1 >> 5;
        }
        if ((uVar1 == 0) && (iVar2 = *(int *)(&DAT_80503210 + DAT_80503208 * 4), iVar2 != 0)) {
          if (*(int *)(iVar2 + 0x28) != 0) {
            DAT_80570c38 = DAT_80570c38 + -1;
          }
          FUN_8026ed20(0,iVar2 + -0x80000000);
          DAT_80570c38 = DAT_80570c38 + -1;
          DAT_80503200 = DAT_80503200 + 1;
          DAT_80503208 = DAT_80503208 + 1 & 0xf;
          uVar1 = FUN_8026ed10(1);
          FUN_8026ed20(1,uVar1 & 0x30 | 1);
        }
      }
      if (param_2 == 0) {
        FUN_8022ffe4((int *)(param_1 + 0x2c));
      }
      FUN_8022c2d8();
      if (param_2 == 0) {
        iVar3 = *(int *)(param_1 + 4);
      }
    }
    else {
      FUN_8022c2d8();
      if (param_2 != 0) {
        FUN_80270908(DAT_80570c3c,param_1);
      }
    }
  }
  if ((param_1 != 0) && (param_2 == 0)) {
    FUN_80270908(DAT_80570c3c,param_1);
  }
  return iVar3;
}
