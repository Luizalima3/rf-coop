// ===== 801151c8 FUN_801151c8 =====

void FUN_801151c8(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x78) + 0x28))();
    fVar2 = FLOAT_80574120;
    *param_2 = *puVar3;
    fVar1 = (float)puVar3[1];
    param_2[1] = fVar1;
    param_2[2] = puVar3[2];
    param_2[1] = fVar1 + fVar2 + *(float *)(*(int *)(param_1 + 0x78) + 0xa4);
  }
  return;
}
