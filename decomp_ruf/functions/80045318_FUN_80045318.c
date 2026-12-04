// ===== 80045318 FUN_80045318 =====

void FUN_80045318(int param_1,int *param_2)

{
  float fVar1;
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
  float local_10;
  float local_c;
  undefined4 local_8;
  uint uStack_4;
  
  local_2c = (float)param_2[0x38];
  local_30 = (float)param_2[0x39];
  uStack_4 = (uint)*(ushort *)(param_1 + 0x1f2);
  fVar1 = FLOAT_805720ec / (local_30 - local_2c);
  local_8 = 0x43300000;
  local_20 = (float)((double)CONCAT44(0x43300000,uStack_4) - DOUBLE_805720f8);
  local_34 = FLOAT_805720e8;
  local_38 = FLOAT_805720e8;
  local_24 = FLOAT_805720e8;
  local_28 = FLOAT_805720e8;
  local_c = FLOAT_805720e8;
  local_10 = FLOAT_805720e8;
  local_14 = FLOAT_805720e8;
  local_18 = FLOAT_805720e8;
  if (*param_2 == 0) {
    local_2c = local_30 * local_2c;
    local_10 = FLOAT_805720ec;
  }
  else {
    local_2c = -local_2c;
    local_c = FLOAT_805720ec;
    local_30 = FLOAT_805720f0;
  }
  local_2c = fVar1 * local_2c;
  local_30 = local_30 * fVar1;
  local_1c = local_2c * local_20;
  local_20 = local_30 * local_20;
  FUN_802337a0(&local_38,(float *)(param_2 + 10),(float *)(param_1 + 0x164));
  return;
}
