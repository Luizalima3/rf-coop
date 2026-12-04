// ===== 800a3090 FUN_800a3090 =====

uint FUN_800a3090(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18;
  uint local_14;
  
  uVar1 = FUN_800a36d0(param_1);
  if (uVar1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = 0;
    local_18 = param_4;
    iVar2 = FUN_800a2d38(param_1);
    FUN_8009bf8c(iVar2,param_2,param_3,FUN_800a2988,&local_18);
    local_14 = local_14 & (int)(-local_14 | local_14) >> 0x1f;
  }
  return local_14;
}
