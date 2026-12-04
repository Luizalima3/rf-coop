// ===== 8015aef0 FUN_8015aef0 =====

uint FUN_8015aef0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((uint *)(param_1 + 0xcd) == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_8025beb0((uint *)(param_1 + 0xcd),(uint *)s_reverse_8033a6c9);
    uVar1 = countLeadingZeros(iVar2);
    uVar1 = uVar1 >> 5;
  }
  return uVar1;
}
