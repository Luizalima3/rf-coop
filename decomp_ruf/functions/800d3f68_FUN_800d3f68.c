// ===== 800d3f68 FUN_800d3f68 =====

/* WARNING: Removing unreachable block (ram,0x800d4140) */
/* WARNING: Removing unreachable block (ram,0x800d4138) */
/* WARNING: Removing unreachable block (ram,0x800d4130) */
/* WARNING: Removing unreachable block (ram,0x800d4128) */
/* WARNING: Removing unreachable block (ram,0x800d3f90) */
/* WARNING: Removing unreachable block (ram,0x800d3f88) */
/* WARNING: Removing unreachable block (ram,0x800d3f80) */
/* WARNING: Removing unreachable block (ram,0x800d3f78) */

void FUN_800d3f68(double param_1,double param_2,int param_3,float *param_4,float *param_5)

{
  float fVar2;
  float fVar1;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  uVar3 = FUN_800d5790(param_3);
  if (uVar3 == 0) {
    dVar5 = FUN_800d5a90();
    param_1 = (double)(float)(param_1 + dVar5);
  }
  iVar4 = FUN_800d3f48(param_3);
  if (iVar4 == 0) {
    dVar7 = (double)FLOAT_80573168;
    dVar5 = (double)FLOAT_80573164;
  }
  else {
    dVar7 = (double)FLOAT_8057316c;
    dVar5 = dVar7;
  }
  if (param_1 <= dVar5) {
    param_1 = dVar5;
  }
  if (param_2 <= dVar7) {
    param_2 = dVar7;
  }
  dVar6 = FUN_800d59d8(param_3);
  if ((double)FLOAT_80573124 < dVar6) {
    param_1 = FUN_800d59d8(param_3);
  }
  dVar6 = FUN_800d59e0(param_3);
  if ((double)FLOAT_80573124 < dVar6) {
    param_2 = FUN_800d59e0(param_3);
  }
  iVar4 = FUN_800d3f48(param_3);
  if (iVar4 == 0) {
    param_1 = (double)(float)((double)(FLOAT_80570788 *
                                      (float)((double)CONCAT44(0x43300000,
                                                               (int)(FLOAT_80573110 +
                                                                    (float)(param_1 - dVar5) /
                                                                    FLOAT_80570788) ^ 0x80000000) -
                                             DOUBLE_80573158)) + dVar5);
    param_2 = (double)(float)((double)(FLOAT_8057078c *
                                      (float)((double)CONCAT44(0x43300000,
                                                               (int)(FLOAT_80573110 +
                                                                    (float)(param_2 - dVar7) /
                                                                    FLOAT_8057078c) ^ 0x80000000) -
                                             DOUBLE_80573158)) + dVar7);
  }
  iVar4 = FUN_800d3f48(param_3);
  if (iVar4 == 0) {
    fVar1 = FLOAT_80573178;
    fVar2 = FLOAT_80573140;
  }
  else {
    fVar1 = FLOAT_80573170;
    fVar2 = FLOAT_80573174;
  }
  dVar7 = (double)fVar2;
  dVar5 = (double)fVar1;
  if (param_1 <= dVar5) {
    dVar5 = param_1;
  }
  if (param_2 <= dVar7) {
    dVar7 = param_2;
  }
  *param_4 = (float)dVar5;
  *param_5 = (float)dVar7;
  return;
}
