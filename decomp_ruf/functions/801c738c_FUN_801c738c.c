// ===== 801c738c FUN_801c738c =====

void FUN_801c738c(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  
  if (param_1[0x49] == 1) {
    iVar1 = FUN_800da8b8(param_1,param_2,param_1[0x48]);
    if (iVar1 == 0) {
      FUN_800dab98(param_1,param_2,param_3,0,1);
    }
    else {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a754(-0x7fb46260,param_1[0x4a],pfVar2);
      FUN_800dab98(param_1,param_2,param_3,1,0);
      dVar3 = (double)FLOAT_80575da0;
      param_1[0x49] = 3;
      FUN_800da490(dVar3,(int)param_1);
      FUN_800da4b8((double)FLOAT_80575da4,(int)param_1);
      FUN_801c74fc();
      if (param_1 != (int *)0xffffff80) {
        param_1[0x26] = 0;
      }
    }
  }
  return;
}
