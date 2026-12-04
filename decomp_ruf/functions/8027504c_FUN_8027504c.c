// ===== 8027504c FUN_8027504c =====

int FUN_8027504c(void)

{
  int iVar1;
  byte local_8 [8];
  
  iVar1 = FUN_802748c4((uint)local_8,5);
  if (iVar1 == 0) {
    local_8[0] = 0;
  }
  else if ((char)local_8[0] < -0x20) {
    local_8[0] = 0xe0;
  }
  else if (' ' < (char)local_8[0]) {
    local_8[0] = 0x20;
  }
  return (int)(char)(local_8[0] & 0xfe);
}
