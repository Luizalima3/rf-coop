// ===== 800a4140 FUN_800a4140 =====

undefined * FUN_800a4140(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  
  if ((int)param_1 < 0) {
    puVar1 = &DAT_803540e6;
  }
  else {
    FUN_80097da4();
    iVar2 = FUN_8009a634();
    if ((int)param_1 < iVar2) {
      puVar1 = (undefined *)FUN_801655f0(&DAT_804ac83c,param_1);
    }
    else {
      puVar1 = &DAT_803540f6;
    }
  }
  return puVar1;
}
