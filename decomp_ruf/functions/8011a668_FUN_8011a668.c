// ===== 8011a668 FUN_8011a668 =====

bool FUN_8011a668(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    DAT_80571270 = 1;
    DAT_804bc298 = DAT_80571274;
    DAT_804bc29c = FUN_800826f8();
    DAT_804bc2a0 = 1;
    DAT_804bc2a4 = DAT_805707f0;
    FUN_80038970(-0x7fb43d68);
    DAT_80571278 = 2;
  }
  uVar1 = FUN_800389ac();
  if (uVar1 == 0) {
    *param_1 = DAT_804bc2ac;
    *param_2 = DAT_804bc2a8;
    DAT_80571278 = 0;
    FUN_80043e8c(1);
    DAT_80571270 = 0;
  }
  return uVar1 == 0;
}
