// ===== 80060330 FUN_80060330 =====

void FUN_80060330(int param_1)

{
  FUN_8014660c(DAT_804863d8);
  FUN_8006c418((int)DAT_804863d8);
  FUN_800523b0((double)FLOAT_80572434,1,6);
  DAT_805710d8 = 0;
  DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
  *(undefined4 *)(param_1 + 0xc) = 9;
  DAT_80571184 = 2;
  return;
}
