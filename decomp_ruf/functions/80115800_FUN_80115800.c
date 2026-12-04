// ===== 80115800 FUN_80115800 =====

void FUN_80115800(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x58) + 0x28))();
    fVar2 = FLOAT_80574120;
    *param_2 = *puVar3;
    fVar1 = (float)puVar3[1];
    param_2[1] = fVar1;
    param_2[2] = puVar3[2];
    param_2[1] = fVar1 + fVar2 + *(float *)(*(int *)(param_1 + 0x58) + 0xa4);
  }
  return;
}
