// ===== 802763e4 FUN_802763e4 =====

int FUN_802763e4(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == 10) {
    return 1;
  }
  if (param_1 == 0xd) {
    uVar1 = countLeadingZeros(param_2 + -10);
    return (uVar1 >> 5) + 1;
  }
  return 0;
}
