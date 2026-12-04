// ===== 800a0068 FUN_800a0068 =====

void FUN_800a0068(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  uVar1 = (*(code *)*param_2)(iVar2 + 1);
  FUN_8009f574(uVar1 & 0xffff,param_1);
  *param_3 = iVar2 + 3;
  return;
}
