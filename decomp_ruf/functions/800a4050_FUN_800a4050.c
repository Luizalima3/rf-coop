// ===== 800a4050 FUN_800a4050 =====

undefined * FUN_800a4050(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  
  if ((int)param_1 < 0) {
    puVar1 = &DAT_803540d0;
  }
  else {
    FUN_80097da4();
    iVar2 = FUN_8009a63c();
    if ((int)param_1 < iVar2) {
      if (param_1 == 0) {
        puVar1 = &DAT_804990cc;
      }
      else {
        if (DAT_8049912e == '\x1e') {
          iVar2 = 1;
        }
        else if (DAT_8049912e == '\x1f') {
          iVar2 = 2;
        }
        else {
          iVar2 = 0;
        }
        if ((iVar2 == 1) && (param_1 == 0x1e)) {
          puVar1 = &DAT_80499110;
        }
        else if ((iVar2 == 2) && (param_1 == 0x1f)) {
          puVar1 = &DAT_80499110;
        }
        else {
          puVar1 = (undefined *)FUN_801655e4(&DAT_804ac83c,param_1);
        }
      }
    }
    else {
      puVar1 = &DAT_803540d0;
    }
  }
  return puVar1;
}
