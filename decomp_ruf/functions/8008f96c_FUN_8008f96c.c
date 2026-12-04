// ===== 8008f96c FUN_8008f96c =====

void FUN_8008f96c(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1[0x23];
  if ((int)(uVar2 << 1 | uVar2 >> 0x1f) < 0) {
    uVar1 = countLeadingZeros((uint)*(byte *)*param_1);
    param_1[0x23] = (uVar1 & 0x20) << 0x19 | uVar2 & 0xbfffffff;
  }
  *(undefined1 *)*param_1 = 0;
  if (param_1[0x23] < 0) {
    uVar2 = countLeadingZeros((uint)*(byte *)(*param_1 + 1));
    param_1[0x23] = (uVar2 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
  }
  *(undefined1 *)(*param_1 + 1) = 0;
  *(undefined1 *)(*param_1 + 4) = 0;
  *(undefined1 *)(*param_1 + 7) = 0;
  return;
}
