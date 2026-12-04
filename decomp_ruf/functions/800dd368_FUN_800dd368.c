// ===== 800dd368 FUN_800dd368 =====

double FUN_800dd368(int param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)FLOAT_80573a80;
  iVar2 = 2;
  dVar4 = dVar3;
  do {
    pfVar1 = *(float **)(param_1 + 4);
    if (pfVar1 != (float *)0x0) {
      dVar3 = (double)(float)(dVar3 + (double)*pfVar1);
      dVar4 = (double)(float)((double)pfVar1[1] * (double)*pfVar1 + dVar4);
    }
    pfVar1 = *(float **)(param_1 + 8);
    if (pfVar1 != (float *)0x0) {
      dVar3 = (double)(float)(dVar3 + (double)*pfVar1);
      dVar4 = (double)(float)((double)pfVar1[1] * (double)*pfVar1 + dVar4);
    }
    pfVar1 = *(float **)(param_1 + 0xc);
    if (pfVar1 != (float *)0x0) {
      dVar3 = (double)(float)(dVar3 + (double)*pfVar1);
      dVar4 = (double)(float)((double)pfVar1[1] * (double)*pfVar1 + dVar4);
    }
    pfVar1 = *(float **)(param_1 + 0x10);
    if (pfVar1 != (float *)0x0) {
      dVar3 = (double)(float)(dVar3 + (double)*pfVar1);
      dVar4 = (double)(float)((double)pfVar1[1] * (double)*pfVar1 + dVar4);
    }
    pfVar1 = *(float **)(param_1 + 0x14);
    if (pfVar1 != (float *)0x0) {
      dVar3 = (double)(float)(dVar3 + (double)*pfVar1);
      dVar4 = (double)(float)((double)pfVar1[1] * (double)*pfVar1 + dVar4);
    }
    param_1 = param_1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if ((double)ABS((float)((double)FLOAT_80573a80 - dVar3)) < DOUBLE_80573a90) {
    return (double)FLOAT_80573a80;
  }
  return (double)(float)(dVar4 / dVar3);
}
