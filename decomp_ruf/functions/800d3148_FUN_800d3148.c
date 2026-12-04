// ===== 800d3148 FUN_800d3148 =====

void FUN_800d3148(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80573124;
  fVar1 = FLOAT_8057311c;
  *param_1 = param_2;
  param_1[1] = fVar2;
  param_1[10] = param_1[10] & 0x7fffffff;
  param_1[7] = fVar1;
  return;
}
