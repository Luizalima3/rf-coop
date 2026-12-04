// ===== 8014c1b4 FUN_8014c1b4 =====

void FUN_8014c1b4(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int local_18 [4];
  
  local_18[0] = (**(code **)(**(int **)(param_1 + 4) + 0x19c))();
  iVar2 = FUN_8014967c(local_18,param_2);
  *(int *)(param_1 + 0x14) = iVar2;
  fVar1 = FLOAT_805746e0;
  if (iVar2 == 0) {
    DAT_80571300 = DAT_80571300 + 1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(float *)(param_1 + 0x1c) = fVar1;
  *(float *)(param_1 + 0x20) = fVar1;
  *(float *)(param_1 + 0x24) = fVar1;
  return;
}
