// ===== 800a2988 FUN_800a2988 =====

bool FUN_800a2988(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  if (iVar1 != 0) {
    *param_3 = iVar1 + -1;
  }
  else {
    FUN_8009eff8(param_2,(uint *)(param_3 + 1));
  }
  return iVar1 == 0;
}
