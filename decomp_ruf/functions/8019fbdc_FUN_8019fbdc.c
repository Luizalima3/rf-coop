// ===== 8019fbdc FUN_8019fbdc =====

void FUN_8019fbdc(int *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  fVar2 = FLOAT_80575828;
  *param_2 = *puVar3;
  fVar1 = (float)puVar3[1];
  param_2[1] = fVar1;
  param_2[2] = puVar3[2];
  param_2[1] = fVar1 + fVar2 + (float)param_1[0x2d];
  return;
}
