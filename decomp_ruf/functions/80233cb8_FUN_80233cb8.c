// ===== 80233cb8 FUN_80233cb8 =====

/* WARNING: Removing unreachable block (ram,0x80233cfc) */
/* WARNING: Removing unreachable block (ram,0x80233cf8) */
/* WARNING: Removing unreachable block (ram,0x80233cf4) */
/* WARNING: Removing unreachable block (ram,0x80233cec) */
/* WARNING: Removing unreachable block (ram,0x80233ce8) */
/* WARNING: Removing unreachable block (ram,0x80233ce0) */
/* WARNING: Removing unreachable block (ram,0x80233cdc) */
/* WARNING: Removing unreachable block (ram,0x80233cd4) */
/* WARNING: Removing unreachable block (ram,0x80233cd0) */
/* WARNING: Removing unreachable block (ram,0x80233cc8) */
/* WARNING: Removing unreachable block (ram,0x80233cc0) */
/* WARNING: Removing unreachable block (ram,0x80233cb8) */

void FUN_80233cb8(double param_1,double param_2,double param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = param_4[1];
  fVar1 = param_4[2];
  fVar5 = param_4[3];
  fVar2 = param_4[6];
  fVar6 = param_4[7];
  fVar3 = param_4[10];
  fVar7 = param_4[0xb];
  *param_5 = *param_4;
  param_5[1] = fVar4;
  fVar4 = param_4[4];
  fVar8 = param_4[5];
  param_5[2] = fVar1;
  param_5[3] = (float)param_1 + fVar5;
  fVar1 = param_4[8];
  fVar5 = param_4[9];
  param_5[4] = fVar4;
  param_5[5] = fVar8;
  param_5[6] = fVar2;
  param_5[7] = (float)param_2 + fVar6;
  param_5[8] = fVar1;
  param_5[9] = fVar5;
  param_5[10] = fVar3;
  param_5[0xb] = (float)param_3 + fVar7;
  return;
}
