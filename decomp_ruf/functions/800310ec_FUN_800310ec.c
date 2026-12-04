// ===== 800310ec FUN_800310ec =====

void FUN_800310ec(float *param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  
  for (fVar4 = 0.0; (uint)fVar4 < (uint)param_1[0xd]; fVar4 = (float)((int)fVar4 + 1)) {
    pfVar3 = (float *)((int)param_1[0xe] + (int)param_1[0xf] * (int)fVar4);
    fVar1 = (float)(int)*(short *)((int)pfVar3[0xf] + 0x68);
    if (((int)fVar1 < 0) || ((uint)param_1[0xd] <= (uint)fVar1)) {
      pfVar2 = (float *)0x0;
    }
    else {
      pfVar2 = (float *)((int)param_1[0xe] + (int)param_1[0xf] * (int)fVar1);
    }
    if (pfVar2 == (float *)0x0) {
      pfVar2 = param_1;
    }
    pfVar3[0xc] = (float)pfVar2;
    FUN_802337a0(pfVar2,pfVar3,pfVar3);
  }
  return;
}
