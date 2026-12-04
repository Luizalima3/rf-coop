// ===== 802dc1e8 FUN_802dc1e8 =====

void FUN_802dc1e8(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_805480e0 != 0) {
    iVar1 = 0;
    do {
      FUN_802dd604(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    for (puVar2 = DAT_80547c18; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      FUN_802dc910((int)puVar2);
    }
  }
  return;
}
