// ===== 8014d22c FUN_8014d22c =====

/* WARNING: Removing unreachable block (ram,0x8014d268) */

void FUN_8014d22c(double param_1,int param_2)

{
  float fVar1;
  
  fVar1 = FLOAT_805746f4;
  *(float *)(param_2 + 0x4c) = (float)param_1;
  if (fVar1 <= (float)param_1) {
    if (FLOAT_805746f0 < (float)param_1) {
      *(float *)(param_2 + 0x4c) = FLOAT_805746f0;
    }
  }
  else {
    *(float *)(param_2 + 0x4c) = fVar1;
  }
  if (*(int *)(param_2 + 0x48) == 0) {
    return;
  }
  FUN_802f7194((double)*(float *)(param_2 + 0x4c),*(int *)(param_2 + 0x48),0);
  return;
}
