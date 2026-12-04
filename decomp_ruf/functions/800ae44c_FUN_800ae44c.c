// ===== 800ae44c FUN_800ae44c =====

uint FUN_800ae44c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_8025e84c(param_1,param_1 + 0x2a);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}
