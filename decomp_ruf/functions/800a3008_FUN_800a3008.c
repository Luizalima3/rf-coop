// ===== 800a3008 FUN_800a3008 =====

undefined4 FUN_800a3008(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18 [3];
  
  uVar1 = FUN_800a36d0(param_1);
  if (uVar1 == 0) {
    local_18[0] = 0;
  }
  else {
    local_18[0] = 0;
    FUN_800a2d38(param_1);
    iVar2 = FUN_800a2d38(param_1);
    FUN_8009bf8c(iVar2,param_2,param_3,&LAB_800a2d54,local_18);
  }
  return local_18[0];
}
