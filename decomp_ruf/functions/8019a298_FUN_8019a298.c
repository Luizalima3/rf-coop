// ===== 8019a298 FUN_8019a298 =====

void FUN_8019a298(int param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar3 = DOUBLE_80575690;
  dVar8 = (double)*(float *)(param_1 + 0x34);
  fVar1 = (float)((double)*(float *)(param_1 + 0x43c) + dVar8);
  dVar7 = (double)fVar1;
  fVar2 = (float)(DOUBLE_80575690 * dVar8 + (double)*(float *)(param_1 + 0x450));
  dVar6 = (double)fVar2;
  *(float *)(param_1 + 0x43c) = fVar1;
  *(float *)(param_1 + 0x450) = fVar2;
  if (dVar7 <= (double)(float)((double)*(float *)(param_1 + 0xc4) +
                              (double)*(float *)(param_1 + 0xd0))) {
    if (dVar7 < (double)*(float *)(param_1 + 0xc4)) {
      dVar4 = (double)FLOAT_805756d0;
      dVar5 = (double)(float)(dVar8 * dVar4);
      *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x458) + 1;
      *(float *)(param_1 + 0x34) = (float)(dVar8 * dVar4);
      *(float *)(param_1 + 0x43c) = (float)(dVar7 + dVar5);
      *(float *)(param_1 + 0x450) = (float)(dVar3 * dVar5 + dVar6);
    }
  }
  else {
    dVar4 = (double)(float)(dVar8 * (double)FLOAT_805756d0);
    *(float *)(param_1 + 0x34) = (float)(dVar8 * (double)FLOAT_805756d0);
    *(float *)(param_1 + 0x43c) = (float)(dVar7 + dVar4);
    *(float *)(param_1 + 0x450) = (float)(dVar3 * dVar4 + dVar6);
  }
  *(int *)(param_1 + 0x45c) = *(int *)(param_1 + 0x45c) + 1;
  return;
}
