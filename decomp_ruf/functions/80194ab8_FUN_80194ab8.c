// ===== 80194ab8 FUN_80194ab8 =====

void FUN_80194ab8(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0x94);
  fVar3 = (float)((double)CONCAT44(0x43300000,(*(int *)(param_1 + 0xb0) - param_2) - 1U ^ 0x80000000
                                  ) - DOUBLE_805753f8) *
          *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x90);
  fVar4 = -(*(float *)(param_1 + 0x9c) * *(float *)(param_1 + 0xa4) - fVar1);
  fVar2 = *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0xa0) + fVar3;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = fVar4;
  fVar5 = FLOAT_80575404 *
          (float)((double)CONCAT44(0x43300000,param_4 ^ 0x80000000) - DOUBLE_805753f8);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa8);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa9);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xaa);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xab);
  DAT_cc008000 = FLOAT_80575404 + fVar5;
  DAT_cc008000 = FLOAT_805753e8;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = fVar1;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa8);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa9);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xaa);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xab);
  DAT_cc008000 = FLOAT_80575404 + fVar5;
  DAT_cc008000 = FLOAT_805753ec;
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar4;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa8);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa9);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xaa);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xab);
  DAT_cc008000 = fVar5;
  DAT_cc008000 = FLOAT_805753e8;
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar1;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa8);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xa9);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xaa);
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0xab);
  DAT_cc008000 = fVar5;
  DAT_cc008000 = FLOAT_805753ec;
  return;
}
