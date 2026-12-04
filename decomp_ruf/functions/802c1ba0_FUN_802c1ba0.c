// ===== 802c1ba0 FUN_802c1ba0 =====

void FUN_802c1ba0(void)

{
  if (DAT_80547478 != 0) {
    FUN_8022caac((int *)(DAT_80547478 + 0x14680),1,0);
    if (*(code **)(DAT_80547478 + 0x14348) != (code *)0x0) {
      (**(code **)(DAT_80547478 + 0x14348))();
    }
  }
  return;
}
