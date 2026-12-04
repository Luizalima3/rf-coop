// ===== 802751e0 FUN_802751e0 =====

char FUN_802751e0(void)

{
  int iVar1;
  char local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0x11);
  if (iVar1 == 0) {
    local_8[0] = '\x01';
  }
  else if (((local_8[0] != '\0') && (local_8[0] != '\x01')) && (local_8[0] != '\x02')) {
    local_8[0] = '\x01';
  }
  return local_8[0];
}
