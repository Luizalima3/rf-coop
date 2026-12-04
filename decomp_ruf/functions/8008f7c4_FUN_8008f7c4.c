// ===== 8008f7c4 FUN_8008f7c4 =====

void FUN_8008f7c4(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(byte *)(iVar2 + 1) == 3) {
    if (param_1[0x23] < 0) {
      uVar1 = countLeadingZeros(3);
      param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
    }
    *(undefined1 *)(*param_1 + 1) = 0;
  }
  else {
    iVar2 = FUN_8008dbc4((uint)*(byte *)(iVar2 + 1),(uint)*(byte *)(iVar2 + 2),
                         (uint)*(byte *)(iVar2 + 3));
    if ((&DAT_80472b32)[iVar2 * 4] == '\0') {
      if (param_1[0x23] < 0) {
        uVar1 = countLeadingZeros((uint)*(byte *)(*param_1 + 1));
        param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
      }
      *(undefined1 *)(*param_1 + 1) = 0;
      *(undefined1 *)(*param_1 + 5) = 1;
    }
    else {
      if (param_1[0x23] < 0) {
        uVar1 = countLeadingZeros(*(byte *)(*param_1 + 3) - 3);
        param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
      }
      *(undefined1 *)(*param_1 + 3) = 3;
      *(byte *)(*param_1 + 5) = *(byte *)(*param_1 + 5) & 0x7f;
    }
  }
  *(undefined1 *)(*param_1 + 4) = 0;
  *(undefined1 *)(*param_1 + 7) = 0;
  FUN_8008f9dc((int)param_1);
  return;
}
