// ===== 801d2488 FUN_801d2488 =====

undefined4 FUN_801d2488(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,3,1,0);
    fVar1 = FLOAT_80575ea8;
    param_1[0xdb] = 0;
    param_1[0xd8] = (int)fVar1;
    param_1[0xdc] = 0;
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    param_1[0xe0] = 1;
    FUN_8010a74c(-0x7fb46260,0xfc2);
  }
  else if (param_2 == 1) {
    if ((0x19 < param_1[0xdc]) && ((param_1[0xdb] & 1U) == 0)) {
      FUN_801d1fd8((int)param_1,1);
      param_1[0xdb] = param_1[0xdb] | 1;
    }
    fVar2 = FLOAT_80575ea0;
    fVar1 = (float)param_1[0xd8] + FLOAT_80575e98;
    param_1[0xd8] = (int)fVar1;
    if (fVar2 * *(float *)(param_1[0x38] + 0xd60) <= fVar1) {
      uVar3 = (**(code **)(*param_1 + 0xd0))(param_1);
      (**(code **)(*param_1 + 0xd4))(param_1,uVar3);
      FUN_801d1fd8((int)param_1,0);
      uVar3 = 0;
      param_1[0xe0] = 0;
    }
  }
  return uVar3;
}
