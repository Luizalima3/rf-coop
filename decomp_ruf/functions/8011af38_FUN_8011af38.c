// ===== 8011af38 FUN_8011af38 =====

undefined4 FUN_8011af38(int *param_1)

{
  bool bVar2;
  undefined4 uVar1;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    DAT_80571270 = 1;
    DAT_804bc2f4 = 0;
    DAT_804bc2f8 = DAT_805707f0;
    FUN_80038acc(-0x7fb43d0c);
    DAT_80571278 = 7;
  }
  bVar2 = FUN_80038b40();
  if (bVar2) {
    uVar1 = 0;
  }
  else {
    *param_1 = DAT_804bc2fc;
    if (DAT_804bc2fc == 0) {
      FUN_800c91dc(-0x7fb62080);
    }
    DAT_80571278 = 0;
    FUN_80043e8c(1);
    DAT_80571270 = 0;
    uVar1 = 1;
  }
  return uVar1;
}
