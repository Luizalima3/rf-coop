// ===== 801c78c4 FUN_801c78c4 =====

void FUN_801c78c4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  double dVar2;
  
  if (*(int *)(param_1 + 0x124) == 1) {
    iVar1 = FUN_800da8b8(param_1,param_2,*(uint *)(param_1 + 0x120));
    if (iVar1 == 0) {
      FUN_800dab98(param_1,param_2,param_3,0,1);
    }
    else {
      FUN_800dab98(param_1,param_2,param_3,1,1);
      dVar2 = (double)FLOAT_80575da0;
      *(undefined4 *)(param_1 + 0x124) = 3;
      FUN_800da490(dVar2,param_1);
      FUN_800da4b8((double)FLOAT_80575da4,param_1);
    }
  }
  return;
}
