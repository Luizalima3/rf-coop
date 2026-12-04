// ===== 80272118 FUN_80272118 =====

uint FUN_80272118(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_8025bfcc(param_1,-0x7fc70a30,8);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}
