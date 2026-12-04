// ===== 80069f38 FUN_80069f38 =====

void FUN_80069f38(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_80059e38();
  if (iVar2 != 0) {
    bVar1 = false;
    if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_800355ac(DAT_80472b1c,0);
    }
  }
  return;
}
