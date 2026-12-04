// ===== 8003a678 FUN_8003a678 =====

/* WARNING: Removing unreachable block (ram,0x8003a8a0) */
/* WARNING: Removing unreachable block (ram,0x8003a898) */
/* WARNING: Removing unreachable block (ram,0x8003a890) */
/* WARNING: Removing unreachable block (ram,0x8003a698) */
/* WARNING: Removing unreachable block (ram,0x8003a690) */
/* WARNING: Removing unreachable block (ram,0x8003a688) */

void FUN_8003a678(undefined8 param_1,double param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  iVar3 = FUN_802559fc();
  uVar12 = extraout_f1;
  pfVar4 = (float *)FUN_800a7f50(iVar3);
  iVar10 = *(int *)(iVar3 + 0x20);
  pfVar5 = (float *)FUN_8003a4c4(*(int **)(iVar10 + 0x28));
  pfVar6 = FUN_8003a554(uVar12,param_2,*(int **)(iVar10 + 0x2c));
  dVar16 = (double)FLOAT_80571f14;
  dVar15 = (double)FLOAT_80571f20;
  bVar1 = false;
  iVar11 = 0;
  for (iVar9 = 0; iVar9 < (int)(uint)*(ushort *)(iVar3 + 0x16); iVar9 = iVar9 + 1) {
    dVar13 = (double)(float)(dVar15 * (double)*pfVar4);
    if (dVar15 < (double)(float)ABS(dVar13)) {
      uVar2 = (uint)*(short *)(*(int *)(iVar10 + 0x5c) + iVar11);
      iVar7 = *(int *)(*(int *)(iVar3 + 0x1c) + 0x20);
      if (((int)uVar2 < 0) || (*(uint *)(iVar7 + 0x10) <= uVar2)) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x1c) * uVar2;
      }
      if (iVar7 != 0) {
        dVar14 = (double)(float)ABS(dVar13);
        FUN_8003a5b4(dVar13,pfVar5,*(int **)(iVar10 + 0x28),*(int *)(iVar7 + 0x28));
        FUN_8003a610(dVar14,(double)(float)(dVar16 - dVar14),pfVar6,*(int **)(iVar10 + 0x2c),
                     *(int *)(iVar7 + 0x2c));
        bVar1 = true;
      }
    }
    pfVar4 = pfVar4 + 1;
    iVar11 = iVar11 + 4;
  }
  if (pfVar5 != (float *)0x0) {
    uVar2 = (*(int **)(iVar10 + 0x28))[1];
    uVar8 = uVar2 >> 8 & 0xff;
    uVar2 = uVar2 >> 0x18 & 0xf;
    if (bVar1) {
      FUN_80227768((uint)pfVar5,**(int **)(iVar10 + 0x28) * 6);
      FUN_8024f8a4(0,9,1,3,uVar2);
      FUN_8024fef4(9,(uint)pfVar5,uVar8);
    }
    else {
      FUN_8024f8a4(0,9,1,3,uVar2);
      FUN_8024fef4(9,*(uint *)(*(int *)(iVar10 + 0x28) + 8),uVar8);
    }
  }
  if (pfVar6 != (float *)0x0) {
    if (bVar1) {
      FUN_80227768((uint)pfVar6,**(int **)(iVar10 + 0x2c) * 0xc);
      FUN_8024f8a4(0,10,0,4,0);
      FUN_8024fef4(10,(uint)pfVar6,0xc);
    }
    else {
      FUN_8024f8a4(0,10,0,1,6);
      FUN_8024fef4(10,*(uint *)(*(int *)(iVar10 + 0x2c) + 8),3);
    }
  }
  FUN_80255a48();
  return;
}
