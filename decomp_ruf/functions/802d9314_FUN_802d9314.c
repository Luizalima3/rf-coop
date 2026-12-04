// ===== 802d9314 FUN_802d9314 =====

/* WARNING: Removing unreachable block (ram,0x802d96d0) */
/* WARNING: Removing unreachable block (ram,0x802d96c8) */
/* WARNING: Removing unreachable block (ram,0x802d96c0) */
/* WARNING: Removing unreachable block (ram,0x802d96b8) */
/* WARNING: Removing unreachable block (ram,0x802d933c) */
/* WARNING: Removing unreachable block (ram,0x802d9334) */
/* WARNING: Removing unreachable block (ram,0x802d932c) */
/* WARNING: Removing unreachable block (ram,0x802d9324) */

void FUN_802d9314(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;
  char cVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double in_f28;
  double dVar12;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar13;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98 [4];
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  float local_38;
  float fStack_34;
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
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar14 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar14 >> 0x20);
  pfVar7 = (float *)uVar14;
  uVar8 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_88 = iVar2;
  local_84 = param_3;
  iVar3 = FUN_802d609c(iVar2);
  dVar13 = (double)DAT_80348b00;
  iVar9 = 0;
  FUN_802d2e40(local_98,iVar3);
  *pfVar7 = (float)dVar13;
  pfVar7[2] = (float)dVar13;
  piVar4 = (int *)FUN_802d609c(iVar2);
  if (piVar4 != (int *)0x0) {
    uVar8 = (**(code **)(*piVar4 + 0x34))();
  }
  dVar10 = FUN_802d6f98(iVar2);
  uStack_6c = uVar8 ^ 0x80000000;
  local_70 = 0x43300000;
  fVar1 = *(float *)(iVar2 + 0x50) +
          (float)((double)(float)((double)CONCAT44(0x43300000,uStack_6c) - DAT_80348b08) * dVar10);
  if (DAT_80348b00 <= fVar1) {
    fVar1 = DAT_80348b00;
  }
  pfVar7[1] = fVar1;
  piVar4 = (int *)FUN_802d609c(iVar2);
  if (piVar4 == (int *)0x0) {
    uStack_64 = 0;
  }
  else {
    uStack_64 = (**(code **)(*piVar4 + 0x34))();
  }
  dVar10 = FUN_802d6f98(iVar2);
  uStack_64 = uStack_64 ^ 0x80000000;
  local_68 = 0x43300000;
  fVar1 = *(float *)(iVar2 + 0x50) +
          (float)((double)(float)((double)CONCAT44(0x43300000,uStack_64) - DAT_80348b08) * dVar10);
  if (fVar1 <= DAT_80348b00) {
    fVar1 = DAT_80348b00;
  }
  pfVar7[3] = fVar1;
  local_98[0] = param_3;
  uVar5 = FUN_802558bc((int)local_98);
  dVar12 = (double)DAT_80348b00;
  dVar10 = DAT_80348b08;
  while ((local_98[0] - param_3) / 2 <= param_4) {
    if (uVar5 < 0x20) {
      local_78 = countLeadingZeros(iVar9);
      local_78 = local_78 >> 5;
      local_a8 = (float)dVar13;
      local_a4 = (float)dVar12;
      local_a0 = (float)dVar12;
      local_9c = (float)dVar12;
      local_84 = local_98[0];
      FUN_802d72f4(dVar13,iVar2);
      iVar3 = (**(code **)(**(int **)(iVar2 + 0x5c) + 0x10))
                        (*(int **)(iVar2 + 0x5c),&local_a8,uVar5,&local_88);
      local_98[0] = local_84;
      fVar1 = local_a8;
      if (*pfVar7 <= local_a8) {
        fVar1 = *pfVar7;
      }
      *pfVar7 = fVar1;
      fVar1 = local_a4;
      if (pfVar7[1] <= local_a4) {
        fVar1 = pfVar7[1];
      }
      pfVar7[1] = fVar1;
      fVar1 = local_a0;
      if (local_a0 <= pfVar7[2]) {
        fVar1 = pfVar7[2];
      }
      pfVar7[2] = fVar1;
      fVar1 = local_9c;
      if (local_9c <= pfVar7[3]) {
        fVar1 = pfVar7[3];
      }
      pfVar7[3] = fVar1;
      dVar13 = FUN_802d7324(iVar2);
      if (iVar3 == 4) break;
      if (iVar3 == 1) {
        iVar9 = 0;
      }
      else if (iVar3 == 2) {
        iVar9 = 1;
      }
      else if (iVar3 == 3) break;
    }
    else {
      if (iVar9 != 0) {
        dVar13 = (double)(float)(dVar13 + (double)*(float *)(iVar2 + 0x4c));
      }
      iVar9 = 1;
      cVar6 = FUN_802d719c(iVar2);
      if (cVar6 == '\0') {
        dVar11 = FUN_802d6f90(iVar2);
        piVar4 = (int *)FUN_802d609c(iVar2);
        uStack_64 = (**(code **)(*piVar4 + 0x48))(piVar4,uVar5);
        uStack_64 = uStack_64 ^ 0x80000000;
        local_68 = 0x43300000;
        dVar13 = dVar13 + (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_64) -
                                                         dVar10) * dVar11);
      }
      else {
        dVar11 = FUN_802d71a4(iVar2);
        dVar13 = dVar13 + dVar11;
      }
      dVar13 = (double)(float)dVar13;
      dVar11 = (double)*pfVar7;
      if (dVar13 < (double)*pfVar7) {
        dVar11 = dVar13;
      }
      *pfVar7 = (float)dVar11;
      dVar11 = (double)pfVar7[2];
      if ((double)pfVar7[2] < dVar13) {
        dVar11 = dVar13;
      }
      pfVar7[2] = (float)dVar11;
    }
    uVar5 = FUN_802558bc((int)local_98);
  }
  FUN_80255a50();
  return;
}
