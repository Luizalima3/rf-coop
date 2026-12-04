// ===== 80115ce8 FUN_80115ce8 =====

undefined4 FUN_80115ce8(float *param_1,int param_2,int *param_3)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  double dVar6;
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
  undefined4 local_10;
  uint uStack_c;
  
  local_18 = 0x43300000;
  local_10 = 0x43300000;
  if (param_2 == 5) {
    piVar3 = (int *)FUN_800a7a44(*param_3);
    param_1[0x16] = (float)piVar3;
    if (piVar3 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))();
      fVar1 = FLOAT_80574124;
      param_1[0xd] = *pfVar4;
      param_1[0xe] = pfVar4[1];
      param_1[0xf] = pfVar4[2];
      param_1[0xe] = fVar1;
      uVar5 = param_3[1];
      if (uVar5 == 0x7fffffff) {
        param_1[0x10] = FLOAT_8057414c * *(float *)((int)param_1[0x16] + 0xa8);
      }
      else {
        uStack_14 = uVar5 ^ 0x80000000;
        param_1[0x10] = (float)((double)(CONCAT44(local_18,uVar5) ^ 0x80000000) - DOUBLE_80574130);
      }
      dVar6 = DOUBLE_80574130;
      fVar1 = FLOAT_80574124;
      if (param_3[2] == 0x7fffffff) {
        param_1[0x11] = 0.0;
        param_1[0x12] = fVar1;
        param_1[0x15] = fVar1;
        param_1[0x14] = fVar1;
        param_1[0x13] = fVar1;
      }
      else {
        param_1[0x11] = 1.4013e-45;
        uStack_c = param_3[2] ^ 0x80000000;
        param_1[0x12] =
             (FLOAT_8057412c * (float)((double)(CONCAT44(local_10,param_3[2]) ^ 0x80000000) - dVar6)
             ) / FLOAT_80574148;
        fVar1 = FLOAT_80574124;
        uVar5 = param_3[3];
        if (uVar5 == 0x7fffffff) {
          param_1[0x15] = FLOAT_80574124;
          param_1[0x14] = fVar1;
          param_1[0x13] = fVar1;
        }
        else {
          uStack_14 = uVar5 ^ 0x80000000;
          param_1[0x13] = (float)((double)(CONCAT44(local_18,uVar5) ^ 0x80000000) - dVar6);
          uVar5 = param_3[4];
          uStack_c = uVar5 ^ 0x80000000;
          param_1[0x14] = fVar1;
          param_1[0x15] = (float)((double)(CONCAT44(local_10,uVar5) ^ 0x80000000) - dVar6);
        }
      }
      dVar6 = (double)(**(code **)(*(int *)param_1[0x16] + 0x2c))();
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
      FUN_80233a2c(dVar6,&local_48,'y');
      FUN_802337a0(&local_48,param_1,param_1);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
