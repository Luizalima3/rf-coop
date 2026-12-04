// ===== 800520dc FUN_800520dc =====

void FUN_800520dc(void)

{
  uint uVar1;
  
  switch(DAT_805706d0) {
  case 0:
  case 2:
    uVar1 = (uint)bRam805710bb - (uint)DAT_805710b4 &
            ~((int)((uint)bRam805710bb - (uint)DAT_805710b4) >> 0x1f);
    bRam805710bb = (char)uVar1;
    if ((uVar1 & 0xff) == 0) {
      DAT_805706d0 = 7;
      DAT_805710c8 = 1;
      return;
    }
    return;
  case 1:
  case 3:
    break;
  case 4:
    uVar1 = 0xff;
    if ((uint)DAT_805710d4 + (uint)DAT_805710b4 < 0x100) {
      uVar1 = (uint)DAT_805710d4 + (uint)DAT_805710b4;
    }
    DAT_805710d4 = (char)uVar1;
    if ((uVar1 & 0xff) == 0xff) {
      DAT_805706d0 = 7;
      DAT_805710c8 = 1;
      return;
    }
    return;
  case 5:
    uVar1 = (uint)bRam805710bf - (uint)DAT_805710b4 &
            ~((int)((uint)bRam805710bf - (uint)DAT_805710b4) >> 0x1f);
    bRam805710bf = (char)uVar1;
    if ((uVar1 & 0xff) == 0) {
      DAT_805706d0 = 7;
      DAT_805710c8 = 1;
      return;
    }
    return;
  case 6:
    uVar1 = 0xff;
    if ((uint)bRam805710bf + (uint)DAT_805710b4 < 0x100) {
      uVar1 = (uint)bRam805710bf + (uint)DAT_805710b4;
    }
    bRam805710bf = (byte)uVar1;
    if ((uVar1 & 0xff) != 0xff) {
      return;
    }
    if (DAT_805710d8 == 0) {
      DAT_805706d0 = 7;
      DAT_805710c8 = 1;
      return;
    }
    DAT_805710d8 = 0;
    FUN_800523b0((double)FLOAT_805710b0,5,DAT_805710b4);
    return;
  default:
    return;
  }
  uVar1 = 0xff;
  if ((uint)bRam805710bb + (uint)DAT_805710b4 < 0x100) {
    uVar1 = (uint)bRam805710bb + (uint)DAT_805710b4;
  }
  bRam805710bb = (byte)uVar1;
  if ((uVar1 & 0xff) != 0xff) {
    return;
  }
  if (DAT_805710d8 == 0) {
    DAT_805706d0 = 7;
    DAT_805710c8 = 1;
    return;
  }
  DAT_805710d8 = 0;
  if (DAT_805706d0 == 1) {
    FUN_800523b0((double)FLOAT_805710b0,0,DAT_805710b4);
    return;
  }
  if (DAT_805706d0 == 3) {
    FUN_800523b0((double)FLOAT_805710b0,2,DAT_805710b4);
    return;
  }
  FUN_800523b0((double)FLOAT_805710b0,5,DAT_805710b4);
  return;
}
