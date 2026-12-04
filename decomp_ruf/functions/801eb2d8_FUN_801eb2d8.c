// ===== 801eb2d8 FUN_801eb2d8 =====

void FUN_801eb2d8(undefined4 param_1,int param_2,char param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = DOUBLE_80576440;
  dVar2 = DOUBLE_805763e8;
  fVar1 = FLOAT_80576348;
  dVar4 = DOUBLE_80576440 *
          ((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - DOUBLE_805763e8);
  *(float *)(param_2 + 0x48) = FLOAT_805763a8;
  *(float *)(param_2 + 0x40) = fVar1;
  *(float *)(param_2 + 0x3c) = (float)dVar4;
  *(float *)(param_2 + 0x44) =
       (float)(dVar3 * ((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - dVar2) + dVar3);
  return;
}
