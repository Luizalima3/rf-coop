// ===== 802e24b0 FUN_802e24b0 =====

/* WARNING: Removing unreachable block (ram,0x802e2b18) */
/* WARNING: Removing unreachable block (ram,0x802e2b10) */
/* WARNING: Removing unreachable block (ram,0x802e2b08) */
/* WARNING: Removing unreachable block (ram,0x802e2b00) */
/* WARNING: Removing unreachable block (ram,0x802e2af8) */
/* WARNING: Removing unreachable block (ram,0x802e24e0) */
/* WARNING: Removing unreachable block (ram,0x802e24d8) */
/* WARNING: Removing unreachable block (ram,0x802e24d0) */
/* WARNING: Removing unreachable block (ram,0x802e24c8) */
/* WARNING: Removing unreachable block (ram,0x802e24c0) */

void FUN_802e24b0(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  ushort uVar5;
  int iVar4;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  double in_f27;
  double dVar11;
  double in_f28;
  double dVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar16;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  uint local_148 [4];
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined1 *local_128;
  uint local_124;
  float local_120;
  undefined4 local_11c;
  uint local_118;
  undefined1 *local_114;
  uint local_110;
  float local_10c;
  undefined4 local_108;
  uint local_104;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_ea;
  undefined1 local_e9;
  undefined1 local_e8;
  undefined1 local_e7;
  undefined1 local_e6;
  undefined1 local_e5;
  undefined1 local_e4;
  undefined1 local_e3;
  undefined1 local_e2;
  undefined1 local_e1;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined1 local_bf;
  undefined1 local_be;
  undefined1 local_bd;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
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
  uVar16 = FUN_802559f0();
  puVar3 = (undefined1 *)((ulonglong)uVar16 >> 0x20);
  pfVar6 = (float *)uVar16;
  uVar7 = *param_3;
  bVar10 = *(float *)(puVar3 + 0x4c) < FLOAT_80577440;
  dVar15 = (double)FLOAT_80577444;
  local_10c = 0.0;
  iVar9 = 0;
  local_108 = 0;
  local_104 = 0;
  local_138 = FLOAT_80577444;
  local_134 = FLOAT_80577444;
  local_130 = FLOAT_80577444;
  local_12c = FLOAT_80577444;
  local_114 = puVar3;
  local_110 = uVar7;
  FUN_802e2340(local_148,*(int *)(puVar3 + 0x48));
  fVar1 = FLOAT_80577444;
  *pfVar6 = FLOAT_80577444;
  pfVar6[2] = fVar1;
  if (*(int **)(puVar3 + 0x48) == (int *)0x0) {
    uStack_94 = 0;
  }
  else {
    uStack_94 = (**(code **)(**(int **)(puVar3 + 0x48) + 0x34))();
  }
  uStack_94 = uStack_94 ^ 0x80000000;
  local_98 = 0x43300000;
  fVar1 = *(float *)(puVar3 + 0x54) +
          (float)((double)CONCAT44(0x43300000,uStack_94) - DOUBLE_80577448) *
          *(float *)(puVar3 + 0x28);
  fVar2 = FLOAT_80577444;
  if (fVar1 < FLOAT_80577444) {
    fVar2 = fVar1;
  }
  pfVar6[1] = fVar2;
  if (*(int **)(puVar3 + 0x48) == (int *)0x0) {
    uStack_8c = 0;
  }
  else {
    uStack_8c = (**(code **)(**(int **)(puVar3 + 0x48) + 0x34))();
  }
  uStack_8c = uStack_8c ^ 0x80000000;
  local_90 = 0x43300000;
  local_12c = *(float *)(puVar3 + 0x54) +
              (float)((double)CONCAT44(0x43300000,uStack_8c) - DOUBLE_80577448) *
              *(float *)(puVar3 + 0x28);
  if (local_12c <= FLOAT_80577444) {
    local_12c = FLOAT_80577444;
  }
  local_138 = *pfVar6;
  local_134 = pfVar6[1];
  local_130 = pfVar6[2];
  pfVar6[3] = local_12c;
  uVar8 = 0;
  local_148[0] = uVar7;
  uVar5 = FUN_802558bc((int)local_148);
  dVar13 = (double)FLOAT_80577444;
  dVar14 = DOUBLE_80577448;
LAB_802e2ae0:
  if (uVar7 + param_4 * 2 < local_148[0]) {
LAB_802e2aec:
    *param_3 = local_148[0];
LAB_802e2af8:
    FUN_80255a3c();
    return;
  }
  if (uVar5 < 0x20) {
    local_104 = countLeadingZeros(iVar9);
    local_158 = (float)dVar15;
    local_104 = local_104 >> 5;
    local_154 = (float)dVar13;
    local_150 = (float)dVar13;
    local_14c = (float)dVar13;
    *(float *)(puVar3 + 0x2c) = (float)dVar15;
    local_110 = local_148[0];
    if (((bVar10) && (uVar5 != 10)) && (uVar8 != 0)) {
      local_120 = local_10c;
      local_11c = local_108;
      local_100 = *puVar3;
      local_ff = puVar3[1];
      local_fe = puVar3[2];
      local_fd = puVar3[3];
      local_fc = puVar3[4];
      local_fb = puVar3[5];
      local_fa = puVar3[6];
      local_f9 = puVar3[7];
      local_f8 = puVar3[8];
      local_f7 = puVar3[9];
      local_f6 = puVar3[10];
      local_f5 = puVar3[0xb];
      local_f4 = puVar3[0xc];
      local_f3 = puVar3[0xd];
      local_f2 = puVar3[0xe];
      local_f1 = puVar3[0xf];
      local_f0 = puVar3[0x10];
      local_ef = puVar3[0x11];
      local_ee = puVar3[0x12];
      local_ed = puVar3[0x13];
      local_ec = puVar3[0x14];
      local_eb = puVar3[0x15];
      local_ea = puVar3[0x16];
      local_e9 = puVar3[0x17];
      local_e8 = puVar3[0x18];
      local_e7 = puVar3[0x19];
      local_e6 = puVar3[0x1a];
      local_e5 = puVar3[0x1b];
      local_e4 = puVar3[0x1c];
      local_e3 = puVar3[0x1d];
      local_e2 = puVar3[0x1e];
      local_e1 = puVar3[0x1f];
      local_e0 = *(undefined4 *)(puVar3 + 0x20);
      local_dc = *(undefined4 *)(puVar3 + 0x24);
      local_d8 = *(undefined4 *)(puVar3 + 0x28);
      local_d4 = *(float *)(puVar3 + 0x2c);
      local_d0 = *(undefined4 *)(puVar3 + 0x30);
      local_cc = *(undefined4 *)(puVar3 + 0x34);
      local_c8 = *(undefined4 *)(puVar3 + 0x38);
      local_c4 = *(undefined4 *)(puVar3 + 0x3c);
      local_c0 = puVar3[0x40];
      local_bf = puVar3[0x41];
      local_be = puVar3[0x42];
      local_bd = puVar3[0x43];
      local_bc = *(undefined4 *)(puVar3 + 0x44);
      local_b8 = *(undefined4 *)(puVar3 + 0x48);
      local_b4 = *(undefined4 *)(puVar3 + 0x4c);
      local_b0 = *(undefined4 *)(puVar3 + 0x50);
      local_ac = *(undefined4 *)(puVar3 + 0x54);
      local_a8 = *(undefined4 *)(puVar3 + 0x58);
      local_a4 = *(undefined4 *)(puVar3 + 0x5c);
      local_a0 = *(undefined4 *)(puVar3 + 0x60);
      local_168 = (float)dVar13;
      local_164 = (float)dVar13;
      local_160 = (float)dVar13;
      local_15c = (float)dVar13;
      local_128 = &local_100;
      local_124 = local_148[0];
      local_118 = local_104;
      (**(code **)(**(int **)(puVar3 + 0x60) + 0x10))
                (*(int **)(puVar3 + 0x60),&local_168,uVar5,&local_128);
      if (((double)(local_160 - local_168) <= dVar13) ||
         (local_d4 - local_10c <= *(float *)(puVar3 + 0x4c))) {
        FUN_802e0e00((int)&local_100,0);
        goto LAB_802e2918;
      }
      uVar5 = 10;
      local_148[0] = uVar8;
      FUN_802e0e00((int)&local_100,0);
      goto LAB_802e2ae0;
    }
LAB_802e2918:
    iVar4 = (**(code **)(**(int **)(puVar3 + 0x60) + 0x10))
                      (*(int **)(puVar3 + 0x60),&local_158,uVar5,&local_114);
    local_148[0] = local_110;
    fVar1 = local_158;
    if (*pfVar6 <= local_158) {
      fVar1 = *pfVar6;
    }
    *pfVar6 = fVar1;
    fVar1 = local_154;
    if (pfVar6[1] <= local_154) {
      fVar1 = pfVar6[1];
    }
    pfVar6[1] = fVar1;
    fVar1 = local_150;
    if (local_150 <= pfVar6[2]) {
      fVar1 = pfVar6[2];
    }
    pfVar6[2] = fVar1;
    fVar1 = local_14c;
    if (local_14c <= pfVar6[3]) {
      fVar1 = pfVar6[3];
    }
    pfVar6[3] = fVar1;
    dVar15 = (double)*(float *)(puVar3 + 0x2c);
    if (iVar4 == 4) {
      *param_3 = *param_3 + param_4 * 2;
      goto LAB_802e2af8;
    }
    if (iVar4 == 1) {
      iVar9 = 0;
    }
    else {
      if (iVar4 != 2) {
        if (iVar4 != 3) goto LAB_802e2ac0;
        goto LAB_802e2aec;
      }
      iVar9 = 1;
    }
  }
  else {
    dVar11 = (double)FLOAT_80577444;
    if (iVar9 != 0) {
      dVar11 = (double)(float)(dVar11 + (double)*(float *)(puVar3 + 0x50));
    }
    if (puVar3[0x43] == '\0') {
      dVar12 = (double)*(float *)(puVar3 + 0x24);
      uStack_8c = (**(code **)(**(int **)(puVar3 + 0x48) + 0x48))(*(int **)(puVar3 + 0x48),uVar5);
      uStack_8c = uStack_8c ^ 0x80000000;
      local_90 = 0x43300000;
      dVar11 = dVar11 + (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_8c) -
                                                       dVar14) * dVar12);
    }
    else {
      dVar11 = dVar11 + (double)*(float *)(puVar3 + 0x44);
    }
    if (((bVar10) && (uVar8 != 0)) &&
       (*(float *)(puVar3 + 0x4c) < (float)(dVar15 + (double)(float)dVar11))) {
      uVar5 = 10;
      local_148[0] = uVar8;
      goto LAB_802e2ae0;
    }
    dVar15 = (double)(float)(dVar15 + (double)(float)dVar11);
    dVar11 = (double)*pfVar6;
    if (dVar15 < (double)*pfVar6) {
      dVar11 = dVar15;
    }
    *pfVar6 = (float)dVar11;
    dVar11 = (double)pfVar6[2];
    if ((double)pfVar6[2] < dVar15) {
      dVar11 = dVar15;
    }
    pfVar6[2] = (float)dVar11;
    iVar9 = 1;
  }
LAB_802e2ac0:
  if (bVar10) {
    uVar8 = local_148[0];
  }
  uVar5 = FUN_802558bc((int)local_148);
  goto LAB_802e2ae0;
}
