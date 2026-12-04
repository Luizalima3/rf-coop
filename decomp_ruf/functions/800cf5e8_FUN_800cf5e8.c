// ===== 800cf5e8 FUN_800cf5e8 =====

uint FUN_800cf5e8(void)

{
  int iVar1;
  uint uVar2;
  
  DAT_805711ec = 1;
  if (DAT_805711e8 == (int *)0x0) {
    DAT_805711ec = (uint)(DAT_805711f0 != 0);
    DAT_805711f0 = 0;
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*DAT_805711e8 + 0x14))();
    if (iVar1 == 0) {
      DAT_805711e8 = (int *)0x0;
      DAT_805711ec = 0;
      DAT_805711f0 = 0;
      FUN_800cf3ec();
    }
    uVar2 = DAT_805711ec;
  }
  return uVar2;
}
