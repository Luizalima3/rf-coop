// ===== 800c341c FUN_800c341c =====

undefined4 FUN_800c341c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (((!bVar1) && (iVar3 = FUN_800c3320(param_1), iVar3 != 0)) && ((DAT_80499094 & 0x10) == 0)) {
    bVar1 = false;
    if ((0x1f7 < *(int *)(param_1 + 0x5c0)) && (*(int *)(param_1 + 0x5c0) < 0x287)) {
      bVar1 = true;
    }
    if ((bVar1) && ((&DAT_8049f7cf)[(*(int *)(param_1 + 0x5c0) + -0x1f8) * 0x14] != '\0')) {
      return 1;
    }
  }
  return 0;
}
