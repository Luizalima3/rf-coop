// ===== 801d11a4 FUN_801d11a4 =====

undefined4 FUN_801d11a4(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 local_18;
  
  uVar4 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xe3],1,0);
    fVar1 = FLOAT_80575ea8;
    param_1[0xdb] = 0;
    param_1[0xd8] = (int)fVar1;
    param_1[0xdc] = 0;
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    param_1[0xec] = 0;
    param_1[0xe9] = 1;
    param_1[0xd1] = 0;
  }
  else if (param_2 == 1) {
    if (param_1[0xd1] == 0) {
      iVar3 = param_1[0x38];
      if (*(int *)(iVar3 + 0xe08) < (int)*(float *)(param_1[0x1c] + 0x54)) {
        local_18 = (double)CONCAT44(0x43300000,*(uint *)(iVar3 + 0xe04) ^ 0x80000000);
        *(float *)(param_1[0x1c] + 0x54) = (float)(local_18 - DOUBLE_80575ec0);
      }
      fVar2 = FLOAT_80575ea0;
      fVar1 = (float)param_1[0xd8] + FLOAT_80575e98;
      param_1[0xd8] = (int)fVar1;
      if (fVar2 * *(float *)(iVar3 + 0xd5c) <= fVar1) {
        param_1[0xd1] = 1;
      }
    }
    else if (param_1[0x44] != 0) {
      uVar4 = (**(code **)(*param_1 + 0xd0))();
      (**(code **)(*param_1 + 0xd4))(param_1,uVar4);
      uVar4 = 0;
      param_1[0xd3] = 1;
      param_1[0xd4] = 1;
      param_1[0xe9] = 0;
    }
  }
  return uVar4;
}
