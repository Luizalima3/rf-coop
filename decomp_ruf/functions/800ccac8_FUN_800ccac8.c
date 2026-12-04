// ===== 800ccac8 FUN_800ccac8 =====

uint FUN_800ccac8(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)FUN_800cc578(param_1);
  uVar1 = countLeadingZeros((uint)*puVar2);
  return uVar1 >> 5;
}
