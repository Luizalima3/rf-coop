// ===== 801e15ec FUN_801e15ec =====

void FUN_801e15ec(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  double dVar5;
  
  dVar5 = (double)(**(code **)(param_1[9] + 0x28))();
  fVar2 = FLOAT_80576200;
  fVar1 = (float)((double)(float)param_1[10] + dVar5);
  bVar4 = fVar1 <= FLOAT_80576200;
  param_1[10] = (int)fVar1;
  if (bVar4) {
    fVar2 = fVar1;
  }
  param_1[10] = (int)fVar2;
  iVar3 = *param_1;
  *(float *)(iVar3 + 0xd0) = fVar2;
  *(undefined4 *)(iVar3 + 0xcc) = 1;
  return;
}
