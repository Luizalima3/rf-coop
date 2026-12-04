// ===== 800a3460 FUN_800a3460 =====

uint FUN_800a3460(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_800a2d40(param_1);
  uVar3 = FUN_8009bf68(iVar2);
  uVar1 = countLeadingZeros((int)(char)uVar3);
  return uVar1 >> 5;
}
