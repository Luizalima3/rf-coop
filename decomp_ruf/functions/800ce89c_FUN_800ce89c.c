// ===== 800ce89c FUN_800ce89c =====

void FUN_800ce89c(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
  fVar2 = FLOAT_80573050;
  *param_3 = *puVar3;
  fVar1 = (float)puVar3[1];
  param_3[1] = fVar1;
  param_3[2] = puVar3[2];
  param_3[1] = fVar1 + fVar2;
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x30))(param_2);
  fVar2 = FLOAT_80573050;
  *param_4 = *puVar3;
  fVar1 = (float)puVar3[1];
  param_4[1] = fVar1;
  param_4[2] = puVar3[2];
  param_4[1] = fVar1 + fVar2;
  return;
}
