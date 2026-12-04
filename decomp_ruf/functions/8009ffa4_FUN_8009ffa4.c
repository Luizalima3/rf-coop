// ===== 8009ffa4 FUN_8009ffa4 =====

void FUN_8009ffa4(int param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  uVar1 = (*(code *)*param_2)(iVar2 + 1);
  FUN_8009f49c(uVar1 & 0xffff,param_1);
  *param_3 = iVar2 + 3;
  return;
}
