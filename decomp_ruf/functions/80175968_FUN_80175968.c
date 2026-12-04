// ===== 80175968 FUN_80175968 =====

void FUN_80175968(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1[0x49] == 1) {
    iVar1 = FUN_800da8b8(param_1,param_2,param_1[0x48]);
    if (iVar1 == 0) {
      FUN_800dab98(param_1,param_2,param_3,0,1);
    }
    else {
      FUN_800dab98(param_1,param_2,param_3,1,1);
      (**(code **)(*param_1 + 0xc0))(param_1);
    }
  }
  return;
}
