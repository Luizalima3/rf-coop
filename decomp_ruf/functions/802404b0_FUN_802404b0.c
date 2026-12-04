// ===== 802404b0 FUN_802404b0 =====

void FUN_802404b0(void)

{
  undefined1 local_8;
  byte local_7;
  byte local_6;
  
  local_7 = DAT_80570b2c << 4 | DAT_80570b2b & 0xf;
  local_8 = 8;
  local_6 = (DAT_80570b2e & 7) << 3 | DAT_80570b2d & 7;
  FUN_8023fda4(0xe0,&local_8,3);
  FUN_8023f958();
  return;
}
