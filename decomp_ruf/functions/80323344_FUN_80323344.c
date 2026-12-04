// ===== 80323344 FUN_80323344 =====

/* WARNING: Removing unreachable block (ram,0x8032366c) */
/* WARNING: Removing unreachable block (ram,0x80323664) */
/* WARNING: Removing unreachable block (ram,0x8032365c) */
/* WARNING: Removing unreachable block (ram,0x80323654) */
/* WARNING: Removing unreachable block (ram,0x8032364c) */
/* WARNING: Removing unreachable block (ram,0x80323644) */
/* WARNING: Removing unreachable block (ram,0x8032363c) */
/* WARNING: Removing unreachable block (ram,0x80323634) */
/* WARNING: Removing unreachable block (ram,0x8032362c) */
/* WARNING: Removing unreachable block (ram,0x80323624) */
/* WARNING: Removing unreachable block (ram,0x8032339c) */
/* WARNING: Removing unreachable block (ram,0x80323394) */
/* WARNING: Removing unreachable block (ram,0x8032338c) */
/* WARNING: Removing unreachable block (ram,0x80323384) */
/* WARNING: Removing unreachable block (ram,0x8032337c) */
/* WARNING: Removing unreachable block (ram,0x80323374) */
/* WARNING: Removing unreachable block (ram,0x8032336c) */
/* WARNING: Removing unreachable block (ram,0x80323364) */
/* WARNING: Removing unreachable block (ram,0x8032335c) */
/* WARNING: Removing unreachable block (ram,0x80323354) */

void FUN_80323344(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                 float *param_6,uint param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 extraout_f1;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  
  uVar17 = FUN_802559fc();
  fVar3 = FLOAT_80577b44;
  dVar12 = DOUBLE_80577b30;
  fVar1 = FLOAT_80577b28;
  fVar2 = FLOAT_80577b18;
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar6 = (int)uVar17;
  if (0 < param_4) {
    dVar16 = (double)*param_6;
    if ((double)(float)ABS(dVar16) <= (double)FLOAT_80577b40) {
      dVar16 = (double)FLOAT_80577b40;
    }
    dVar15 = (double)param_6[4];
    if ((double)(float)ABS(dVar15) <= (double)FLOAT_80577b40) {
      dVar15 = (double)FLOAT_80577b40;
    }
    if ((param_5 & 0x2000000) == 0) {
      dVar14 = (double)param_6[5];
      if ((double)(float)ABS(dVar14) <= (double)FLOAT_80577b40) {
        dVar14 = (double)FLOAT_80577b40;
      }
    }
    else {
      dVar14 = dVar16;
    }
    dVar13 = (double)FLOAT_80577b20;
    if ((param_5 & 0x40000) == 0) {
      uVar5 = *(int *)(iVar6 + 0xec) * 0x343fd + 0x269ec3;
      *(uint *)(iVar6 + 0xec) = uVar5;
      fVar1 = fVar1 * fVar3 * ((float)((double)CONCAT44(0x43300000,uVar5 >> 0x10) - dVar12) / fVar2)
      ;
    }
    else {
      fVar1 = param_6[2];
    }
    dVar12 = (double)fVar1;
    if ((param_5 & 0x20000) == 0) {
      FUN_80322ee4(extraout_f1,dVar16,dVar15,dVar14,dVar13,dVar13,dVar12,(double)FLOAT_80577b20,
                   uVar4,iVar6,param_3,param_4,param_5,(int)param_6,param_7,param_8);
    }
    else {
      uVar17 = extraout_f1;
      dVar8 = thunk_FUN_8025f54c((double)(param_6[3] - param_6[2]),DOUBLE_80577b48);
      if (((float)dVar8 < FLOAT_80577b50) || (FLOAT_80577b54 < (float)dVar8)) {
        fVar1 = (param_6[3] - param_6[2]) /
                (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar6 + 0x32)) -
                       DOUBLE_80577b30);
      }
      else {
        fVar1 = (param_6[3] - param_6[2]) /
                (float)((double)(CONCAT44(0x43300000,*(ushort *)(iVar6 + 0x32) - 1) ^ 0x80000000) -
                       DOUBLE_80577b38);
      }
      dVar9 = (double)fVar1;
      dVar10 = (double)FLOAT_80577b58;
      dVar11 = (double)FLOAT_80577b28;
      dVar8 = DOUBLE_80577b38;
      for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
        if (param_4 < 2) {
          fVar1 = FLOAT_80577b20;
        }
        else {
          fVar1 = (float)(dVar11 * (double)(float)(dVar15 * (double)(float)((double)((float)((double
                                                  )(CONCAT44(0x43300000,iVar7) ^ 0x80000000) - dVar8
                                                  ) / (float)((double)(CONCAT44(0x43300000,
                                                                                param_4 + -1) ^
                                                                      0x80000000) - dVar8)) - dVar10
                                                  )));
        }
        FUN_80322ee4(uVar17,dVar16,dVar15,dVar14,dVar13,dVar9,dVar12,(double)fVar1,uVar4,iVar6,
                     param_3,param_4,param_5,(int)param_6,param_7,param_8);
      }
    }
  }
  FUN_80255a48();
  return;
}
