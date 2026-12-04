// ===== 802d2a14 FUN_802d2a14 =====

/* WARNING: Removing unreachable block (ram,0x802d2e20) */
/* WARNING: Removing unreachable block (ram,0x802d2e18) */
/* WARNING: Removing unreachable block (ram,0x802d2e10) */
/* WARNING: Removing unreachable block (ram,0x802d2e08) */
/* WARNING: Removing unreachable block (ram,0x802d2e00) */
/* WARNING: Removing unreachable block (ram,0x802d2a44) */
/* WARNING: Removing unreachable block (ram,0x802d2a3c) */
/* WARNING: Removing unreachable block (ram,0x802d2a34) */
/* WARNING: Removing unreachable block (ram,0x802d2a2c) */
/* WARNING: Removing unreachable block (ram,0x802d2a24) */

void FUN_802d2a14(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char *param_5)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  ushort uVar6;
  int *piVar4;
  int iVar5;
  char cVar7;
  int iVar8;
  int iVar9;
  double extraout_f1;
  double dVar10;
  double dVar11;
  double in_f27;
  double dVar12;
  double in_f28;
  double in_f29;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar15;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int local_a8 [4];
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_80;
  uint uStack_7c;
  float local_48;
  float fStack_44;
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
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  uVar15 = FUN_802559fc();
  pfVar2 = (float *)((ulonglong)uVar15 >> 0x20);
  iVar8 = (int)uVar15;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  dVar13 = extraout_f1;
  local_98 = iVar8;
  local_94 = param_3;
  iVar3 = FUN_802d609c(iVar8);
  dVar14 = (double)DAT_80348a80;
  iVar9 = 0;
  FUN_802d2e40(local_a8,iVar3);
  iVar3 = local_a8[0];
  *pfVar2 = (float)dVar14;
  pfVar2[2] = (float)dVar14;
  dVar10 = FUN_802d8e04(iVar8);
  if (dVar14 <= dVar10) {
    dVar10 = dVar14;
  }
  pfVar2[1] = (float)dVar10;
  dVar10 = FUN_802d8e04(iVar8);
  if (dVar10 <= (double)DAT_80348a80) {
    dVar10 = (double)DAT_80348a80;
  }
  pfVar2[3] = (float)dVar10;
  *param_5 = '\0';
  local_b8 = *pfVar2;
  local_b4 = pfVar2[1];
  local_b0 = pfVar2[2];
  local_ac = pfVar2[3];
  local_a8[0] = param_3;
  uVar6 = FUN_802558bc((int)local_a8);
  dVar12 = (double)DAT_80348a80;
  dVar10 = DAT_80348a88;
  do {
    if (param_4 < (local_a8[0] - param_3) / 2) {
LAB_802d2da4:
      if ((*param_5 != '\0') && (iVar3 != 0)) {
        *pfVar2 = local_b8;
        pfVar2[1] = local_b4;
        pfVar2[2] = local_b0;
        pfVar2[3] = local_ac;
      }
LAB_802d2e00:
      FUN_80255a48();
      return;
    }
    if (uVar6 < 0x20) {
      local_88 = countLeadingZeros(iVar9);
      local_88 = local_88 >> 5;
      local_c8 = (float)dVar14;
      local_c4 = (float)dVar12;
      local_c0 = (float)dVar12;
      local_bc = (float)dVar12;
      local_94 = local_a8[0];
      FUN_802d72f4(dVar14,iVar8);
      piVar4 = (int *)FUN_802d8eb8(iVar8);
      iVar5 = (**(code **)(*piVar4 + 0x10))(piVar4,&local_c8,uVar6,&local_98);
      local_a8[0] = local_94;
      fVar1 = local_c8;
      if (*pfVar2 <= local_c8) {
        fVar1 = *pfVar2;
      }
      *pfVar2 = fVar1;
      fVar1 = local_c4;
      if (pfVar2[1] <= local_c4) {
        fVar1 = pfVar2[1];
      }
      pfVar2[1] = fVar1;
      fVar1 = local_c0;
      if (local_c0 <= pfVar2[2]) {
        fVar1 = pfVar2[2];
      }
      pfVar2[2] = fVar1;
      fVar1 = local_bc;
      if (local_bc <= pfVar2[3]) {
        fVar1 = pfVar2[3];
      }
      pfVar2[3] = fVar1;
      dVar14 = FUN_802d7324(iVar8);
      if (dVar13 < (double)(pfVar2[2] - *pfVar2)) {
        *param_5 = '\x01';
        goto LAB_802d2da4;
      }
      if (iVar5 == 4) goto LAB_802d2e00;
      if (iVar5 == 1) {
        iVar9 = 0;
      }
      else if (iVar5 == 2) {
        iVar9 = 1;
      }
      else if (iVar5 == 3) goto LAB_802d2da4;
    }
    else {
      if (iVar9 != 0) {
        dVar11 = FUN_802d8ea0(iVar8);
        dVar14 = (double)(float)(dVar14 + dVar11);
      }
      iVar9 = 1;
      cVar7 = FUN_802d719c(iVar8);
      if (cVar7 == '\0') {
        dVar11 = FUN_802d6f90(iVar8);
        piVar4 = (int *)FUN_802d609c(iVar8);
        uStack_7c = (**(code **)(*piVar4 + 0x48))(piVar4,uVar6);
        uStack_7c = uStack_7c ^ 0x80000000;
        local_80 = 0x43300000;
        dVar14 = dVar14 + (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_7c) -
                                                         dVar10) * dVar11);
      }
      else {
        dVar11 = FUN_802d71a4(iVar8);
        dVar14 = dVar14 + dVar11;
      }
      dVar14 = (double)(float)dVar14;
      dVar11 = (double)*pfVar2;
      if (dVar14 < (double)*pfVar2) {
        dVar11 = dVar14;
      }
      *pfVar2 = (float)dVar11;
      dVar11 = (double)pfVar2[2];
      if ((double)pfVar2[2] < dVar14) {
        dVar11 = dVar14;
      }
      pfVar2[2] = (float)dVar11;
      if (dVar13 < (double)((float)dVar11 - *pfVar2)) {
        *param_5 = '\x01';
        goto LAB_802d2da4;
      }
    }
    iVar3 = local_a8[0];
    uVar6 = FUN_802558bc((int)local_a8);
    local_b8 = *pfVar2;
    local_b4 = pfVar2[1];
    local_b0 = pfVar2[2];
    local_ac = pfVar2[3];
  } while( true );
}
