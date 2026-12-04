// ===== 80041118 FUN_80041118 =====

uint FUN_80041118(void)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = FUN_80047138();
  uVar1 = countLeadingZeros(bVar2 - 5);
  return uVar1 >> 5;
}
