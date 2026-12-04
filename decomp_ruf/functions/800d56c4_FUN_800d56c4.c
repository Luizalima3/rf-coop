// ===== 800d56c4 FUN_800d56c4 =====

uint FUN_800d56c4(int param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)FUN_800d5504(param_1,param_2);
  uVar1 = countLeadingZeros((uint)*puVar2);
  return uVar1 >> 5;
}
