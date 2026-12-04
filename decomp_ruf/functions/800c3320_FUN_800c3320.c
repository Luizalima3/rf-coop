// ===== 800c3320 FUN_800c3320 =====

undefined4 FUN_800c3320(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if ((((!bVar1) && (*(int *)(param_1 + 0xab4) == 0xb)) &&
      ((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)))) &&
     (uVar2 = countLeadingZeros(DAT_80571188 & 0x10), uVar2 >> 5 != 0)) {
    bVar1 = true;
    if ((*(int *)(param_1 + 0x5c0) == 0x2e8) && (*(int *)(param_1 + 0x760) == 0x2e8)) {
      bVar1 = false;
    }
    if (((bVar1) && (*(int *)(param_1 + 0xa48) == 0)) && (DAT_805711ec == 0)) {
      return 1;
    }
  }
  return 0;
}
