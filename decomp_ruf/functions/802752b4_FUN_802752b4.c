// ===== 802752b4 FUN_802752b4 =====

uint FUN_802752b4(void)

{
  int iVar1;
  uint local_8 [2];
  
  iVar1 = FUN_80274998((uint)local_8,0x1e);
  if (iVar1 == 0) {
    local_8[0] = 2;
  }
  else if (local_8[0] == 0) {
    local_8[0] = 1;
  }
  else if (5 < local_8[0]) {
    local_8[0] = 5;
  }
  return local_8[0];
}
