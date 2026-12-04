// ===== 800797e0 FUN_800797e0 =====

/* WARNING: Removing unreachable block (ram,0x80079aa4) */
/* WARNING: Removing unreachable block (ram,0x800797f0) */

void FUN_800797e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 *param_11,undefined2 param_12)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  uint uVar18;
  double extraout_f1;
  double dVar19;
  undefined8 uVar20;
  
  uVar20 = FUN_80255a0c();
  piVar14 = (int *)((ulonglong)uVar20 >> 0x20);
  pfVar17 = (float *)uVar20;
  dVar19 = extraout_f1;
  iVar15 = FUN_80079d8c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar14,
                        param_12);
  if (iVar15 != 0) {
    if ((uint)*(ushort *)(iVar15 + 2) != piVar14[2]) {
      piVar14[2] = (uint)*(ushort *)(iVar15 + 2);
      iVar16 = FUN_8004c670(piVar14[1],(uint)*(ushort *)(iVar15 + 2));
      FUN_80252494((uint *)(iVar16 + 0x20),0,0);
      FUN_802524b0((uint *)(iVar16 + 0x20),0,0);
      if ((double)FLOAT_805727e4 != dVar19) {
        FUN_802524b0((uint *)(iVar16 + 0x20),1,1);
      }
      FUN_8004b358(iVar16,(float *)0x0,6);
    }
    uVar18 = (uint)*(ushort *)(*piVar14 + 6);
    fVar8 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar15 + 4)) - DOUBLE_805727f0) /
            (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0);
    fVar9 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar15 + 6)) - DOUBLE_805727f0) /
            (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0);
    fVar10 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar15 + 8)) - DOUBLE_805727f0) /
             (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0);
    fVar11 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar15 + 10)) - DOUBLE_805727f0)
             / (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0);
    if (DAT_80571100 == 1) {
      fVar7 = FLOAT_805727e8;
    }
    else {
      fVar7 = FLOAT_805727e4;
    }
    fVar5 = *pfVar17;
    fVar6 = pfVar17[1];
    fVar12 = fVar5 + (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0) *
                     (float)(dVar19 * (double)(fVar10 - fVar8)) * fVar7;
    fVar13 = fVar6 + (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0) *
                     (float)(dVar19 * (double)(fVar11 - fVar9));
    FUN_80250b74(0x98,7,4);
    DAT_cc008000 = fVar5;
    fVar7 = pfVar17[2];
    DAT_cc008000 = fVar6;
    uVar1 = *param_11;
    DAT_cc008000 = fVar7;
    uVar2 = param_11[1];
    DAT_cc008000._0_1_ = uVar1;
    uVar3 = param_11[2];
    DAT_cc008000._0_1_ = uVar2;
    uVar4 = param_11[3];
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000 = fVar8;
    DAT_cc008000 = fVar9;
    DAT_cc008000 = fVar12;
    DAT_cc008000 = fVar6;
    DAT_cc008000 = fVar7;
    DAT_cc008000._0_1_ = uVar1;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000 = fVar10;
    DAT_cc008000 = fVar9;
    DAT_cc008000 = fVar5;
    DAT_cc008000 = fVar13;
    DAT_cc008000 = fVar7;
    DAT_cc008000._0_1_ = uVar1;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000 = fVar8;
    DAT_cc008000 = fVar11;
    DAT_cc008000 = fVar12;
    DAT_cc008000 = fVar13;
    DAT_cc008000 = fVar7;
    DAT_cc008000._0_1_ = uVar1;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000 = fVar10;
    DAT_cc008000 = fVar11;
  }
  FUN_80255a58();
  return;
}
