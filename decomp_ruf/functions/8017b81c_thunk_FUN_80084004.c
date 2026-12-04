// ===== 8017b81c thunk_FUN_80084004 =====

void thunk_FUN_80084004(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x80);
  if ((int)uVar4 < 0) {
    if (((int)(uVar4 << 2 | uVar4 >> 0x1e) < 0) && ((int)(uVar4 << 4 | uVar4 >> 0x1c) < 0)) {
      FUN_800355ac(*(int *)(param_1 + 0x70),0);
    }
    fVar2 = FLOAT_805728f0;
    uVar4 = *(uint *)(param_1 + 0x80);
    if ((int)(uVar4 << 5 | uVar4 >> 0x1b) < 0) {
      fVar1 = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x9c);
      *(float *)(param_1 + 0xa0) = fVar1;
      fVar3 = FLOAT_805728f8;
      if (fVar1 < fVar2) {
        if (fVar1 <= FLOAT_805728f4) {
          *(float *)(param_1 + 0xa0) = FLOAT_805728f4;
        }
      }
      else {
        *(float *)(param_1 + 0xa0) = fVar2;
        *(float *)(param_1 + 0x9c) = fVar3;
        *(uint *)(param_1 + 0x80) = uVar4 & 0xfbffffff;
      }
    }
  }
  return;
}
