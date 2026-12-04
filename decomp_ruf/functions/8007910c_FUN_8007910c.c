// ===== 8007910c FUN_8007910c =====

void FUN_8007910c(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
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
  float local_18;
  float local_14;
  
  local_14 = FLOAT_80572798;
  local_18 = FLOAT_80572798;
  local_1c = FLOAT_80572798;
  local_20 = FLOAT_80572798;
  local_24 = FLOAT_80572798;
  local_28 = FLOAT_80572798;
  local_34 = *param_3;
  local_30 = param_3[1];
  local_2c = param_3[2];
  FUN_802343a4(&local_34,param_2,&local_34);
  local_1c = local_34;
  local_18 = local_30;
  local_14 = local_2c;
  local_40 = *param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  FUN_802343a4(&local_40,param_2,&local_40);
  local_28 = local_40;
  local_24 = local_3c;
  local_20 = local_38;
  FUN_80234440(&local_1c);
  FUN_80234440(&local_28);
  fVar2 = local_14 * local_20 + local_1c * local_28 + local_18 * local_24;
  if (FLOAT_80572798 < fVar2) {
    fVar1 = local_14 * local_14 + local_1c * local_1c + local_18 * local_18;
    if (fVar2 < fVar1) {
      local_58 = local_1c;
      local_54 = local_18;
      local_50 = local_14;
      FUN_802343c8((double)(fVar2 / fVar1),&local_58,&local_58);
      local_4c = *param_2;
      local_48 = param_2[1];
      local_44 = param_2[2];
      FUN_80234380(&local_4c,&local_58,&local_4c);
      *param_4 = local_4c;
      param_4[1] = local_48;
      param_4[2] = local_44;
      FUN_802344e8(param_4,param_1);
    }
    else {
      FUN_802344e8(param_1,param_3);
      *param_4 = *param_3;
      param_4[1] = param_3[1];
      param_4[2] = param_3[2];
    }
  }
  else {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
  }
  return;
}
