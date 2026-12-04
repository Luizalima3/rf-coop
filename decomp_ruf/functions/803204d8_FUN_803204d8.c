// ===== 803204d8 FUN_803204d8 =====

/* WARNING: Removing unreachable block (ram,0x80320964) */
/* WARNING: Removing unreachable block (ram,0x8032092c) */
/* WARNING: Removing unreachable block (ram,0x80320924) */
/* WARNING: Removing unreachable block (ram,0x80320920) */
/* WARNING: Removing unreachable block (ram,0x80320918) */
/* WARNING: Removing unreachable block (ram,0x80320914) */
/* WARNING: Removing unreachable block (ram,0x8032090c) */
/* WARNING: Removing unreachable block (ram,0x803208f0) */
/* WARNING: Removing unreachable block (ram,0x803208ec) */
/* WARNING: Removing unreachable block (ram,0x803208e8) */
/* WARNING: Removing unreachable block (ram,0x803208e4) */
/* WARNING: Removing unreachable block (ram,0x803208e0) */
/* WARNING: Removing unreachable block (ram,0x803208d8) */
/* WARNING: Removing unreachable block (ram,0x803208d0) */
/* WARNING: Removing unreachable block (ram,0x803208cc) */
/* WARNING: Removing unreachable block (ram,0x803208c4) */
/* WARNING: Removing unreachable block (ram,0x803208b8) */
/* WARNING: Removing unreachable block (ram,0x80320874) */
/* WARNING: Removing unreachable block (ram,0x80320810) */
/* WARNING: Removing unreachable block (ram,0x8032080c) */
/* WARNING: Removing unreachable block (ram,0x80320804) */
/* WARNING: Removing unreachable block (ram,0x80320800) */
/* WARNING: Removing unreachable block (ram,0x803207f8) */
/* WARNING: Removing unreachable block (ram,0x803207f4) */
/* WARNING: Removing unreachable block (ram,0x803207ec) */
/* WARNING: Removing unreachable block (ram,0x803207d4) */
/* WARNING: Removing unreachable block (ram,0x803207cc) */
/* WARNING: Removing unreachable block (ram,0x803207c8) */
/* WARNING: Removing unreachable block (ram,0x803207c0) */
/* WARNING: Removing unreachable block (ram,0x80320748) */
/* WARNING: Removing unreachable block (ram,0x80320740) */
/* WARNING: Removing unreachable block (ram,0x8032073c) */
/* WARNING: Removing unreachable block (ram,0x80320738) */
/* WARNING: Removing unreachable block (ram,0x803206e8) */
/* WARNING: Removing unreachable block (ram,0x803206e4) */
/* WARNING: Removing unreachable block (ram,0x803206dc) */
/* WARNING: Removing unreachable block (ram,0x803206d4) */
/* WARNING: Removing unreachable block (ram,0x803206d0) */
/* WARNING: Removing unreachable block (ram,0x803206c8) */
/* WARNING: Removing unreachable block (ram,0x803206c4) */
/* WARNING: Removing unreachable block (ram,0x803206a8) */
/* WARNING: Removing unreachable block (ram,0x803206a4) */
/* WARNING: Removing unreachable block (ram,0x803206a0) */
/* WARNING: Removing unreachable block (ram,0x8032069c) */
/* WARNING: Removing unreachable block (ram,0x80320694) */
/* WARNING: Removing unreachable block (ram,0x80320690) */
/* WARNING: Removing unreachable block (ram,0x80320688) */
/* WARNING: Removing unreachable block (ram,0x80320680) */
/* WARNING: Removing unreachable block (ram,0x80320664) */
/* WARNING: Removing unreachable block (ram,0x80320660) */
/* WARNING: Removing unreachable block (ram,0x8032065c) */
/* WARNING: Removing unreachable block (ram,0x80320658) */
/* WARNING: Removing unreachable block (ram,0x80320654) */
/* WARNING: Removing unreachable block (ram,0x8032064c) */
/* WARNING: Removing unreachable block (ram,0x80320644) */
/* WARNING: Removing unreachable block (ram,0x80320640) */
/* WARNING: Removing unreachable block (ram,0x80320638) */
/* WARNING: Removing unreachable block (ram,0x8032062c) */
/* WARNING: Removing unreachable block (ram,0x80320614) */
/* WARNING: Removing unreachable block (ram,0x8032060c) */
/* WARNING: Removing unreachable block (ram,0x80320604) */
/* WARNING: Removing unreachable block (ram,0x803205d0) */
/* WARNING: Removing unreachable block (ram,0x803205cc) */
/* WARNING: Removing unreachable block (ram,0x803205c4) */
/* WARNING: Removing unreachable block (ram,0x803205c0) */
/* WARNING: Removing unreachable block (ram,0x803205b8) */
/* WARNING: Removing unreachable block (ram,0x803205b4) */
/* WARNING: Removing unreachable block (ram,0x803205ac) */
/* WARNING: Removing unreachable block (ram,0x80320590) */
/* WARNING: Removing unreachable block (ram,0x8032058c) */
/* WARNING: Removing unreachable block (ram,0x80320584) */
/* WARNING: Removing unreachable block (ram,0x80320578) */
/* WARNING: Removing unreachable block (ram,0x80320570) */
/* WARNING: Removing unreachable block (ram,0x8032056c) */
/* WARNING: Removing unreachable block (ram,0x80320568) */
/* WARNING: Removing unreachable block (ram,0x8032055c) */
/* WARNING: Removing unreachable block (ram,0x80320550) */
/* WARNING: Removing unreachable block (ram,0x80320538) */
/* WARNING: Removing unreachable block (ram,0x80320504) */
/* WARNING: Removing unreachable block (ram,0x803204e8) */

void FUN_803204d8(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  fVar1 = FLOAT_805779bc;
  local_34 = *param_1;
  local_30 = param_1[4];
  local_2c = param_1[8];
  dVar4 = (double)FLOAT_805779cc;
  dVar3 = (double)local_2c * (double)local_2c + (double)local_34 * (double)local_34 +
          (double)local_30 * (double)local_30;
  if (dVar3 <= dVar4) {
    local_40 = param_1[1];
    *param_2 = FLOAT_805779bc;
    local_3c = param_1[5];
    local_38 = param_1[9];
    dVar3 = (double)local_38 * (double)local_38 + (double)local_40 * (double)local_40 +
            (double)local_3c * (double)local_3c;
    if (dVar3 <= dVar4) {
      param_2[1] = fVar1;
      local_4c = param_1[2];
      local_48 = param_1[6];
      local_44 = param_1[10];
      dVar3 = FUN_80234440(&local_4c);
      param_2[2] = (float)dVar3;
    }
    else {
      dVar4 = FUN_802eff54(dVar3);
      dVar3 = (double)(float)(1.0 / dVar4);
      local_4c = param_1[2];
      local_48 = param_1[6];
      fVar1 = param_1[10];
      param_2[1] = (float)-(dVar4 * dVar3 * dVar3 - (dVar3 + dVar3));
      dVar5 = (double)local_38;
      local_40 = (float)((double)local_40 * dVar4);
      local_3c = (float)((double)local_3c * dVar4);
      local_38 = (float)(dVar5 * dVar4);
      local_20 = local_40 * local_4c + local_3c * local_48 + local_38 * fVar1;
      dVar3 = (double)local_20;
      local_58 = (float)((double)local_40 * dVar3);
      local_54 = (float)((double)local_3c * dVar3);
      dVar3 = dVar5 * dVar4 * dVar3;
      local_50 = (float)dVar3;
      local_4c = local_4c - local_58;
      local_48 = local_48 - local_54;
      local_44 = (float)((double)fVar1 - dVar3);
      dVar3 = FUN_80234440(&local_4c);
      param_2[2] = (float)dVar3;
    }
  }
  else {
    dVar3 = FUN_802eff54(dVar3);
    dVar5 = (double)(float)(1.0 / dVar3);
    local_3c = param_1[5];
    fVar1 = param_1[9];
    local_40 = param_1[1];
    dVar4 = (double)FLOAT_805779cc;
    local_34 = (float)((double)local_34 * dVar3);
    local_30 = (float)((double)local_30 * dVar3);
    dVar6 = (double)local_2c * dVar3;
    local_2c = (float)dVar6;
    *param_2 = (float)-(dVar3 * dVar5 * dVar5 - (dVar5 + dVar5));
    fVar2 = FLOAT_805779bc;
    local_28 = local_34 * local_40 + local_30 * local_3c + local_2c * fVar1;
    dVar3 = (double)local_28;
    local_58 = (float)((double)local_34 * dVar3);
    local_54 = (float)((double)local_30 * dVar3);
    local_50 = (float)(dVar6 * dVar3);
    local_40 = local_40 - local_58;
    local_3c = local_3c - local_54;
    local_38 = (float)((double)fVar1 - dVar6 * dVar3);
    dVar3 = (double)local_38 * (double)local_38 + (double)local_40 * (double)local_40 +
            (double)local_3c * (double)local_3c;
    if (dVar3 <= dVar4) {
      dVar5 = (double)FLOAT_805779bc;
      local_48 = param_1[6];
      param_2[1] = FLOAT_805779bc;
      local_24 = local_34 * param_1[2] + local_30 * local_48 + local_2c * param_1[10];
      dVar3 = (double)local_24;
      local_58 = (float)((double)local_34 * dVar3);
      local_54 = (float)((double)local_30 * dVar3);
      local_50 = (float)(dVar6 * dVar3);
      local_4c = param_1[2] - local_58;
      local_48 = local_48 - local_54;
      local_44 = (float)((double)param_1[10] - dVar6 * dVar3);
      dVar3 = (double)local_44 * (double)local_44 + (double)local_4c * (double)local_4c +
              (double)local_48 * (double)local_48;
      if (dVar3 <= dVar4) {
        param_2[2] = fVar2;
      }
      else {
        if (dVar5 < dVar3) {
          dVar4 = FUN_802eff54(dVar3);
          dVar5 = (double)(float)(dVar3 * dVar4);
        }
        param_2[2] = (float)dVar5;
      }
    }
    else {
      dVar4 = FUN_802eff54(dVar3);
      dVar5 = (double)(float)(1.0 / dVar4);
      local_4c = param_1[2];
      local_48 = param_1[6];
      fVar1 = param_1[10];
      local_28 = (float)((double)local_28 * dVar4);
      dVar3 = (double)FLOAT_805779cc;
      param_2[1] = (float)-(dVar4 * dVar5 * dVar5 - (dVar5 + dVar5));
      dVar6 = (double)local_38;
      local_40 = (float)((double)local_40 * dVar4);
      local_3c = (float)((double)local_3c * dVar4);
      local_38 = (float)(dVar6 * dVar4);
      local_20 = local_40 * local_4c + local_3c * local_48 + local_38 * fVar1;
      dVar5 = (double)local_20;
      local_4c = local_4c - (float)((double)local_40 * dVar5);
      local_48 = local_48 - (float)((double)local_3c * dVar5);
      dVar4 = (double)fVar1 - dVar6 * dVar4 * dVar5;
      local_24 = local_34 * local_4c + local_30 * local_48 + local_2c * (float)dVar4;
      dVar5 = (double)local_24;
      local_58 = (float)((double)local_34 * dVar5);
      local_54 = (float)((double)local_30 * dVar5);
      local_50 = (float)((double)local_2c * dVar5);
      local_4c = local_4c - local_58;
      local_48 = local_48 - local_54;
      local_44 = (float)(dVar4 - (double)local_2c * dVar5);
      dVar4 = (double)local_44 * (double)local_44 + (double)local_4c * (double)local_4c +
              (double)local_48 * (double)local_48;
      if (dVar4 <= dVar3) {
        param_2[2] = FLOAT_805779bc;
      }
      else {
        dVar3 = (double)FLOAT_805779bc;
        if (dVar3 < dVar4) {
          dVar3 = FUN_802eff54(dVar4);
          dVar3 = (double)(float)(dVar4 * dVar3);
        }
        param_2[2] = (float)dVar3;
        FUN_80234484(&local_40,&local_4c,&local_58);
        if (local_34 * local_58 + local_30 * local_54 + local_2c * local_50 < FLOAT_805779bc) {
          dVar4 = (double)param_2[1] * DOUBLE_805779d8;
          dVar3 = (double)param_2[2] * DOUBLE_805779d8;
          *param_2 = (float)((double)*param_2 * DOUBLE_805779d8);
          param_2[1] = (float)dVar4;
          param_2[2] = (float)dVar3;
        }
      }
    }
  }
  return;
}
