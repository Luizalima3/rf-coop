// ===== 8008eab4 FUN_8008eab4 =====

void FUN_8008eab4(int *param_1)

{
  uint uVar1;
  
  if (param_1[0x23] < 0) {
    uVar1 = countLeadingZeros(*(byte *)(*param_1 + 1) - 3);
    param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
  }
  *(undefined1 *)(*param_1 + 1) = 3;
  if (param_1[0x23] < 0) {
    uVar1 = countLeadingZeros(*(byte *)(*param_1 + 2) - 0xf);
    param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
  }
  *(undefined1 *)(*param_1 + 2) = 0xf;
  *(undefined1 *)(*param_1 + 4) = 0;
  if (param_1[0x23] < 0) {
    uVar1 = countLeadingZeros((uint)*(byte *)(*param_1 + 3));
    param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
  }
  *(undefined1 *)(*param_1 + 3) = 0;
  *(undefined1 *)(*param_1 + 7) = 0;
  *(byte *)(*param_1 + 5) = *(byte *)(*param_1 + 5) & 0x7f;
  return;
}
