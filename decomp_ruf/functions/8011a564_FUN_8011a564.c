// ===== 8011a564 FUN_8011a564 =====

undefined4 FUN_8011a564(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_80571280;
  if (DAT_80571280 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_80571274 = 0;
    DAT_80571280 = 0;
  }
  DAT_804bc298 = 0;
  DAT_804bc29c = 0;
  DAT_804bc2a0 = 0;
  DAT_804bc2a4 = 0;
  DAT_804bc2b0 = 0;
  DAT_804bc2b4 = 0;
  DAT_804bc2b8 = 0;
  DAT_804bc2bc = 0;
  DAT_804bc2c0 = 0;
  DAT_804bc2c4 = 0;
  DAT_804bc2c8 = 0;
  DAT_804bc2cc = 0;
  FUN_8000443c(-0x7fb43d30,0,8);
  DAT_804bc2d8 = 0;
  DAT_804bc2dc = 0;
  DAT_8057127c = 0;
  return 1;
}
