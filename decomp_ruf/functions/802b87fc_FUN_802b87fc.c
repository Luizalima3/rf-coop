// ===== 802b87fc FUN_802b87fc =====

/* WARNING: Removing unreachable block (ram,0x802b8974) */
/* WARNING: Removing unreachable block (ram,0x802b896c) */
/* WARNING: Removing unreachable block (ram,0x802b8814) */
/* WARNING: Removing unreachable block (ram,0x802b880c) */

void FUN_802b87fc(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar4 = thunk_FUN_80262c78((double)(*(float *)(param_1 + 0x4a4) * *(float *)(param_1 + 0x4a4) +
                                     *(float *)(param_1 + 0x4a8) * *(float *)(param_1 + 0x4a8)));
  fVar2 = (float)dVar4;
  if ((FLOAT_80577390 != fVar2) && (fVar2 < FLOAT_805773b0)) {
    fVar1 = *(float *)(param_1 + 0x4a4) / fVar2;
    fVar3 = *(float *)(param_1 + 0x4a8) / fVar2;
    if (FLOAT_805773a4 < fVar2) {
      fVar2 = FLOAT_805773b0 - fVar2;
    }
    fVar2 = fVar2 * fVar2 * FLOAT_80570e9c;
    dVar6 = (double)(*(float *)(param_1 + 0x4b8) +
                    fVar2 * ((*(float *)(param_1 + 0xa8) * fVar1 +
                             *(float *)(param_1 + 0xac) * fVar3) - *(float *)(param_1 + 0x4b8)));
    dVar5 = (double)(*(float *)(param_1 + 0x4bc) +
                    fVar2 * ((*(float *)(param_1 + 0xac) * fVar1 -
                             *(float *)(param_1 + 0xa8) * fVar3) - *(float *)(param_1 + 0x4bc)));
    dVar4 = thunk_FUN_80262c78((double)((float)(dVar6 * dVar6) + (float)(dVar5 * dVar5)));
    dVar4 = (double)(float)dVar4;
    if ((double)FLOAT_80577390 != dVar4) {
      fVar2 = (float)(dVar6 / dVar4);
      fVar1 = (float)(dVar5 / dVar4);
      *(float *)(param_1 + 0x4b8) = fVar2;
      *(float *)(param_1 + 0x4bc) = fVar1;
      fVar3 = *(float *)(param_1 + 0x4c0) + FLOAT_80570ea4 * (fVar2 - *(float *)(param_1 + 0x4c0));
      fVar2 = fVar2 - fVar3;
      *(float *)(param_1 + 0x4c0) = fVar3;
      fVar3 = *(float *)(param_1 + 0x4c4) + FLOAT_80570ea4 * (fVar1 - *(float *)(param_1 + 0x4c4));
      fVar1 = fVar1 - fVar3;
      *(float *)(param_1 + 0x4c4) = fVar3;
      if (*(float *)(param_1 + 0x50c) < fVar2 * fVar2 + fVar1 * fVar1) {
        *(undefined2 *)(param_1 + 0x4c8) = DAT_80570ea8;
      }
      else if (*(short *)(param_1 + 0x4c8) != 0) {
        *(short *)(param_1 + 0x4c8) = *(short *)(param_1 + 0x4c8) + -1;
      }
    }
  }
  return;
}
