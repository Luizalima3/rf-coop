// ===== 800555ec FUN_800555ec =====

/* WARNING: Removing unreachable block (ram,0x80055b28) */
/* WARNING: Removing unreachable block (ram,0x80055b20) */
/* WARNING: Removing unreachable block (ram,0x80055b18) */
/* WARNING: Removing unreachable block (ram,0x80055b10) */
/* WARNING: Removing unreachable block (ram,0x80055b08) */
/* WARNING: Removing unreachable block (ram,0x80055b00) */
/* WARNING: Removing unreachable block (ram,0x80055624) */
/* WARNING: Removing unreachable block (ram,0x8005561c) */
/* WARNING: Removing unreachable block (ram,0x80055614) */
/* WARNING: Removing unreachable block (ram,0x8005560c) */
/* WARNING: Removing unreachable block (ram,0x80055604) */
/* WARNING: Removing unreachable block (ram,0x800555fc) */

void FUN_800555ec(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  double dVar11;
  double dVar12;
  double in_f26;
  double in_f27;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double dVar15;
  double in_f30;
  double dVar16;
  double in_f31;
  double dVar17;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar18;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  float local_58;
  float fStack_54;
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
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  uVar18 = FUN_80255a08();
  iVar6 = (int)((ulonglong)uVar18 >> 0x20);
  pfVar10 = (float *)uVar18;
  pfVar7 = (float *)(**(code **)(**(int **)(iVar6 + 0x1b4) + 0x28))();
  fVar5 = FLOAT_80572344;
  bVar4 = false;
  *param_3 = *pfVar7;
  param_3[1] = pfVar7[1];
  param_3[2] = pfVar7[2];
  iVar8 = *(int *)(iVar6 + 0x1b4);
  fVar1 = *(float *)(iVar8 + 0x78);
  *param_4 = fVar1;
  fVar2 = *(float *)(iVar8 + 0x7c);
  param_4[1] = fVar2;
  fVar3 = *(float *)(iVar8 + 0x80);
  param_4[2] = fVar3;
  if (((fVar5 == fVar1) && (fVar5 == fVar2)) && (fVar5 == fVar3)) {
    bVar4 = true;
  }
  if (!bVar4) {
    FUN_802343e4(param_4,param_4);
  }
  pfVar7 = (float *)(**(code **)(**(int **)(iVar6 + 0x1b4) + 0x30))();
  local_90 = *(float *)(iVar6 + 0x134);
  local_8c = *(float *)(iVar6 + 0x138);
  local_88 = *(undefined4 *)(iVar6 + 0x13c);
  FUN_802343a4(&local_90,pfVar7,&local_90);
  local_9c = *param_4;
  local_98 = param_4[1];
  local_94 = param_4[2];
  FUN_802343c8((double)FLOAT_80572378,&local_9c,&local_9c);
  local_8c = FLOAT_80572344;
  dVar12 = FUN_80234440(&local_90);
  if (((double)FLOAT_80572340 < dVar12) && ((double)FLOAT_80572344 != dVar12)) {
    FUN_802343c8((double)(float)((double)FLOAT_80572358 / dVar12),&local_90,&local_90);
  }
  pfVar7 = (float *)(**(code **)(**(int **)(iVar6 + 0x1b4) + 0x30))();
  pfVar9 = (float *)(**(code **)(**(int **)(iVar6 + 0x1b4) + 0x28))();
  local_a8 = *pfVar9;
  local_a4 = pfVar9[1];
  local_a0 = pfVar9[2];
  FUN_802343a4(&local_a8,pfVar7,&local_a8);
  local_b0 = FLOAT_80572344;
  local_ac = *param_4;
  local_b4 = FLOAT_80572378 * param_4[2];
  dVar12 = (double)(local_a0 * local_ac + local_a8 * local_b4 + local_a4 * FLOAT_80572344);
  fVar1 = local_ac * local_ac + local_b4 * local_b4;
  if (FLOAT_80572340 < fVar1) {
    dVar12 = (double)(float)(dVar12 * (double)(FLOAT_80572358 / fVar1));
  }
  FUN_802343c8(dVar12,&local_b4,&local_b4);
  local_c0 = *(float *)(iVar6 + 0x134);
  local_bc = *(undefined4 *)(iVar6 + 0x138);
  local_b8 = *(undefined4 *)(iVar6 + 0x13c);
  FUN_80234380(&local_c0,&local_b4,&local_c0);
  local_cc = local_c0;
  local_c8 = (float)local_bc;
  local_c4 = local_b8;
  FUN_802343a4(&local_cc,param_3,&local_cc);
  local_c8 = FLOAT_80572344;
  dVar12 = FUN_80234440(&local_cc);
  if (((double)FLOAT_80572340 < dVar12) && ((double)FLOAT_80572344 != dVar12)) {
    FUN_802343c8((double)(float)((double)FLOAT_80572358 / dVar12),&local_cc,&local_cc);
  }
  dVar11 = (double)(*(float *)(iVar6 + 0x1d8) - FLOAT_8057237c);
  if (dVar11 <= dVar12) {
    dVar11 = (double)(FLOAT_8057237c + *(float *)(iVar6 + 0x1d8));
    if (dVar11 < dVar12) {
      dVar12 = dVar11;
    }
  }
  else {
    dVar12 = dVar11;
  }
  local_108 = *param_4;
  local_104 = param_4[1];
  local_100 = param_4[2];
  FUN_802343c8((double)(float)((double)FLOAT_80572378 * dVar12),&local_108,&local_108);
  *pfVar10 = local_108;
  pfVar10[1] = local_104;
  pfVar10[2] = local_100;
  FUN_80234380(pfVar10,param_3,pfVar10);
  iVar8 = (**(code **)(**(int **)(iVar6 + 0x1b4) + 0x28))();
  pfVar10[1] = *(float *)(iVar6 + 0x1d0) + *(float *)(iVar8 + 4);
  iVar8 = (**(code **)(**(int **)(iVar6 + 0x1b4) + 0x28))();
  param_3[1] = *(float *)(iVar6 + 0x1d4) + *(float *)(iVar8 + 4);
  fVar1 = FLOAT_80572344;
  if (param_5 == 0) {
    local_d8 = *(float *)(iVar6 + 0x134);
    dVar12 = (double)FLOAT_80572370;
    dVar11 = (double)FLOAT_80572358;
    local_d0 = *(undefined4 *)(iVar6 + 0x13c);
    dVar13 = (double)FLOAT_80572374;
    local_e4 = *(float *)(iVar6 + 0x140);
    local_dc = *(undefined4 *)(iVar6 + 0x148);
    local_f0 = *param_3;
    local_e8 = param_3[2];
    local_fc = *pfVar10;
    local_f4 = pfVar10[2];
    dVar17 = (double)*(float *)(iVar6 + 0x138);
    dVar16 = (double)*(float *)(iVar6 + 0x144);
    dVar15 = (double)pfVar10[1];
    dVar14 = (double)param_3[1];
    local_f8 = FLOAT_80572344;
    local_ec = FLOAT_80572344;
    local_e0 = FLOAT_80572344;
    local_d4 = FLOAT_80572344;
    param_3[1] = FLOAT_80572344;
    pfVar10[1] = fVar1;
    FUN_80054eb4(dVar12,param_3,&local_f0,(float *)(iVar6 + 0x1dc),&local_e4);
    dVar12 = (double)FUN_80054ee0(dVar14,(double)*(float *)(iVar6 + 500),dVar16,dVar11);
    param_3[1] = (float)dVar12;
    FUN_80054eb4(dVar13,pfVar10,&local_fc,(float *)(iVar6 + 0x1e8),&local_d8);
    dVar12 = (double)FUN_80054ee0(dVar15,(double)*(float *)(iVar6 + 0x1f8),dVar17,dVar11);
    pfVar10[1] = (float)dVar12;
    *(float *)(iVar6 + 0x1dc) = local_f0;
    *(float *)(iVar6 + 0x1e0) = local_ec;
    *(float *)(iVar6 + 0x1e4) = local_e8;
    *(float *)(iVar6 + 0x1e8) = local_fc;
    *(float *)(iVar6 + 0x1ec) = local_f8;
    *(float *)(iVar6 + 0x1f0) = local_f4;
    *(float *)(iVar6 + 500) = (float)dVar14;
    *(float *)(iVar6 + 0x1f8) = (float)dVar15;
  }
  else {
    *(float *)(iVar6 + 0x1dc) = *param_3;
    *(float *)(iVar6 + 0x1e0) = param_3[1];
    *(float *)(iVar6 + 0x1e4) = param_3[2];
    *(float *)(iVar6 + 0x1e8) = *pfVar10;
    *(float *)(iVar6 + 0x1ec) = pfVar10[1];
    *(float *)(iVar6 + 0x1f0) = pfVar10[2];
    *(float *)(iVar6 + 0x1e0) = fVar1;
    *(float *)(iVar6 + 0x1ec) = fVar1;
    *(float *)(iVar6 + 500) = param_3[1];
    *(float *)(iVar6 + 0x1f8) = pfVar10[1];
  }
  FUN_80255a54();
  return;
}
