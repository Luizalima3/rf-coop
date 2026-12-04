// ===== 8026b9e8 FUN_8026b9e8 =====

uint FUN_8026b9e8(void)

{
  byte local_18 [4];
  uint local_14 [4];
  
  DAT_80571a30 = 0;
  if (DAT_80571a38 == 0) {
    FUN_8022c2b0();
    FUN_8026bfc8(0x34000000,(uint *)local_18,1);
    if ((local_18[0] & 8) == 0) {
      FUN_8026bfc8(0x34000200,local_14,4);
      if ((local_14[0] & 0x1f000000) == 0x1f000000) {
        DAT_80571a38 = local_14[0] & 0x1fff;
        DAT_80571a34 = local_14[0];
        DAT_80571a30 = 1;
      }
    }
    FUN_8022c2d8();
  }
  return DAT_80571a38;
}
