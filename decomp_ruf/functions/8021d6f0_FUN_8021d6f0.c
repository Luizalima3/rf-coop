// ===== 8021d6f0 FUN_8021d6f0 =====

undefined4 FUN_8021d6f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_8021d5e8((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_80570a0c)[iVar1])(param_1,param_2);
  }
  return uVar2;
}
