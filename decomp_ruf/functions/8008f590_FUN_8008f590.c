// ===== 8008f590 FUN_8008f590 =====

void FUN_8008f590(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*(char *)*param_1 == '\x01') {
    uVar2 = param_1[0x23];
    if ((int)(uVar2 << 1 | uVar2 >> 0x1f) < 0) {
      uVar1 = countLeadingZeros(0xfffffffe);
      param_1[0x23] = (uVar1 & 0x20) << 0x19 | uVar2 & 0xbfffffff;
    }
    *(undefined1 *)*param_1 = 3;
    if (param_2 == 0x161) {
      *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x10;
      FUN_800d783c(0x4a,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
      return;
    }
    if (param_2 == 0x162) {
      *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x20;
      FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
      return;
    }
    if (param_2 == 0x163) {
      *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x40;
      FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
      return;
    }
    if (param_2 == 0x164) {
      *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x80;
      FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
      return;
    }
    return;
  }
  if (*(char *)*param_1 != '\x02') {
    return;
  }
  uVar2 = param_1[0x23];
  if ((int)(uVar2 << 1 | uVar2 >> 0x1f) < 0) {
    uVar1 = countLeadingZeros(0xfffffffe);
    param_1[0x23] = (uVar1 & 0x20) << 0x19 | uVar2 & 0xbfffffff;
  }
  *(undefined1 *)*param_1 = 4;
  if (param_2 == 0x161) {
    *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x10;
    FUN_800d783c(0x4a,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  if (param_2 == 0x162) {
    *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x20;
    FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  if (param_2 == 0x163) {
    *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x40;
    FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  if (param_2 == 0x164) {
    *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x80;
    FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  return;
}
