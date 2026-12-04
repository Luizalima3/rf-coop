// ===== 802c2770 thunk_FUN_802c2180 =====

void thunk_FUN_802c2180(void)

{
  if (DAT_80547478 != 0) {
    FUN_802c220c();
    FUN_802450d8(*(undefined4 *)(DAT_80547478 + 0x14348));
    FUN_8022cc50((int *)(DAT_80547478 + 0x14680),8,1);
    FUN_8022fa78(DAT_80547478 + 0x14368,(undefined4 *)0x0);
    FUN_802ddba8();
    FUN_802dc1d0();
    FUN_802da9ec();
    DAT_80547478 = 0;
  }
  return;
}
