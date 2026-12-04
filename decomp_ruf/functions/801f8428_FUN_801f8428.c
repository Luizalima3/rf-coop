// ===== 801f8428 FUN_801f8428 =====

uint FUN_801f8428(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_800d5a0c(param_1);
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}
