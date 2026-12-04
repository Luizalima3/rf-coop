// ===== 803313ec FUN_803313ec =====

/* WARNING: Removing unreachable block (ram,0x8033166c) */
/* WARNING: Removing unreachable block (ram,0x80331664) */
/* WARNING: Removing unreachable block (ram,0x8033165c) */
/* WARNING: Removing unreachable block (ram,0x80331654) */
/* WARNING: Removing unreachable block (ram,0x8033164c) */
/* WARNING: Removing unreachable block (ram,0x80331644) */
/* WARNING: Removing unreachable block (ram,0x80331520) */
/* WARNING: Removing unreachable block (ram,0x80331584) */
/* WARNING: Removing unreachable block (ram,0x80331490) */
/* WARNING: Removing unreachable block (ram,0x80331510) */
/* WARNING: Removing unreachable block (ram,0x803314e0) */
/* WARNING: Removing unreachable block (ram,0x803314cc) */
/* WARNING: Removing unreachable block (ram,0x80331588) */
/* WARNING: Removing unreachable block (ram,0x80331488) */
/* WARNING: Removing unreachable block (ram,0x803315a0) */
/* WARNING: Removing unreachable block (ram,0x80331500) */
/* WARNING: Removing unreachable block (ram,0x80331570) */
/* WARNING: Removing unreachable block (ram,0x8033150c) */
/* WARNING: Removing unreachable block (ram,0x80331478) */
/* WARNING: Removing unreachable block (ram,0x8033153c) */
/* WARNING: Removing unreachable block (ram,0x80331508) */
/* WARNING: Removing unreachable block (ram,0x803314d4) */
/* WARNING: Removing unreachable block (ram,0x803315b0) */
/* WARNING: Removing unreachable block (ram,0x80331554) */
/* WARNING: Removing unreachable block (ram,0x80331538) */
/* WARNING: Removing unreachable block (ram,0x80331518) */
/* WARNING: Removing unreachable block (ram,0x80331504) */
/* WARNING: Removing unreachable block (ram,0x803314ec) */
/* WARNING: Removing unreachable block (ram,0x803314bc) */
/* WARNING: Removing unreachable block (ram,0x80331494) */
/* WARNING: Removing unreachable block (ram,0x803315ac) */
/* WARNING: Removing unreachable block (ram,0x803315a8) */
/* WARNING: Removing unreachable block (ram,0x803315a4) */
/* WARNING: Removing unreachable block (ram,0x80331590) */
/* WARNING: Removing unreachable block (ram,0x8033158c) */
/* WARNING: Removing unreachable block (ram,0x80331568) */
/* WARNING: Removing unreachable block (ram,0x80331558) */
/* WARNING: Removing unreachable block (ram,0x80331550) */
/* WARNING: Removing unreachable block (ram,0x80331544) */
/* WARNING: Removing unreachable block (ram,0x8033152c) */
/* WARNING: Removing unreachable block (ram,0x80331524) */
/* WARNING: Removing unreachable block (ram,0x803314f4) */
/* WARNING: Removing unreachable block (ram,0x803314f0) */
/* WARNING: Removing unreachable block (ram,0x80331498) */
/* WARNING: Removing unreachable block (ram,0x80331480) */
/* WARNING: Removing unreachable block (ram,0x8033141c) */
/* WARNING: Removing unreachable block (ram,0x80331414) */
/* WARNING: Removing unreachable block (ram,0x8033140c) */
/* WARNING: Removing unreachable block (ram,0x80331404) */
/* WARNING: Removing unreachable block (ram,0x803313fc) */
/* WARNING: Removing unreachable block (ram,0x803313f4) */

void FUN_803313ec(undefined4 param_1,uint param_2,float *param_3,float *param_4,float *param_5,
                 uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  
  uVar7 = 0;
  fVar1 = (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80577d08);
  fVar2 = 1.0 / fVar1;
  if (0 < (int)param_2) {
    do {
      fVar3 = (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - DOUBLE_80577d08) *
              -(fVar1 * fVar2 * fVar2 - (fVar2 + fVar2));
      fVar4 = FLOAT_80577d00 * fVar3 * fVar3;
      fVar5 = FLOAT_80577d00 + (fVar4 - fVar3);
      fVar3 = FLOAT_80577d00 + FLOAT_80577d04 * fVar3 * fVar3 + fVar3;
      DAT_cc008000 = *param_3 * fVar5 + *param_4 * fVar3 + *param_5 * fVar4;
      DAT_cc008000 = param_3[1] * fVar5 + param_4[1] * fVar3 + param_5[1] * fVar4;
      fVar6 = param_5[6] * fVar4 + param_3[6] * fVar5 + param_4[6] * fVar3;
      DAT_cc008000 = param_3[2] * fVar5 + param_4[2] * fVar3 + param_5[2] * fVar4;
      if ((param_6 & 1) != 0) {
        DAT_cc008000 = FLOAT_80577cf4;
        DAT_cc008000 = fVar6;
      }
      DAT_cc008000 = param_3[3] * fVar5 + param_4[3] * fVar3 + param_5[3] * fVar4;
      DAT_cc008000 = param_3[4] * fVar5 + param_4[4] * fVar3 + param_5[4] * fVar4;
      DAT_cc008000 = param_3[5] * fVar5 + param_4[5] * fVar3 + param_5[5] * fVar4;
      if ((param_6 & 1) != 0) {
        DAT_cc008000 = FLOAT_80577cf0;
        DAT_cc008000 = fVar6;
      }
      uVar7 = uVar7 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}
