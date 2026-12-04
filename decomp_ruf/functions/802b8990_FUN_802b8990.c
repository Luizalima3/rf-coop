// ===== 802b8990 FUN_802b8990 =====

/* WARNING: Removing unreachable block (ram,0x802b8a98) */
/* WARNING: Removing unreachable block (ram,0x802b8a90) */
/* WARNING: Removing unreachable block (ram,0x802b8a88) */
/* WARNING: Removing unreachable block (ram,0x802b89b0) */
/* WARNING: Removing unreachable block (ram,0x802b89a8) */
/* WARNING: Removing unreachable block (ram,0x802b89a0) */

void FUN_802b8990(int param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)(*(float *)(param_1 + 0x4a4) * *(float *)(param_1 + 0x4a4) +
                  *(float *)(param_1 + 0x4a8) * *(float *)(param_1 + 0x4a8));
  dVar2 = thunk_FUN_80262c78(dVar4);
  dVar2 = (double)(float)dVar2;
  dVar3 = -(double)*(float *)(param_1 + 0x4ac);
  dVar4 = thunk_FUN_80262c78((double)(float)(dVar4 + (double)(float)(dVar3 * dVar3)));
  dVar4 = (double)(float)dVar4;
  if (((double)FLOAT_80577390 != dVar4) && (dVar4 < (double)FLOAT_805773b0)) {
    dVar2 = dVar2 / dVar4;
    dVar3 = dVar3 / dVar4;
    if ((double)FLOAT_805773a4 < dVar4) {
      dVar4 = (double)(float)((double)FLOAT_805773b0 - dVar4);
    }
    fVar1 = (float)(dVar4 * (double)(float)(dVar4 * (double)FLOAT_80570e9c));
    dVar4 = (double)(*(float *)(param_1 + 0x54) +
                    fVar1 * ((float)dVar2 - *(float *)(param_1 + 0x54)));
    dVar3 = (double)(*(float *)(param_1 + 0x58) +
                    fVar1 * ((float)dVar3 - *(float *)(param_1 + 0x58)));
    dVar2 = thunk_FUN_80262c78((double)((float)(dVar4 * dVar4) + (float)(dVar3 * dVar3)));
    dVar2 = (double)(float)dVar2;
    if ((double)FLOAT_80577390 != dVar2) {
      *(float *)(param_1 + 0x54) = (float)(dVar4 / dVar2);
      *(float *)(param_1 + 0x58) = (float)(dVar3 / dVar2);
    }
  }
  return;
}
