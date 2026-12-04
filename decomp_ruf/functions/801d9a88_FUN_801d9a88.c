// ===== 801d9a88 FUN_801d9a88 =====

undefined4 FUN_801d9a88(int *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  
  if ((((3 < param_1[0xa8]) && (param_1[0xa8] < 0xe)) && (param_1[0x40] == 2)) &&
     (0x46 < (int)*(float *)(param_1[0x1c] + 0x54))) {
    local_28 = (double)CONCAT44(0x43300000,*param_2);
    iVar2 = FUN_802558e4((double)((float)(local_28 - DOUBLE_80576138) * FLOAT_80576104));
    *param_2 = iVar2;
  }
  if (param_1[0x369] == 0) {
    iVar2 = (**(code **)(*param_1 + 0xcc))(param_1);
    uVar3 = (**(code **)(*param_1 + 0xd0))(param_1);
    fVar1 = FLOAT_805760dc;
    local_20 = (double)CONCAT44(0x43300000,uVar3);
    local_28 = (double)CONCAT44(0x43300000,iVar2 - *param_2);
    if ((float)(local_28 - DOUBLE_80576138) < FLOAT_80576140 * (float)(local_20 - DOUBLE_80576138))
    {
      param_1[0x369] = 1;
      param_1[0x339] = 1;
      param_1[0x338] = (int)fVar1;
    }
  }
  if (param_1[0x40] == 4) {
    if ((0x32 < (int)*(float *)(param_1[0x1c] + 0x54)) &&
       ((int)*(float *)(param_1[0x1c] + 0x54) < 0x96)) {
      param_1[0x35d] = 1;
    }
  }
  return 1;
}
