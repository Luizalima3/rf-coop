// ===== 802750cc FUN_802750cc =====

byte FUN_802750cc(void)

{
  int iVar1;
  uint uVar2;
  byte local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0xb);
  if (iVar1 == 0) {
    uVar2 = FUN_80275594();
    if ((char)uVar2 == '\0') {
      local_8[0] = 0;
    }
    else {
      local_8[0] = 1;
    }
  }
  else if (9 < local_8[0]) {
    local_8[0] = 1;
  }
  return local_8[0];
}
