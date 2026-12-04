// ===== 8017fb4c FUN_8017fb4c =====

void FUN_8017fb4c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  FUN_8017fde4(*(int *)(param_1 + 0x80),1);
  fVar4 = FLOAT_80575058;
  fVar3 = FLOAT_80575048;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0x9c) = *param_2;
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  *(undefined4 *)(param_1 + 0x84) = param_3;
  *(float *)(param_1 + 0xa8) = fVar4;
  *(undefined4 *)(param_1 + 0x80) = 2;
  *(float *)(param_1 + 0x88) = fVar3;
  FUN_8017fdc8(2,1);
  return;
}
