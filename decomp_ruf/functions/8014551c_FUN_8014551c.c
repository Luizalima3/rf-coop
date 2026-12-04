// ===== 8014551c FUN_8014551c =====

void FUN_8014551c(int param_1,uint param_2,int param_3)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = FLOAT_805745b4;
  fVar6 = FLOAT_80574590;
  fVar5 = FLOAT_8057458c;
  fVar4 = FLOAT_80574570;
  fVar2 = (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805745b8) /
          FLOAT_805745b4;
  dVar1 = (double)CONCAT44(0x43300000,param_2 + param_3 ^ 0x80000000) - DOUBLE_805745b8;
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 700);
  *(undefined4 *)(param_1 + 0x2dc) = *(undefined4 *)(param_1 + 0x34c);
  fVar3 = -(*(float *)(param_1 + 0x2c4) * fVar4 -
           (*(float *)(param_1 + 0x114) * fVar2 + *(float *)(param_1 + 0x2b8)));
  *(float *)(param_1 + 0x2b8) = fVar3;
  fVar2 = -(*(float *)(param_1 + 0x2c4) * fVar4 -
           (*(float *)(param_1 + 0x114) * ((float)dVar1 / fVar7) + *(float *)(param_1 + 0x348)));
  *(float *)(param_1 + 0x248) = fVar3;
  *(float *)(param_1 + 0x348) = fVar2;
  *(float *)(param_1 + 0x2cc) = fVar5 * (fVar6 - fVar3) + fVar3;
  *(float *)(param_1 + 0x2d8) = fVar2;
  *(float *)(param_1 + 0x35c) = fVar5 * (fVar6 - fVar2) + fVar2;
  return;
}
