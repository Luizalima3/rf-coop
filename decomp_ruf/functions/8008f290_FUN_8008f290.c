// ===== 8008f290 FUN_8008f290 =====

void FUN_8008f290(undefined4 *param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  
  if (*(char *)*param_1 != '\0') {
    return;
  }
  if (((char *)*param_1)[1] != '\0') {
    return;
  }
  if ((DAT_80492b98 == '\x01') && (puVar2 = FUN_8007d150(DAT_805706e8), *(int *)(puVar2 + 4) == 0))
  {
    uVar3 = param_1[0x23];
    uVar1 = countLeadingZeros((int)(uVar3 << 1 | uVar3 >> 0x1f) >> 0x1f);
    if (uVar1 >> 5 == 0) {
      uVar1 = countLeadingZeros((2 - *(byte *)*param_1 | *(byte *)*param_1 - 2) >> 0x1f);
      param_1[0x23] = (uVar1 & 0x20) << 0x19 | uVar3 & 0xbfffffff;
    }
    *(undefined1 *)*param_1 = 2;
  }
  else {
    uVar3 = param_1[0x23];
    uVar1 = countLeadingZeros((int)(uVar3 << 1 | uVar3 >> 0x1f) >> 0x1f);
    if (uVar1 >> 5 == 0) {
      uVar1 = countLeadingZeros((1 - *(byte *)*param_1 | *(byte *)*param_1 - 1) >> 0x1f);
      param_1[0x23] = (uVar1 & 0x20) << 0x19 | uVar3 & 0xbfffffff;
    }
    *(undefined1 *)*param_1 = 1;
  }
  FUN_8010a794(-0x7fb46260,0xbcf,(float *)(param_1 + 0x14));
  FUN_800d783c(0x3d,param_1 + 0x14,&DAT_804b15c0,(float *)&DAT_804890c8);
  return;
}
