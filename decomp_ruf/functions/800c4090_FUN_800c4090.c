// ===== 800c4090 FUN_800c4090 =====

undefined4 FUN_800c4090(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if ((((bVar1) || (*(int *)(param_1 + 0xab4) != 0xb)) || (DAT_805711ec != 0)) ||
     (((uVar2 = countLeadingZeros(DAT_80571188 & 2), uVar2 >> 5 == 0 ||
       (uVar2 = countLeadingZeros(DAT_80571188 & 1), uVar2 >> 5 == 0)) ||
      ((*(int *)(param_1 + 0x290) != 0 && (*(int *)(param_1 + 0x290) != 1)))))) {
    return 0;
  }
  return 1;
}
