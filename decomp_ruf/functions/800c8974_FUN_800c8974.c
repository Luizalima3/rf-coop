// ===== 800c8974 FUN_800c8974 =====

uint FUN_800c8974(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_800c8bb8(param_1,param_2);
  iVar2 = FUN_800c8b78(param_1,param_2);
  iVar3 = FUN_800c8c18(param_1,param_2);
  return (iVar1 - iVar2) * 3 + iVar3 & 0xffff;
}
