// ===== 80059ea8 FUN_80059ea8 =====

uint FUN_80059ea8(void)

{
  uint uVar1;
  
  uVar1 = FUN_8003c220();
  uVar1 = countLeadingZeros(uVar1 - 1);
  return uVar1 >> 5;
}
