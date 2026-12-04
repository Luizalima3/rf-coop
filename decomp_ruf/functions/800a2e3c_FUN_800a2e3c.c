// ===== 800a2e3c FUN_800a2e3c =====

undefined4 * FUN_800a2e3c(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_r30;
  undefined4 *local_28;
  int local_24;
  int local_20 [2];
  
  local_20[0] = 0;
  iVar1 = FUN_800a2d38(param_1);
  uVar2 = FUN_800a36d0(param_1);
  if (uVar2 != 0) {
    FUN_8009bf8c(iVar1,param_2,param_3,&LAB_800a2d54,local_20);
    if (local_20[0] < 0x61) {
      param_1[0xcc4] = local_20[0];
      local_24 = 0;
      FUN_8009bf8c(iVar1,param_2,param_3,FUN_800a2d68,&local_24);
      if (local_24 < 0x21) {
        local_28 = param_1 + 4;
        FUN_8009bf8c(iVar1,param_2,param_3,FUN_800a2dac,&local_28);
      }
      else {
        param_1[0xcc4] = 0;
      }
    }
    else {
      param_1[0xcc4] = 0;
    }
  }
  return unaff_r30;
}
