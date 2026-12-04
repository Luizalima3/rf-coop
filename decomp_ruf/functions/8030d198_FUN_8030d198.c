// ===== 8030d198 FUN_8030d198 =====

/* WARNING: Removing unreachable block (ram,0x8030dcf8) */
/* WARNING: Removing unreachable block (ram,0x8030dcf0) */
/* WARNING: Removing unreachable block (ram,0x8030dce8) */
/* WARNING: Removing unreachable block (ram,0x8030dce0) */
/* WARNING: Removing unreachable block (ram,0x8030dcd8) */
/* WARNING: Removing unreachable block (ram,0x8030dcd0) */
/* WARNING: Removing unreachable block (ram,0x8030dcc8) */
/* WARNING: Removing unreachable block (ram,0x8030dcc0) */
/* WARNING: Removing unreachable block (ram,0x8030dcb8) */
/* WARNING: Removing unreachable block (ram,0x8030dcb0) */
/* WARNING: Removing unreachable block (ram,0x8030dca8) */
/* WARNING: Removing unreachable block (ram,0x8030dca0) */
/* WARNING: Removing unreachable block (ram,0x8030dc98) */
/* WARNING: Removing unreachable block (ram,0x8030dc90) */
/* WARNING: Removing unreachable block (ram,0x8030dc88) */
/* WARNING: Removing unreachable block (ram,0x8030dc80) */
/* WARNING: Removing unreachable block (ram,0x8030d220) */
/* WARNING: Removing unreachable block (ram,0x8030d218) */
/* WARNING: Removing unreachable block (ram,0x8030d210) */
/* WARNING: Removing unreachable block (ram,0x8030d208) */
/* WARNING: Removing unreachable block (ram,0x8030d200) */
/* WARNING: Removing unreachable block (ram,0x8030d1f8) */
/* WARNING: Removing unreachable block (ram,0x8030d1f0) */
/* WARNING: Removing unreachable block (ram,0x8030d1e8) */
/* WARNING: Removing unreachable block (ram,0x8030d1e0) */
/* WARNING: Removing unreachable block (ram,0x8030d1d8) */
/* WARNING: Removing unreachable block (ram,0x8030d1d0) */
/* WARNING: Removing unreachable block (ram,0x8030d1c8) */
/* WARNING: Removing unreachable block (ram,0x8030d1c0) */
/* WARNING: Removing unreachable block (ram,0x8030d1b8) */
/* WARNING: Removing unreachable block (ram,0x8030d1b0) */
/* WARNING: Removing unreachable block (ram,0x8030d1a8) */

void FUN_8030d198(int param_1,int param_2,int param_3,undefined2 *param_4,undefined2 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double in_f18;
  double in_f19;
  double in_f20;
  double in_f21;
  double in_f22;
  double in_f23;
  double dVar19;
  double in_f26;
  double in_f27;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  int local_188;
  undefined1 local_184;
  undefined1 local_183;
  float local_17c;
  float local_168;
  float local_154;
  float local_150;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130 [8];
  
  uVar12 = *(uint *)(param_1 + 0xb4);
  fVar1 = FLOAT_805777bc;
  fVar4 = FLOAT_805777bc;
  fVar3 = FLOAT_805777bc;
  fVar5 = FLOAT_805777bc;
  fVar2 = FLOAT_805777bc;
  if ((uVar12 & 1) != 0) {
    fVar1 = *(float *)(param_1 + 0xb8);
    fVar2 = *(float *)(param_1 + 0xbc);
    fVar3 = *(float *)(param_1 + 0xc0) + *(float *)(param_1 + param_3 * 0x18 + 0x3c);
    fVar5 = FLOAT_805777b8;
    if (fVar3 <= FLOAT_805777b8) {
      fVar5 = FLOAT_805777bc;
      if (FLOAT_805777bc <= fVar3) {
        fVar5 = fVar3;
      }
    }
    fVar3 = *(float *)(param_1 + 0xc4);
    fVar4 = *(float *)(param_1 + 200);
  }
  dVar23 = (double)(fVar1 * fVar2);
  dVar22 = (double)(fVar1 * fVar5);
  dVar21 = (double)(fVar1 * fVar3);
  pfVar10 = local_130 + 4;
  dVar20 = (double)(fVar1 * fVar4);
  pfVar11 = local_130;
  iVar13 = 0;
  iVar14 = 2;
  iVar9 = param_1;
  do {
    fVar1 = FLOAT_805777bc;
    fVar3 = FLOAT_805777bc;
    fVar2 = FLOAT_805777bc;
    if ((uVar12 & 2 << iVar13) != 0) {
      fVar1 = *(float *)(iVar9 + 0xcc);
      fVar2 = *(float *)(iVar9 + 0xdc);
      fVar3 = *(float *)(iVar9 + 0xec);
    }
    *pfVar10 = fVar1 * fVar2;
    *pfVar11 = fVar1 * fVar3;
    fVar1 = FLOAT_805777bc;
    fVar3 = FLOAT_805777bc;
    fVar2 = FLOAT_805777bc;
    if ((uVar12 & 2 << iVar13 + 1) != 0) {
      fVar1 = *(float *)(iVar9 + 0xd0);
      fVar2 = *(float *)(iVar9 + 0xe0);
      fVar3 = *(float *)(iVar9 + 0xf0);
    }
    iVar9 = iVar9 + 8;
    iVar13 = iVar13 + 2;
    pfVar10[1] = fVar1 * fVar2;
    pfVar10 = pfVar10 + 2;
    pfVar11[1] = fVar1 * fVar3;
    pfVar11 = pfVar11 + 2;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  local_184 = 0;
  local_183 = 0;
  switch(*(undefined4 *)(param_1 + 0x110)) {
  case 0:
    local_188 = 0;
    break;
  case 1:
    local_188 = 0;
    local_184 = 1;
    break;
  case 2:
    local_188 = 0;
    local_184 = 1;
    local_183 = 1;
    break;
  case 3:
    local_188 = 1;
    break;
  case 4:
    local_188 = 1;
    local_184 = 1;
    break;
  case 5:
    local_188 = 1;
    local_184 = 1;
    local_183 = 1;
    break;
  case 6:
    local_188 = 2;
    break;
  case 7:
    local_188 = 2;
    local_184 = 1;
    break;
  case 8:
    local_188 = 2;
    local_184 = 1;
    local_183 = 1;
    break;
  default:
    local_188 = 0;
  }
  if ((*(int *)(param_1 + 0x8c) < 2) || (*(int *)(param_1 + 0x10c) != 1)) {
    dVar15 = (double)FLOAT_805777bc;
    if (*(int *)(param_1 + 0x8c) == 2) {
      if (param_2 == 0) {
        dVar15 = (double)FLOAT_805777e0;
      }
      if (param_2 == 1) {
        dVar15 = (double)FLOAT_805777b8;
      }
    }
    puVar7 = FUN_802f08cc();
    iVar9 = FUN_802f1090(puVar7);
    if (iVar9 == 2) {
      iVar9 = param_1 + param_3 * 0x18;
      FUN_8030cff8((double)((float)((double)*(float *)(param_1 + 0xa8) + dVar15) +
                           *(float *)(iVar9 + 0x34)),
                   (double)(*(float *)(param_1 + 0xac) + *(float *)(iVar9 + 0x38)),param_1,
                   &local_18c,&local_190);
    }
    else {
      iVar9 = param_1 + param_3 * 0x18;
      local_18c = (float)((double)*(float *)(param_1 + 0xa8) + dVar15) + *(float *)(iVar9 + 0x34);
      local_190 = *(float *)(param_1 + 0xac) + *(float *)(iVar9 + 0x38);
    }
    in_f27 = FUN_8030e6e4((double)local_18c,&local_188);
    in_f26 = FUN_8030e6e4(-(double)local_18c,&local_188);
    dVar15 = FUN_8030e7c4((double)local_190,&local_188);
    dVar18 = FUN_8030e7c4((double)(FLOAT_805777d8 - local_190),&local_188);
  }
  else {
    iVar9 = param_1 + param_3 * 0x18;
    dVar15 = (double)(*(float *)(param_1 + 0xa8) + *(float *)(iVar9 + 0x34));
    dVar18 = (double)(*(float *)(param_1 + 0xac) + *(float *)(iVar9 + 0x38));
    if (param_2 == 0) {
      in_f27 = FUN_8030e6e4(dVar15,&local_188);
      in_f26 = (double)FLOAT_805777bc;
    }
    else if (param_2 == 1) {
      in_f27 = (double)FLOAT_805777bc;
      in_f26 = FUN_8030e6e4(-dVar15,&local_188);
    }
    dVar15 = FUN_8030e7c4(dVar18,&local_188);
    dVar18 = FUN_8030e7c4((double)(float)((double)FLOAT_805777d8 - dVar18),&local_188);
  }
  dVar16 = FUN_8030e68c((double)FLOAT_805777e4);
  dVar19 = (double)(FLOAT_805777c8 * (float)(in_f27 + in_f26));
  puVar7 = FUN_802f08cc();
  iVar9 = FUN_802f1090(puVar7);
  if (iVar9 == 2) {
    dVar20 = (double)(float)(in_f27 * dVar18);
    dVar16 = (double)(float)(in_f27 * dVar15);
    dVar15 = (double)(float)(in_f26 * dVar15);
    dVar18 = (double)(float)(in_f26 * dVar18);
    local_194 = (float)(dVar23 * dVar20);
    local_198 = (float)(dVar22 * dVar20);
    local_1a0 = (float)(dVar23 * dVar18);
    local_1a4 = (float)(dVar22 * dVar18);
    local_19c = (float)(dVar21 * dVar20);
    local_1a8 = (float)(dVar21 * dVar18);
    in_f23 = (double)(float)(dVar23 * dVar16);
    in_f22 = (double)(float)(dVar23 * dVar15);
    in_f21 = (double)(float)(dVar22 * dVar16);
    in_f20 = (double)(float)(dVar22 * dVar15);
    in_f19 = (double)(float)(dVar21 * dVar16);
    in_f18 = (double)(float)(dVar21 * dVar15);
  }
  else if (iVar9 < 2) {
    if (iVar9 == 0) {
      local_1a0 = (float)(dVar20 * in_f27);
      local_1a4 = (float)(dVar20 * in_f26);
      local_194 = FLOAT_805777bc;
      in_f22 = (double)(float)(dVar23 * in_f26);
      local_198 = FLOAT_805777bc;
      in_f20 = (double)(float)(dVar22 * in_f26);
      local_19c = FLOAT_805777bc;
      in_f18 = (double)(float)(dVar21 * in_f26);
      local_1a8 = FLOAT_805777bc;
      in_f19 = (double)(float)(dVar21 * in_f27);
      in_f21 = (double)(float)(dVar22 * in_f27);
      in_f23 = (double)(float)(dVar23 * in_f27);
    }
    else if (-1 < iVar9) {
      dVar17 = (double)(float)(in_f27 * dVar15);
      dVar15 = (double)(float)(in_f26 * dVar15);
      dVar18 = (double)(float)(dVar16 * dVar18);
      local_1a0 = (float)(dVar20 * dVar17);
      local_1a4 = (float)(dVar20 * dVar15);
      local_194 = (float)(dVar23 * dVar18);
      local_198 = (float)(dVar22 * dVar18);
      local_19c = (float)(dVar21 * dVar18);
      local_1a8 = (float)(dVar20 * dVar18);
      in_f22 = (double)(float)(dVar23 * dVar15);
      in_f20 = (double)(float)(dVar22 * dVar15);
      in_f18 = (double)(float)(dVar21 * dVar15);
      in_f19 = (double)(float)(dVar21 * dVar17);
      in_f21 = (double)(float)(dVar22 * dVar17);
      in_f23 = (double)(float)(dVar23 * dVar17);
    }
  }
  else if (iVar9 < 4) {
    in_f22 = (double)(float)(dVar23 * dVar19);
    local_1a4 = (float)(dVar20 * dVar19);
    in_f20 = (double)(float)(dVar22 * dVar19);
    local_194 = FLOAT_805777bc;
    in_f18 = (double)(float)(dVar21 * dVar19);
    local_198 = FLOAT_805777bc;
    local_19c = FLOAT_805777bc;
    local_1a8 = FLOAT_805777bc;
    in_f19 = in_f18;
    in_f21 = in_f20;
    in_f23 = in_f22;
    local_1a0 = local_1a4;
  }
  local_140 = (float)(dVar19 * (double)local_130[4]);
  local_150 = (float)(dVar19 * (double)local_130[0]);
  local_13c = (float)(dVar19 * (double)local_130[5]);
  local_17c = (float)(dVar19 * (double)local_130[1]);
  local_138 = (float)(dVar19 * (double)local_130[6]);
  local_168 = (float)(dVar19 * (double)local_130[2]);
  local_134 = (float)(dVar19 * (double)local_130[7]);
  local_154 = (float)(dVar19 * (double)local_130[3]);
  if ((double)FLOAT_805777bc < in_f23) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f23));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f23));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar20 = (double)FLOAT_805777bc;
  *param_4 = uVar6;
  if (dVar20 < in_f22) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f22));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f22));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_194;
  dVar20 = (double)FLOAT_805777bc;
  param_4[1] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar20 = (double)FLOAT_805777bc;
  param_4[2] = uVar6;
  if (dVar20 < in_f21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar20 = (double)FLOAT_805777bc;
  param_4[3] = uVar6;
  if (dVar20 < in_f20) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f20));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f20));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_198;
  dVar20 = (double)FLOAT_805777bc;
  param_4[4] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar20 = (double)FLOAT_805777bc;
  param_4[5] = uVar6;
  if (dVar20 < in_f19) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f19));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f19));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar20 = (double)FLOAT_805777bc;
  param_4[6] = uVar6;
  if (dVar20 < in_f18) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f18));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f18));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_19c;
  dVar20 = (double)FLOAT_805777bc;
  param_4[7] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_1a0;
  dVar20 = (double)FLOAT_805777bc;
  param_4[8] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_1a4;
  dVar20 = (double)FLOAT_805777bc;
  param_4[9] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_1a8;
  dVar20 = (double)FLOAT_805777bc;
  param_4[10] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  fVar1 = FLOAT_805777bc;
  param_4[0xb] = uVar6;
  if (fVar1 < local_140) {
    uVar12 = FUN_802558e4((double)(FLOAT_805777e8 * local_140));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(FLOAT_805777e8 * local_140));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_13c;
  uVar8 = 0;
  dVar20 = (double)FLOAT_805777bc;
  *param_5 = uVar6;
  param_5[1] = 0;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar8 = (undefined2)iVar9;
    }
    else {
      uVar8 = 0xffff;
    }
  }
  dVar21 = (double)local_138;
  uVar6 = 0;
  dVar20 = (double)FLOAT_805777bc;
  param_5[2] = uVar8;
  param_5[3] = 0;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  dVar21 = (double)local_134;
  uVar8 = 0;
  dVar20 = (double)FLOAT_805777bc;
  param_5[4] = uVar6;
  param_5[5] = 0;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar8 = (undefined2)iVar9;
    }
    else {
      uVar8 = 0xffff;
    }
  }
  param_5[6] = uVar8;
  param_5[7] = 0;
  return;
}
