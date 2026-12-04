// ===== 802f1af4 FUN_802f1af4 =====

void FUN_802f1af4(void)

{
  float fVar1;
  
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  (*DAT_805482bc)();
  if (DAT_80571d71 == '\0') {
    if ((int)DAT_805482b8 < (int)DAT_805482b4) {
      fVar1 = DAT_805482ac +
              ((float)((double)CONCAT44(0x43300000,DAT_805482b8 ^ 0x80000000) - DOUBLE_80577540) *
              (DAT_805482b0 - DAT_805482ac)) /
              (float)((double)CONCAT44(0x43300000,DAT_805482b4 ^ 0x80000000) - DOUBLE_80577540);
    }
    else {
      fVar1 = DAT_805482b0;
    }
    if (FLOAT_80577538 == fVar1) {
      DAT_80571d71 = '\x01';
    }
  }
  else if (DAT_805482c0 < 0) {
    FUN_802465b8(0);
    DAT_805482c0 = 6;
  }
  if (0 < DAT_805482c0) {
    DAT_805482c0 = DAT_805482c0 + -1;
  }
  return;
}
