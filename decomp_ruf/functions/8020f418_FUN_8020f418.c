// ===== 8020f418 FUN_8020f418 =====

undefined4 FUN_8020f418(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_8020f2fc((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_80378470)[iVar1])(param_1,param_2);
  }
  return uVar2;
}
