// ===== 802753cc FUN_802753cc =====

byte FUN_802753cc(void)

{
  int iVar1;
  byte local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0x1f);
  if (iVar1 == 0) {
    local_8[0] = 0x59;
  }
  else if (0x7f < local_8[0]) {
    local_8[0] = 0x7f;
  }
  return local_8[0];
}
