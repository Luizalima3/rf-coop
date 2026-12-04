// ===== 8026efcc FUN_8026efcc =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026efcc(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8026ed10(1);
  if ((uVar1 & 0x14) == 0x14) {
    FUN_8026ed74(param_1,param_2);
  }
  uVar1 = FUN_8026ed10(1);
  if ((uVar1 & 0x22) == 0x22) {
    uVar1 = FUN_8026ed10(1);
    FUN_8026ed20(1,uVar1 & 0x30 | 2);
    _DAT_cd000030 = 0x40000000;
    iVar2 = DAT_80570c38;
    if (DAT_80570c38 < 1) {
      iVar2 = DAT_80570c38 + 1;
      DAT_80570c38 = iVar2;
      FUN_80270c2c();
    }
    if (0 < iVar2) {
      if (DAT_80571a88 != 0) {
        *(undefined4 *)(DAT_80571a8c + 4) = 0;
        DAT_80571a88 = 0;
        FUN_802300d0((int *)(DAT_80571a8c + 0x2c));
        uVar1 = FUN_8026ed10(1);
        FUN_8026ed20(1,uVar1 & 0x30 | 8);
      }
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
  }
  return;
}
