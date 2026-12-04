// ===== 8015c6c0 FUN_8015c6c0 =====

uint FUN_8015c6c0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_800d50b8(param_1);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}
