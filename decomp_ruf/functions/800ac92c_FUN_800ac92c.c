// ===== 800ac92c FUN_800ac92c =====

/* WARNING: Removing unreachable block (ram,0x800acadc) */
/* WARNING: Removing unreachable block (ram,0x800acad4) */
/* WARNING: Removing unreachable block (ram,0x800ac944) */
/* WARNING: Removing unreachable block (ram,0x800ac93c) */

void FUN_800ac92c(double param_1,undefined8 param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  double extraout_f1;
  double extraout_f1_00;
  double extraout_f1_01;
  double dVar4;
  undefined8 extraout_f1_02;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  
  if (0 < (int)*(uint *)(param_9 + 0x6c)) {
    param_1 = (double)(float)((double)CONCAT44(0x43300000,*(uint *)(param_9 + 0x6c) ^ 0x80000000) -
                             DOUBLE_80572bd8);
    param_10 = (uint)(param_1 - (double)(FLOAT_80572bd4 / FLOAT_80571118));
    *(uint *)(param_9 + 0x6c) = param_10 & (int)(-param_10 & ~param_10) >> 0x1f;
  }
  iVar2 = param_9;
  if ((*(int *)(param_9 + 0x78) != 0) &&
     (uVar7 = FUN_801e89bc(), iVar2 = (int)((ulonglong)uVar7 >> 0x20), param_10 = (uint)uVar7,
     param_1 = extraout_f1, iVar2 == 0)) {
    uVar7 = FUN_801e89b0();
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    param_10 = (uint)uVar7;
    *(undefined4 *)(param_9 + 0x78) = 0;
    param_1 = extraout_f1_00;
  }
  if ((*(int *)(param_9 + 0x7c) != 0) &&
     (iVar2 = FUN_80194c48(iVar2,param_10,param_11,param_12,param_13,param_14,param_15,param_16),
     param_1 = extraout_f1_01, iVar2 == 0)) {
    param_1 = (double)FUN_80194c3c();
    *(undefined4 *)(param_9 + 0x7c) = 0;
  }
  if (*(int *)(param_9 + 0x70) != 0) {
    if (DAT_805706d0 == 7) {
      if (*(int *)(param_9 + 0x74) != 0) {
        param_1 = (double)FUN_800520b0();
        *(undefined4 *)(param_9 + 0x74) = 0;
        *(undefined4 *)(param_9 + 0x70) = 0;
      }
    }
    else {
      *(undefined4 *)(param_9 + 0x74) = 1;
    }
  }
  dVar6 = (double)*(float *)(param_9 + 0x84);
  dVar5 = (double)FLOAT_80572bc0;
  if (dVar5 != dVar6) {
    param_3 = (double)FLOAT_80572bc8;
    dVar4 = FUN_800acaf8((double)(float)((double)*(float *)(param_9 + 0x80) + dVar6),dVar5,param_3);
    FUN_80077aa0(dVar4);
    fVar1 = FLOAT_80572bc0;
    param_1 = (double)FLOAT_80572bc0;
    *(float *)(param_9 + 0x80) = (float)dVar4;
    if ((dVar6 <= param_1) || ((double)FLOAT_80572bc8 != dVar4)) {
      if ((dVar6 < (double)FLOAT_80572bc0) && ((double)FLOAT_80572bc0 == dVar4)) {
        *(float *)(param_9 + 0x84) = FLOAT_80572bc0;
      }
    }
    else {
      *(float *)(param_9 + 0x84) = fVar1;
    }
  }
  iVar2 = FUN_80097da4();
  uVar3 = FUN_80097c5c(param_1,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,0,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  if (((uVar3 == 0) && (iVar2 = FUN_80097da4(), *(int *)(*(int *)(iVar2 + 0x4c) + 0x1c) == 0)) &&
     (uVar7 = FUN_800ae1d0(param_9), (int)((ulonglong)uVar7 >> 0x20) != 0)) {
    FUN_800ae1c8(extraout_f1_02,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (int)uVar7,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
