// ===== 80115660 FUN_80115660 =====

undefined4 FUN_80115660(float *param_1,int param_2,int *param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  double dVar4;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  uint uStack_14;
  
  if (param_2 == 6) {
    fVar3 = (float)FUN_800a7a44(*param_3);
    param_1[0x1e] = fVar3;
    if (fVar3 == 0.0) {
      uVar2 = 0;
    }
    else {
      FUN_801100fc(param_1 + 0x10,(int)fVar3,(uint *)(param_3 + 1));
      fVar3 = FLOAT_80574124;
      if (param_3[5] == 0x7fffffff) {
        param_1[0x1c] = 0.0;
        param_1[0x1d] = fVar3;
      }
      else {
        param_1[0x1c] = 1.4013e-45;
        local_18 = 0x43300000;
        uStack_14 = param_3[5] ^ 0x80000000;
        param_1[0x1d] =
             (FLOAT_8057412c * (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80574130)) /
             FLOAT_80574148;
      }
      fVar1 = FLOAT_80574144;
      fVar3 = FLOAT_80574124;
      param_1[4] = FLOAT_80574124;
      *param_1 = fVar1;
      param_1[8] = fVar3;
      param_1[1] = fVar3;
      param_1[5] = fVar1;
      param_1[9] = fVar3;
      param_1[2] = fVar3;
      param_1[6] = fVar3;
      param_1[10] = fVar1;
      param_1[3] = fVar3;
      param_1[7] = fVar3;
      param_1[0xb] = fVar3;
      dVar4 = (double)(**(code **)(*(int *)param_1[0x1e] + 0x2c))();
      local_38 = FLOAT_80574124;
      local_48 = FLOAT_80574144;
      local_28 = FLOAT_80574124;
      local_44 = FLOAT_80574124;
      local_34 = FLOAT_80574144;
      local_24 = FLOAT_80574124;
      local_40 = FLOAT_80574124;
      local_30 = FLOAT_80574124;
      local_20 = FLOAT_80574144;
      local_3c = FLOAT_80574124;
      local_2c = FLOAT_80574124;
      local_1c = FLOAT_80574124;
      FUN_80233a2c(dVar4,&local_48,'y');
      FUN_802337a0(&local_48,param_1,param_1);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
