// ===== 8017c304 FUN_8017c304 =====

/* WARNING: Removing unreachable block (ram,0x8017c5ec) */
/* WARNING: Removing unreachable block (ram,0x8017c5e4) */
/* WARNING: Removing unreachable block (ram,0x8017c5dc) */
/* WARNING: Removing unreachable block (ram,0x8017c324) */
/* WARNING: Removing unreachable block (ram,0x8017c31c) */
/* WARNING: Removing unreachable block (ram,0x8017c314) */

void FUN_8017c304(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar19;
  double in_f29;
  double dVar20;
  double in_f30;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar23;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar23 = FUN_802559f4();
  iVar6 = (int)((ulonglong)uVar23 >> 0x20);
  uVar9 = (uint)uVar23;
  if (uVar9 < 9) {
    piVar7 = (int *)FUN_800545e4();
    uVar10 = 0;
    piVar12 = (int *)0x0;
    uVar14 = 0xffffffff;
    uVar23 = FUN_80050dd4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7
                          ,0x37c,0,0,0xffffffff);
    uVar11 = (uint)((ulonglong)uVar23 >> 0x20);
    FUN_80050b14(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                 (int)uVar23,uVar10,piVar12,uVar14,in_r8,in_r9,in_r10);
    FUN_800510bc(uVar11,(undefined4 *)0x0);
    FUN_8017c60c(iVar6,uVar11,uVar9);
    piVar7 = (int *)FUN_800545e4();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        FUN_80040e98(*piVar7,uVar11);
      }
      else {
        FUN_80094ec0((int)(piVar7 + 9),uVar11);
      }
    }
    else {
      FUN_80040e98(*piVar7,uVar11);
    }
    uVar11 = 0;
    bVar1 = DAT_80492b98 != '\0';
    dVar20 = (double)FLOAT_80575030;
    dVar21 = (double)FLOAT_8057502c;
    dVar22 = (double)FLOAT_80575034;
    uVar18 = 0;
    do {
      uVar17 = (uint)(byte)(&DAT_80492b9c)[uVar9 * 4 + (uVar18 & 0xff)];
      if (uVar17 != 0) {
        if (bVar1) {
          uVar17 = ((byte)(&DAT_80492b9c)[uVar9 * 4 + (uVar18 & 0xff)] >> 2) + 1;
        }
        for (uVar16 = 0; uVar16 < uVar17; uVar16 = uVar16 + 1) {
          bVar4 = false;
LAB_8017c5bc:
          if (!bVar4) {
            iVar5 = 0x1e - uVar11;
            iVar8 = uVar11 * 0x14;
            uVar15 = uVar11;
            if (uVar11 < 0x1e) {
              do {
                iVar13 = iVar6 + 0x10000 + iVar8;
                if (*(short *)(iVar13 + 0x36a) < *(short *)(iVar13 + 0x368)) {
                  local_6c = *(float *)(iVar13 + 0x358);
                  local_68 = *(undefined4 *)(iVar13 + 0x35c);
                  iVar8 = 0x14;
                  iVar5 = iVar6 + 0x10000 + uVar15 * 0x14;
                  local_64 = *(float *)(iVar13 + 0x360);
                  goto LAB_8017c4c4;
                }
                uVar15 = uVar15 + 1;
                iVar8 = iVar8 + 0x14;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            goto LAB_8017c5b0;
          }
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < 4);
  }
  FUN_80255a40();
  return;
LAB_8017c4c4:
  fVar3 = local_64;
  uVar10 = local_68;
  fVar2 = local_6c;
  if (iVar8 < 0) goto LAB_8017c560;
  dVar19 = FUN_80040a00();
  fVar2 = *(float *)(iVar5 + 0x364) * (float)(dVar21 * (double)(float)(dVar19 - dVar20)) + fVar2;
  dVar19 = FUN_80040a00();
  fVar3 = *(float *)(iVar5 + 0x364) * (float)(dVar21 * (double)(float)(dVar19 - dVar20)) + fVar3;
  dVar19 = (double)FUN_80089fc8((double)fVar2,(double)fVar3,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,
                                0);
  if (dVar22 != dVar19) {
    local_6c = fVar2;
    local_64 = fVar3;
    goto LAB_8017c560;
  }
  iVar8 = iVar8 + -1;
  goto LAB_8017c4c4;
LAB_8017c560:
  local_68 = uVar10;
  FUN_8017c730(iVar6,&local_6c,uVar18,uVar15);
  uVar11 = uVar15 + 1;
  iVar5 = iVar6 + 0x10000 + uVar15 * 0x14;
  *(short *)(iVar5 + 0x36a) = *(short *)(iVar5 + 0x36a) + 1;
  if (0x1d < uVar11) {
    uVar11 = 0;
  }
  bVar4 = true;
LAB_8017c5b0:
  if (!bVar4) {
    uVar11 = 0;
  }
  goto LAB_8017c5bc;
}
