// ===== 800a63f8 FUN_800a63f8 =====

uint FUN_800a63f8(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_800a63d4(param_1);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}
