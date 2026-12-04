// ===== 802236dc FUN_802236dc =====

void FUN_802236dc(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x371);
  if (bVar1 != 3) {
    if (bVar1 < 3) {
      if (bVar1 != 0) {
        return;
      }
    }
    else if (bVar1 != 5) {
      return;
    }
  }
  FUN_80224ad8(param_1);
  *(undefined1 *)(param_1 + 0x371) = 2;
  return;
}
