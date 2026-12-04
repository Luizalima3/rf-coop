// ===== 802558e4 FUN_802558e4 =====

int FUN_802558e4(double param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  if ((DAT_8033cab0 <= param_1) && (iVar1 = -1, param_1 < DAT_8033cab8)) {
    bVar2 = DAT_8033cac0 <= param_1;
    if (bVar2) {
      param_1 = param_1 - DAT_8033cac0;
    }
    iVar1 = (int)param_1;
    if (bVar2) {
      iVar1 = iVar1 + -0x80000000;
    }
  }
  return iVar1;
}
