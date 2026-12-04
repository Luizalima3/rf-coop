// ===== 802ea7cc FUN_802ea7cc =====

void FUN_802ea7cc(float *param_1,undefined4 param_2,int param_3,int param_4)

{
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
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  if (param_3 != 4) {
    if (param_3 < 4) {
      if (param_3 == 1) {
        FUN_802ed738(&local_28,*(int *)(param_4 + 4),0);
        local_20 = local_28;
        local_18 = local_24;
        local_1c = local_28;
        local_14 = local_24;
      }
      goto LAB_802ea894;
    }
    if (param_3 != 8) goto LAB_802ea894;
  }
  FUN_802ed738(&local_30,*(int *)(param_4 + 4),0);
  local_20 = local_30;
  local_18 = local_2c;
  FUN_802ed738(&local_38,*(int *)(param_4 + 0x1c),0);
  local_1c = local_38;
  local_14 = local_34;
LAB_802ea894:
  *param_1 = local_20;
  param_1[1] = local_1c;
  param_1[2] = local_18;
  param_1[3] = local_14;
  return;
}
