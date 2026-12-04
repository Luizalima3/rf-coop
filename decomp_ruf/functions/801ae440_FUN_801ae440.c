// ===== 801ae440 FUN_801ae440 =====

void FUN_801ae440(int param_1)

{
  double dVar1;
  
  if (*(int *)(param_1 + 0x84) == 0) {
    return;
  }
  dVar1 = (double)FLOAT_80575af4;
  *(float *)(param_1 + 0x7c) = FLOAT_80575af4;
  FUN_80040728(dVar1,*(int *)(param_1 + 0x70));
  return;
}
