// ===== 802e7720 FUN_802e7720 =====

/* WARNING: Removing unreachable block (ram,0x802e7ae0) */
/* WARNING: Removing unreachable block (ram,0x802e7ad8) */
/* WARNING: Removing unreachable block (ram,0x802e7ad0) */
/* WARNING: Removing unreachable block (ram,0x802e7ac8) */
/* WARNING: Removing unreachable block (ram,0x802e7ac0) */
/* WARNING: Removing unreachable block (ram,0x802e7750) */
/* WARNING: Removing unreachable block (ram,0x802e7748) */
/* WARNING: Removing unreachable block (ram,0x802e7740) */
/* WARNING: Removing unreachable block (ram,0x802e7738) */
/* WARNING: Removing unreachable block (ram,0x802e7730) */

void FUN_802e7720(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char *param_5)

{
  float fVar1;
  float *pfVar2;
  ushort uVar4;
  int iVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  double extraout_f1;
  double dVar8;
  double in_f27;
  double dVar9;
  double in_f28;
  double dVar10;
  double in_f29;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar13;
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
  uVar13 = FUN_80255a00();
  pfVar2 = (float *)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  local_90 = 0;
  dVar12 = (double)FLOAT_80577488;
  local_8c = 0;
  local_88 = 0;
  iVar7 = 0;
  dVar11 = extraout_f1;
  local_98 = iVar5;
  local_94 = param_3;
  FUN_802e2340(local_a8,*(int *)(iVar5 + 0x48));
  iVar6 = local_a8[0];
  fVar1 = FLOAT_80577488;
  *pfVar2 = FLOAT_80577488;
  pfVar2[2] = fVar1;
  dVar8 = FUN_802e242c(iVar5);
  if ((double)FLOAT_80577488 <= dVar8) {
    dVar8 = (double)FLOAT_80577488;
  }
  pfVar2[1] = (float)dVar8;
  dVar8 = FUN_802e242c(iVar5);
  if (dVar8 <= (double)FLOAT_80577488) {
    dVar8 = (double)FLOAT_80577488;
  }
  pfVar2[3] = (float)dVar8;
  *param_5 = '\0';
  local_b8 = *pfVar2;
  local_b4 = pfVar2[1];
  local_b0 = pfVar2[2];
  local_ac = pfVar2[3];
  local_a8[0] = param_3;
  uVar4 = FUN_802558bc((int)local_a8);
  dVar10 = (double)FLOAT_80577488;
  dVar8 = DOUBLE_80577490;
  do {
    if (param_4 < (local_a8[0] - param_3) / 2) {
LAB_802e7a64:
      if ((*param_5 != '\0') && (iVar6 != 0)) {
        *pfVar2 = local_b8;
        pfVar2[1] = local_b4;
        pfVar2[2] = local_b0;
        pfVar2[3] = local_ac;
      }
LAB_802e7ac0:
      FUN_80255a4c();
      return;
    }
    if (uVar4 < 0x20) {
      local_88 = countLeadingZeros(iVar7);
      local_c8 = (float)dVar12;
      local_88 = local_88 >> 5;
      local_c4 = (float)dVar10;
      local_c0 = (float)dVar10;
      local_bc = (float)dVar10;
      *(float *)(iVar5 + 0x2c) = (float)dVar12;
      local_94 = local_a8[0];
      iVar3 = (**(code **)(**(int **)(iVar5 + 0x60) + 0x10))
                        (*(int **)(iVar5 + 0x60),&local_c8,uVar4,&local_98);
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
      dVar12 = (double)*(float *)(iVar5 + 0x2c);
      if (dVar11 < (double)(pfVar2[2] - *pfVar2)) {
        *param_5 = '\x01';
        goto LAB_802e7a64;
      }
      if (iVar3 == 4) goto LAB_802e7ac0;
      if (iVar3 == 1) {
        iVar7 = 0;
      }
      else if (iVar3 == 2) {
        iVar7 = 1;
      }
      else if (iVar3 == 3) goto LAB_802e7a64;
    }
    else {
      if (iVar7 != 0) {
        dVar12 = (double)(float)(dVar12 + (double)*(float *)(iVar5 + 0x50));
      }
      iVar7 = 1;
      if (*(char *)(iVar5 + 0x43) == '\0') {
        dVar9 = (double)*(float *)(iVar5 + 0x24);
        uStack_7c = (**(code **)(**(int **)(iVar5 + 0x48) + 0x48))(*(int **)(iVar5 + 0x48),uVar4);
        uStack_7c = uStack_7c ^ 0x80000000;
        local_80 = 0x43300000;
        dVar12 = dVar12 + (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_7c) -
                                                         dVar8) * dVar9);
      }
      else {
        dVar12 = dVar12 + (double)*(float *)(iVar5 + 0x44);
      }
      dVar12 = (double)(float)dVar12;
      dVar9 = (double)*pfVar2;
      if (dVar12 < (double)*pfVar2) {
        dVar9 = dVar12;
      }
      *pfVar2 = (float)dVar9;
      dVar9 = (double)pfVar2[2];
      if ((double)pfVar2[2] < dVar12) {
        dVar9 = dVar12;
      }
      pfVar2[2] = (float)dVar9;
      if (dVar11 < (double)((float)dVar9 - *pfVar2)) {
        *param_5 = '\x01';
        goto LAB_802e7a64;
      }
    }
    iVar6 = local_a8[0];
    uVar4 = FUN_802558bc((int)local_a8);
    local_b8 = *pfVar2;
    local_b4 = pfVar2[1];
    local_b0 = pfVar2[2];
    local_ac = pfVar2[3];
  } while( true );
}
