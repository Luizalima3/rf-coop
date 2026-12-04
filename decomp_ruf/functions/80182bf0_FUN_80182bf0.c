// ===== 80182bf0 FUN_80182bf0 =====

void FUN_80182bf0(int *param_1)

{
  uint uVar1;
  double dVar2;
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
  
  if (((int *)param_1[0x62] != (int *)0x0) &&
     (uVar1 = FUN_80320fe4((int *)param_1[0x62]), uVar1 != 0)) {
    local_c = FLOAT_805750b8;
    local_10 = FLOAT_805750b8;
    local_14 = FLOAT_805750b8;
    FUN_80182d38(param_1,&local_14);
    local_2c = local_14;
    local_28 = local_10;
    local_24 = local_c;
    FUN_8015811c((int *)param_1[0x62],&local_2c);
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_34 = (float)dVar2;
    local_20 = FLOAT_805750b8;
    local_18 = FLOAT_805750b8;
    local_38 = FLOAT_805750b8;
    local_30 = FLOAT_805750b8;
    local_1c = local_34;
    FUN_801582b4((int *)param_1[0x62],&local_38);
  }
  return;
}
