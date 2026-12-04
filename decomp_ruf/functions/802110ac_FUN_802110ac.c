// ===== 802110ac FUN_802110ac =====

/* WARNING: Removing unreachable block (ram,0x80211388) */
/* WARNING: Removing unreachable block (ram,0x80211380) */
/* WARNING: Removing unreachable block (ram,0x802110c4) */
/* WARNING: Removing unreachable block (ram,0x802110bc) */

void FUN_802110ac(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  float *extraout_r4;
  int iVar6;
  int iVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double dVar10;
  double in_ps30_1;
  double in_ps31_1;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  longlong local_70;
  undefined4 local_68;
  uint uStack_64;
  longlong local_60;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_80255a0c();
  dVar9 = (double)*param_4;
  dVar8 = (double)*param_5;
  local_74 = FLOAT_80576880;
  local_78 = FLOAT_80576880;
  local_7c = FLOAT_80576880;
  local_88 = *param_3;
  local_84 = param_3[1];
  local_80 = param_3[2];
  FUN_802343a4(&local_88,extraout_r4,&local_88);
  local_7c = local_88;
  local_78 = local_84;
  local_74 = local_80;
  if (param_6 != 0) {
    local_68 = 0x43300000;
    local_58 = 0x43300000;
    iVar1 = (int)(FLOAT_80576884 + local_88);
    local_70 = (longlong)iVar1;
    local_48 = 0x43300000;
    iVar2 = (int)(FLOAT_80576884 + local_84);
    local_60 = (longlong)iVar2;
    iVar3 = (int)(FLOAT_80576884 + local_80);
    local_50 = (longlong)iVar3;
    iVar6 = iVar1 / 0x168 + (iVar1 >> 0x1f);
    iVar7 = iVar2 / 0x168 + (iVar2 >> 0x1f);
    iVar5 = iVar3 / 0x168 + (iVar3 >> 0x1f);
    uStack_54 = iVar2 + (iVar7 - (iVar7 >> 0x1f)) * -0x168 ^ 0x80000000;
    uStack_64 = iVar1 + (iVar6 - (iVar6 >> 0x1f)) * -0x168 ^ 0x80000000;
    uStack_44 = iVar3 + (iVar5 - (iVar5 >> 0x1f)) * -0x168 ^ 0x80000000;
    local_78 = (float)((double)CONCAT44(0x43300000,uStack_54) - DOUBLE_80576888) - FLOAT_80576884;
    local_7c = (float)((double)CONCAT44(0x43300000,uStack_64) - DOUBLE_80576888) - FLOAT_80576884;
    local_74 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80576888) - FLOAT_80576884;
  }
  bVar4 = false;
  if (((*extraout_r4 != *param_3) || (extraout_r4[1] != param_3[1])) ||
     (extraout_r4[2] != param_3[2])) {
    bVar4 = true;
  }
  if (bVar4) {
    dVar8 = FUN_80234428(&local_7c);
    if (dVar8 <= (double)FLOAT_8057689c) {
      dVar8 = (double)FLOAT_80576880;
      dVar10 = (double)FLOAT_805768b4;
    }
    else {
      dVar8 = thunk_FUN_80262c78(dVar8);
      dVar10 = (double)(FLOAT_805768a0 * (float)((double)(float)dVar8 * (double)FLOAT_805768a4));
      dVar8 = (double)(FLOAT_805768ac *
                       -(float)((double)FLOAT_805768a8 * dVar10 - (double)(float)dVar8) *
                      FLOAT_805768b0);
    }
  }
  else {
    dVar10 = (double)(float)(dVar9 + dVar8);
    if ((double)(float)(dVar9 + dVar8) < (double)FLOAT_80576880) {
      dVar10 = (double)FLOAT_80576880;
    }
    if ((double)FLOAT_805768b8 < dVar10) {
      dVar10 = (double)FLOAT_805768b8;
    }
  }
  dVar9 = FUN_80234428(&local_7c);
  if (dVar9 <= (double)(float)(dVar10 * dVar10)) {
    *extraout_r4 = *param_3;
    extraout_r4[1] = param_3[1];
    extraout_r4[2] = param_3[2];
  }
  else {
    bVar4 = false;
    if (((FLOAT_80576880 == local_7c) && (FLOAT_80576880 == local_78)) &&
       (FLOAT_80576880 == local_74)) {
      bVar4 = true;
    }
    if (!bVar4) {
      FUN_802343e4(&local_7c,&local_7c);
    }
    FUN_802343c8(dVar10,&local_7c,&local_7c);
    FUN_80234380(extraout_r4,&local_7c,extraout_r4);
  }
  *param_4 = (float)dVar10;
  *param_5 = (float)dVar8;
  FUN_80255a58();
  return;
}
