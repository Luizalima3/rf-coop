// ===== 8014e374 FUN_8014e374 =====

void FUN_8014e374(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x124) == 2) {
    iVar1 = FUN_800da8b8(param_1,param_2,*(uint *)(param_1 + 0x120));
    if (iVar1 == 0) {
      FUN_800dab98(param_1,param_2,param_3,0,1);
    }
    else {
      FUN_800dab98(param_1,param_2,param_3,1,1);
      *(undefined4 *)(param_1 + 0x124) = 6;
    }
  }
  return;
}
