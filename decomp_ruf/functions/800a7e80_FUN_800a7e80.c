// ===== 800a7e80 FUN_800a7e80 =====

uint FUN_800a7e80(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_800a7528(param_2,param_3);
  if (param_1 == 0xd) {
    param_1 = 0xc;
  }
  uVar1 = countLeadingZeros(iVar2 - param_1);
  return uVar1 >> 5;
}
