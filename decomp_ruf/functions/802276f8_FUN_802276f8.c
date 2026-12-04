// ===== 802276f8 FUN_802276f8 =====

uint FUN_802276f8(void)

{
  uint in_HID0;
  
  sync(0);
  return in_HID0 | 0x4000;
}
