// ===== 801a0e28 FUN_801a0e28 =====

void FUN_801a0e28(undefined4 param_1,int param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  
  dVar7 = DOUBLE_80575850;
  fVar5 = FLOAT_80575848;
  dVar4 = DOUBLE_80575840;
  fVar3 = FLOAT_8057583c;
  fVar2 = FLOAT_80575838;
  fVar1 = FLOAT_80575848 *
          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80575850);
  *(float *)(param_2 + 0x40) = FLOAT_80575838;
  fVar6 = FLOAT_8057584c;
  *(float *)(param_2 + 0x40) = fVar2;
  *(float *)(param_2 + 0x48) = fVar3;
  *(float *)(param_2 + 0x3c) = (float)(dVar4 * (double)fVar1);
  *(float *)(param_2 + 0x44) =
       fVar6 * (fVar5 * (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - dVar7) + fVar5);
  return;
}
