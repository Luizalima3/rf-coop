// ===== 802ef36c FUN_802ef36c =====

uint FUN_802ef36c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_8025bfcc(param_1,param_2,0x14);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}
