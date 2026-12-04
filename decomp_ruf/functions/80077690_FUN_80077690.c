// ===== 80077690 FUN_80077690 =====

void FUN_80077690(undefined4 param_1)

{
  uint uVar1;
  
  if (DAT_804865bc == 0) {
    return;
  }
  uVar1 = countLeadingZeros(param_1);
  *(uint *)(DAT_804865bc + 0x34) = uVar1 >> 5;
  return;
}
