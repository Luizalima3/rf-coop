// ===== 80075810 FUN_80075810 =====

void FUN_80075810(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((char)(DAT_80492823 + DAT_80492822 * '\x06') == '\0') {
    DAT_80492bc4 = 0;
    DAT_80492bcc = 0;
    DAT_80492bd4 = 0;
    DAT_80492bdc = 0;
    DAT_80492be4 = 0;
    DAT_80492bec = 0;
    DAT_80492bf4 = 0;
    DAT_80492bfc = 0;
  }
  else {
    uVar4 = 0;
    iVar3 = 0;
    do {
      bVar1 = (&DAT_80492bc4)[iVar3];
      if (bVar1 < 9) {
        uVar2 = FUN_80040b64();
        if (uVar2 % 0x15 < 10 - bVar1) {
          if ((DAT_80492c58 & 2) == 0) {
            (&DAT_80492bc4)[iVar3] = bVar1 + 1;
          }
          else {
            (&DAT_80492bc4)[iVar3] = bVar1 + 2;
          }
        }
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 8;
    } while (uVar4 < 8);
  }
  return;
}
