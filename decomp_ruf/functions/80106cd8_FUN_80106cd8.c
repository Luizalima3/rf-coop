// ===== 80106cd8 FUN_80106cd8 =====

undefined4 FUN_80106cd8(int *param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 8) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,8), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_801ed110(param_1[0x10],3);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}
