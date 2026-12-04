// ===== 8010d5f8 FUN_8010d5f8 =====

void FUN_8010d5f8(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0xc) {
    if (param_1 == 0x21) {
      iVar1 = 1;
      do {
        FUN_8010d5f8(iVar1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x1e);
    }
    else if (param_2 < 0) {
      iVar1 = 0;
      do {
        FUN_8010d5f8(param_1,iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0xc);
    }
    else {
      iVar1 = FUN_800a4500(param_1);
      if (iVar1 == 0) {
        *(undefined4 *)(&DAT_8049b004 + param_1 * 0x38 + param_2 * 4) = 0x2e8;
        (&DAT_8049b034)[param_1 * 0x38] = 0xff;
        if ((param_1 == 0x1e) || (param_1 == 0x1f)) {
          (&DAT_80499218)[param_2] = 0xff;
        }
      }
      else {
        FUN_80094938(iVar1,param_2);
      }
    }
  }
  return;
}
