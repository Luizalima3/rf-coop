// ===== 800c3508 FUN_800c3508 =====

undefined4 FUN_800c3508(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if ((((DAT_80499094 & 0x10) == 0) &&
           (uVar2 = countLeadingZeros(DAT_80571188 & 0x10), uVar2 >> 5 != 0)) && (DAT_805711ec == 0)
          ) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
