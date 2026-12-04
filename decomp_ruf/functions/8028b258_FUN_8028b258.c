// ===== 8028b258 FUN_8028b258 =====

void FUN_8028b258(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_8028b77c();
  if (param_1 == 1) {
    (&DAT_80539968)[uVar1 & 0xff] = 0;
    (&DAT_80539948)[uVar1 & 0xff] = 0;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    (&DAT_80539928)[uVar1 & 0xff] = 0;
    (&DAT_80539908)[uVar1 & 0xff] = 0;
  }
  return;
}
