// ===== 800d783c FUN_800d783c =====

int * FUN_800d783c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,float *param_4)

{
  int *piVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  piVar1 = (int *)FUN_800d8144();
  if (piVar1 != (int *)0x0) {
    local_2c = *param_4;
    local_28 = param_4[1];
    local_24 = param_4[2];
    FUN_801581cc(piVar1,&local_2c);
    if (param_3 != &DAT_804b15c0) {
      local_38 = *param_3;
      local_34 = param_3[1];
      local_30 = param_3[2];
      FUN_801582b4(piVar1,&local_38);
    }
  }
  return piVar1;
}
