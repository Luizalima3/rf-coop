// ===== 8017f998 FUN_8017f998 =====

void FUN_8017f998(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  FUN_8017fde4(*(int *)(param_1 + 0x80),1);
  *(undefined4 *)(param_1 + 0x80) = 1;
  FUN_8017fdc8(1,1);
  fVar3 = FLOAT_80575058;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0x9c) = *param_2;
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  *(float *)(param_1 + 0xa8) = fVar3;
  return;
}
