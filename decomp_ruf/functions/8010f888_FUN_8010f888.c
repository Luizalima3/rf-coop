// ===== 8010f888 FUN_8010f888 =====

/* WARNING: Removing unreachable block (ram,0x8010fa04) */
/* WARNING: Removing unreachable block (ram,0x8010f9fc) */
/* WARNING: Removing unreachable block (ram,0x8010f9f4) */
/* WARNING: Removing unreachable block (ram,0x8010f9ec) */
/* WARNING: Removing unreachable block (ram,0x8010f9e4) */
/* WARNING: Removing unreachable block (ram,0x8010f9dc) */
/* WARNING: Removing unreachable block (ram,0x8010f9d4) */
/* WARNING: Removing unreachable block (ram,0x8010f9cc) */
/* WARNING: Removing unreachable block (ram,0x8010f8d0) */
/* WARNING: Removing unreachable block (ram,0x8010f8c8) */
/* WARNING: Removing unreachable block (ram,0x8010f8c0) */
/* WARNING: Removing unreachable block (ram,0x8010f8b8) */
/* WARNING: Removing unreachable block (ram,0x8010f8b0) */
/* WARNING: Removing unreachable block (ram,0x8010f8a8) */
/* WARNING: Removing unreachable block (ram,0x8010f8a0) */
/* WARNING: Removing unreachable block (ram,0x8010f898) */

void FUN_8010f888(double param_1,double param_2,double param_3,undefined1 *param_4)

{
  float fVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  FUN_8010f844(param_1,param_2);
  dVar3 = FUN_8010f7f8();
  dVar6 = (double)(FLOAT_80574128 / (float)(4.50360177485416e+15 - DOUBLE_80574130));
  FUN_80250b74(0xa0,7,0x12);
  DAT_cc008000 = (float)param_1;
  iVar2 = 0;
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = (float)param_2;
  DAT_cc008000._0_1_ = *param_4;
  DAT_cc008000._0_1_ = param_4[1];
  dVar8 = (double)FLOAT_8057412c;
  DAT_cc008000._0_1_ = param_4[2];
  DAT_cc008000._0_1_ = param_4[3];
  fVar1 = FLOAT_80574124;
  do {
    dVar5 = (double)fVar1;
    dVar4 = FUN_80262704((double)(float)(dVar8 * dVar5));
    dVar7 = (double)(float)(param_3 * (double)(float)dVar4 + param_1);
    dVar4 = FUN_80262b10((double)(float)(dVar8 * dVar5));
    DAT_cc008000 = (float)dVar7;
    iVar2 = iVar2 + 1;
    DAT_cc008000 = (float)dVar3;
    fVar1 = (float)(dVar5 + dVar6);
    DAT_cc008000 = (float)(param_3 * (double)(float)dVar4 + param_2);
    DAT_cc008000._0_1_ = *param_4;
    DAT_cc008000._0_1_ = param_4[1];
    DAT_cc008000._0_1_ = param_4[2];
    DAT_cc008000._0_1_ = param_4[3];
  } while (iVar2 < 0x11);
  return;
}
