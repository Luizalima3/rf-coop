// ===== 8016e2c0 FUN_8016e2c0 =====

void FUN_8016e2c0(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x16f0) == '\x01') {
    *(undefined1 *)(param_1 + 0x16f0) = 2;
    uVar1 = FUN_80069478(DAT_804863d8,0);
    if ((uVar1 == 0) && (uVar1 = FUN_80171e70(param_1), (char)uVar1 < '\0')) {
      FUN_8010a74c(-0x7fb46260,0xd3c);
      return;
    }
    FUN_8010a74c(-0x7fb46260,0xd3e);
  }
  return;
}
