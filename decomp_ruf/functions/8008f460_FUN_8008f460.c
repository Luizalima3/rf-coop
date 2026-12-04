// ===== 8008f460 FUN_8008f460 =====

void FUN_8008f460(int *param_1,int param_2,byte param_3,undefined1 param_4)

{
  uint uVar1;
  
  if (*(char *)*param_1 == '\0') {
    return;
  }
  if (((char *)*param_1)[1] != '\0') {
    return;
  }
  if (param_2 == 1) {
    if (param_1[0x23] < 0) {
      uVar1 = countLeadingZeros(0xffffffff);
      param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
    }
    *(undefined1 *)(*param_1 + 1) = 1;
    if (param_1[0x23] < 0) {
      uVar1 = countLeadingZeros((uint)*(byte *)(*param_1 + 2) - (uint)param_3);
      param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
    }
    *(byte *)(*param_1 + 2) = param_3;
  }
  else if (param_2 == 2) {
    if (param_1[0x23] < 0) {
      uVar1 = countLeadingZeros(0xfffffffe);
      param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
    }
    *(undefined1 *)(*param_1 + 1) = 2;
    if (param_1[0x23] < 0) {
      uVar1 = countLeadingZeros((uint)*(byte *)(*param_1 + 2) - (uint)param_3);
      param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
    }
    *(byte *)(*param_1 + 2) = param_3;
  }
  if (param_1[0x23] < 0) {
    uVar1 = countLeadingZeros((uint)*(byte *)(*param_1 + 3));
    param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
  }
  *(undefined1 *)(*param_1 + 3) = 0;
  *(undefined1 *)(*param_1 + 4) = 0;
  *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) & 0xf0;
  *(undefined1 *)(*param_1 + 5) = param_4;
  return;
}
