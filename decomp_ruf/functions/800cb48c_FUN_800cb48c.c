// ===== 800cb48c FUN_800cb48c =====

/* WARNING: Removing unreachable block (ram,0x800cb53c) */
/* WARNING: Removing unreachable block (ram,0x800cb49c) */

void FUN_800cb48c(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  
  dVar6 = FUN_80262704((double)*(float *)(param_1 + 0x28));
  dVar7 = (double)(float)dVar6;
  dVar6 = FUN_80262b10((double)*(float *)(param_1 + 0x28));
  fVar5 = FLOAT_80572f6c;
  fVar4 = FLOAT_80572f68;
  fVar1 = (float)dVar6;
  dVar6 = (double)FLOAT_80572f68;
  *param_2 = (float)dVar7;
  param_2[1] = fVar5;
  param_2[2] = fVar1;
  fVar2 = *(float *)(param_1 + 0x68);
  fVar3 = *(float *)(param_1 + 0x60);
  param_2[4] = fVar5;
  param_2[5] = fVar4;
  param_2[6] = fVar5;
  param_2[7] = fVar5;
  param_2[3] = -fVar3 * (float)(dVar7 - dVar6) + -fVar2 * fVar1;
  param_2[8] = -fVar1;
  param_2[9] = fVar5;
  param_2[10] = (float)dVar7;
  param_2[0xb] = -*(float *)(param_1 + 0x68) * (float)(dVar7 - dVar6) -
                 -*(float *)(param_1 + 0x60) * fVar1;
  return;
}
