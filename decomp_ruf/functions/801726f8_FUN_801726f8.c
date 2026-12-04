// ===== 801726f8 FUN_801726f8 =====

void FUN_801726f8(undefined4 param_1,int param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = FLOAT_80574e48;
  dVar5 = DOUBLE_80574e40;
  dVar4 = DOUBLE_80574de8;
  fVar3 = FLOAT_80574ce0;
  fVar2 = FLOAT_80574cd8;
  fVar1 = FLOAT_80574e48 *
          (float)((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - DOUBLE_80574de8);
  *(float *)(param_2 + 0x40) = FLOAT_80574cd8;
  fVar7 = FLOAT_80574e4c;
  *(float *)(param_2 + 0x40) = fVar2;
  *(float *)(param_2 + 0x48) = fVar3;
  *(float *)(param_2 + 0x3c) = (float)(dVar5 * (double)fVar1);
  *(float *)(param_2 + 0x44) =
       fVar7 * (fVar6 * (float)((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - dVar4) +
               fVar6);
  return;
}
