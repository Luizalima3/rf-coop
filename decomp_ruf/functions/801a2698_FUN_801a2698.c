// ===== 801a2698 FUN_801a2698 =====

void FUN_801a2698(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = FLOAT_80575904;
  fVar4 = FLOAT_80575900;
  fVar3 = FLOAT_805758fc;
  fVar2 = FLOAT_805758d8;
  fVar1 = FLOAT_80575868;
  *(float *)(param_1 + 0xd24) = FLOAT_805758fc;
  *(float *)(param_1 + 0xd28) = fVar3;
  *(float *)(param_1 + 0xd2c) = fVar4;
  *(float *)(param_1 + 0xd30) = fVar3;
  *(float *)(param_1 + 0xda4) = fVar5;
  *(float *)(param_1 + 0xd98) = fVar1;
  *(float *)(param_1 + 0xd9c) = fVar2;
  *(undefined4 *)(param_1 + 0xdb0) = 1;
  *(undefined4 *)(param_1 + 0xdb4) = 2;
  if (param_2 == 3) {
    *(undefined4 *)(param_1 + 0xdf8) = 2;
    FUN_801a2754(param_1);
    FUN_801a2a44(param_1);
    fVar1 = FLOAT_8057586c;
    *(undefined4 *)(param_1 + 0xce4) = 1;
    *(float *)(param_1 + 0xce0) = fVar1;
  }
  return;
}
