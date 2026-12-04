// ===== 8010fc28 FUN_8010fc28 =====

void FUN_8010fc28(undefined4 *param_1)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_800a7854();
  if (piVar2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x28))();
    fVar1 = FLOAT_80574124;
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
    param_1[1] = fVar1;
  }
  return;
}
