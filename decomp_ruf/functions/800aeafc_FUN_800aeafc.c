// ===== 800aeafc FUN_800aeafc =====

void FUN_800aeafc(float *param_1,int param_2,uint param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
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
  
  fVar1 = *(float *)(param_2 + 0xcf8);
  *param_1 = *(float *)(param_2 + 0xcf4);
  param_1[1] = fVar1;
  param_1[2] = *(float *)(param_2 + 0xcfc);
  iVar2 = FUN_80031cf8(*(int *)(param_2 + 0x70),param_3);
  if (iVar2 == 0) {
    FUN_80234380(param_1,param_4,param_1);
  }
  else {
    local_6c = *param_4;
    local_5c = param_4[1];
    local_4c = param_4[2];
    local_48 = FLOAT_80572c00;
    local_38 = FLOAT_80572bf8;
    local_28 = FLOAT_80572bf8;
    local_44 = FLOAT_80572bf8;
    local_34 = FLOAT_80572c00;
    local_24 = FLOAT_80572bf8;
    local_40 = FLOAT_80572bf8;
    local_30 = FLOAT_80572bf8;
    local_20 = FLOAT_80572c00;
    local_3c = FLOAT_80572bf8;
    local_2c = FLOAT_80572bf8;
    local_1c = FLOAT_80572bf8;
    local_78 = FLOAT_80572c00;
    local_68 = FLOAT_80572bf8;
    local_58 = FLOAT_80572bf8;
    local_74 = FLOAT_80572bf8;
    local_64 = FLOAT_80572c00;
    local_54 = FLOAT_80572bf8;
    local_70 = FLOAT_80572bf8;
    local_60 = FLOAT_80572bf8;
    local_50 = FLOAT_80572c00;
    FUN_802337a0(&local_78,&local_48,&local_48);
    FUN_802337a0(*(float **)(iVar2 + 0x50),&local_48,&local_48);
    fVar1 = FLOAT_80572bf8;
    param_1[2] = FLOAT_80572bf8;
    param_1[1] = fVar1;
    *param_1 = fVar1;
    FUN_8023411c(&local_48,param_1,param_1);
  }
  return;
}
