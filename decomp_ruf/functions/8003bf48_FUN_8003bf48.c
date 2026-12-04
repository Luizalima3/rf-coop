// ===== 8003bf48 FUN_8003bf48 =====

uint FUN_8003bf48(void)

{
  uint uVar1;
  char cVar2;
  
  cVar2 = FUN_8003ced8();
  uVar1 = countLeadingZeros(cVar2 + -1);
  return uVar1 >> 5;
}
