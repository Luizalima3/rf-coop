// ===== 800629e8 FUN_800629e8 =====

void FUN_800629e8(int *param_1,float *param_2)

{
  int iVar1;
  double dVar2;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  FUN_80063d50(param_1,&local_18);
  FUN_80062af4();
  if (-1 < (int)(param_1[0x27] << 6 | (uint)param_1[0x27] >> 0x1a)) {
    dVar2 = (double)(**(code **)(*param_1 + 100))(param_1,&local_18);
    local_14 = (float)dVar2;
    if (FLOAT_80572568 <= (float)dVar2) {
      iVar1 = (**(code **)(*param_1 + 0x28))(param_1);
      local_14 = *(float *)(iVar1 + 4);
    }
  }
  *param_2 = local_18;
  param_2[1] = local_14;
  param_2[2] = local_10;
  return;
}
