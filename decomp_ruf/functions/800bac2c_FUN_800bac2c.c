// ===== 800bac2c FUN_800bac2c =====

void FUN_800bac2c(undefined4 param_1,int param_2,char param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = DOUBLE_80572d50;
  dVar3 = DOUBLE_80572d48;
  dVar2 = DOUBLE_80572d08;
  fVar1 = FLOAT_80572ca0;
  dVar5 = ((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - DOUBLE_80572d08) /
          DOUBLE_80572d48;
  *(float *)(param_2 + 0x40) = FLOAT_80572c98;
  *(float *)(param_2 + 0x48) = fVar1;
  *(float *)(param_2 + 0x44) = (float)(dVar4 + dVar5);
  *(float *)(param_2 + 0x3c) =
       (float)(((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - dVar2) / dVar3);
  return;
}
