// ===== 801745d4 FUN_801745d4 =====

uint FUN_801745d4(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = 0;
  if (param_2 == 0x34) {
    uVar1 = countLeadingZeros(param_3 + -0x1c7);
    return uVar1 >> 5;
  }
  if (0x33 < param_2) {
    if (param_2 == 0x36) {
      uVar1 = countLeadingZeros(param_3 + -0x1c6);
      return uVar1 >> 5;
    }
    if (param_2 < 0x36) {
      uVar1 = countLeadingZeros(param_3 + -0x1c5);
      return uVar1 >> 5;
    }
    return uVar1;
  }
  if (param_2 == 0x10) {
    uVar2 = countLeadingZeros(param_3 + -0x1c4);
    uVar1 = countLeadingZeros(param_3 + -0x1c5);
    uVar3 = countLeadingZeros(param_3 + -0x1c6);
    uVar4 = countLeadingZeros(param_3 + -0x1c7);
    return (uVar4 | uVar3 | uVar2 | uVar1) >> 5;
  }
  if (param_2 < 0x10) {
    return uVar1;
  }
  if (param_2 < 0x33) {
    return uVar1;
  }
  uVar1 = countLeadingZeros(param_3 + -0x1c4);
  return uVar1 >> 5;
}
