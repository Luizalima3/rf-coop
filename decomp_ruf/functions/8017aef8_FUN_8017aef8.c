// ===== 8017aef8 FUN_8017aef8 =====

undefined4 FUN_8017aef8(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8017ad14(param_1);
  if (param_2 < iVar1) {
    iVar1 = FUN_8017ad0c(param_1);
    uVar2 = (*(code *)(&PTR_LAB_8036f124)[iVar1])(param_2);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
