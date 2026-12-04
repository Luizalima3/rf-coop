// ===== 80226620 FUN_80226620 =====

int FUN_80226620(void)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_80003194;
  if (DAT_80571448 == 0) {
    if ((DAT_80003194 < '0') ||
       ((('9' < DAT_80003194 && (DAT_80003194 < 'A')) || ('Z' < DAT_80003194)))) {
      puVar1 = &DAT_80003180;
    }
  }
  else {
    puVar1 = DAT_80570a40;
  }
  DAT_80571470 = *puVar1;
  uRam80571471 = puVar1[1];
  uRam80571472 = puVar1[2];
  uRam80571473 = puVar1[3];
  uRam80571474 = 0;
  return -0x7fa8eb90;
}
