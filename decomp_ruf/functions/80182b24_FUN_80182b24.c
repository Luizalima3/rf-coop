// ===== 80182b24 FUN_80182b24 =====

void FUN_80182b24(int *param_1)

{
  int *piVar1;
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
  
  if (param_1[0x62] != 0) {
    FUN_80182cbc((int)param_1,1);
  }
  local_18 = FLOAT_805750b8;
  local_1c = FLOAT_805750b8;
  local_20 = FLOAT_805750b8;
  FUN_80182d38(param_1,&local_20);
  piVar1 = FUN_800d7768(0xf1,&local_20,&DAT_804b15c0,(float *)&DAT_804890c8);
  param_1[0x62] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_34 = (float)dVar2;
    local_2c = FLOAT_805750b8;
    local_24 = FLOAT_805750b8;
    local_38 = FLOAT_805750b8;
    local_30 = FLOAT_805750b8;
    local_28 = local_34;
    FUN_801582b4((int *)param_1[0x62],&local_38);
  }
  return;
}
