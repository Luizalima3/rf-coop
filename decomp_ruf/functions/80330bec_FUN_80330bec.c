// ===== 80330bec FUN_80330bec =====

/* WARNING: Removing unreachable block (ram,0x80330f64) */
/* WARNING: Removing unreachable block (ram,0x80330f5c) */
/* WARNING: Removing unreachable block (ram,0x80330f54) */
/* WARNING: Removing unreachable block (ram,0x80330d34) */
/* WARNING: Removing unreachable block (ram,0x80330d2c) */
/* WARNING: Removing unreachable block (ram,0x80330d28) */
/* WARNING: Removing unreachable block (ram,0x80330d20) */
/* WARNING: Removing unreachable block (ram,0x80330d00) */
/* WARNING: Removing unreachable block (ram,0x80330cfc) */
/* WARNING: Removing unreachable block (ram,0x80330cc8) */
/* WARNING: Removing unreachable block (ram,0x80330cc0) */
/* WARNING: Removing unreachable block (ram,0x80330cbc) */
/* WARNING: Removing unreachable block (ram,0x80330cb0) */
/* WARNING: Removing unreachable block (ram,0x80330c88) */
/* WARNING: Removing unreachable block (ram,0x80330c84) */
/* WARNING: Removing unreachable block (ram,0x80330c0c) */
/* WARNING: Removing unreachable block (ram,0x80330c04) */
/* WARNING: Removing unreachable block (ram,0x80330bfc) */

void FUN_80330bec(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,uint param_6,int param_7,undefined *param_8,undefined4 *param_9,
                 float *param_10,float *param_11)

{
  uint uVar1;
  float *extraout_r4;
  int iVar2;
  double dVar3;
  double dVar4;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  undefined4 local_94;
  float afStack_90 [12];
  undefined4 local_60;
  uint uStack_5c;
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
  dVar3 = (double)FUN_80255a04();
  (*(code *)param_8)(&local_fc,param_5,param_7);
  if ((param_6 & 2) == 0) {
    FUN_80234484(&local_fc,(float *)(param_7 + 0xcc),&local_114);
  }
  else {
    FUN_80234484(&local_fc,(float *)(param_5 + 200),&local_114);
  }
  dVar4 = (double)local_114 * (double)local_114 + (double)local_110 * (double)local_110 +
          (double)local_10c * (double)local_10c;
  if ((double)FLOAT_80577ce8 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_114 = (float)((double)local_114 * dVar4);
    local_110 = (float)((double)local_110 * dVar4);
    local_10c = (float)((double)local_10c * dVar4);
  }
  else {
    local_114 = *(float *)(param_5 + 0xbc);
    local_110 = *(float *)(param_5 + 0xc0);
    local_10c = *(float *)(param_5 + 0xc4);
  }
  FUN_80234484(&local_114,&local_fc,&local_108);
  dVar4 = (double)local_108 * (double)local_108 + (double)local_104 * (double)local_104 +
          (double)local_100 * (double)local_100;
  if ((double)FLOAT_80577ce8 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_108 = (float)((double)local_108 * dVar4);
    local_104 = (float)((double)local_104 * dVar4);
    local_100 = (float)((double)local_100 * dVar4);
  }
  local_94 = param_9[2];
  *(float *)(param_7 + 0xcc) = local_108;
  local_a4 = param_9[1];
  local_b4 = *param_9;
  *(float *)(param_7 + 0xd0) = local_104;
  *(float *)(param_7 + 0xd4) = local_100;
  local_bc = local_fc;
  local_c0 = local_114;
  local_b8 = local_108;
  local_b0 = local_110;
  local_ac = local_f8;
  local_a8 = local_104;
  local_a0 = local_10c;
  local_9c = local_f4;
  local_98 = local_100;
  uVar1 = (uint)*(byte *)(param_7 + 0x9a);
  local_120 = *(float *)(param_7 + 0x40);
  local_11c = *(float *)(param_7 + 0x44);
  local_118 = *(float *)(param_7 + 0x48);
  if (uVar1 != 0) {
    local_60 = 0x43300000;
    local_120 = local_120 +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cf8);
    uStack_5c = uVar1;
  }
  uVar1 = (uint)*(byte *)(param_7 + 0x9b);
  if (uVar1 != 0) {
    local_60 = 0x43300000;
    local_11c = local_11c +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cf8);
    uStack_5c = uVar1;
  }
  uVar1 = (uint)*(byte *)(param_7 + 0x9c);
  if (uVar1 != 0) {
    local_60 = 0x43300000;
    local_118 = local_118 +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cf8);
    uStack_5c = uVar1;
  }
  iVar2 = *(int *)(param_7 + 200);
  local_11c = local_11c + *(float *)(iVar2 + 100);
  local_120 = local_120 + *(float *)(iVar2 + 0x60);
  dVar4 = (double)(*(float *)(param_7 + 0x30) * *(float *)(param_7 + 0x38) *
                  *(float *)(iVar2 + 0x58));
  local_118 = local_118 + *(float *)(iVar2 + 0x68);
  FUN_80320a58((double)local_11c,&local_124,&local_128);
  local_128 = (float)((double)local_128 * dVar4);
  local_124 = (float)((double)local_124 * dVar4);
  local_ec = FLOAT_80577cf0;
  local_c4 = (float)(-(double)local_124 * dVar3);
  local_e4 = (float)(dVar3 - (double)(float)((double)local_128 * dVar3));
  local_e8 = (float)-(double)local_124;
  local_e0 = FLOAT_80577cf0;
  local_dc = FLOAT_80577cf4;
  local_d8 = FLOAT_80577cf0;
  local_d4 = FLOAT_80577cf0;
  local_cc = FLOAT_80577cf0;
  local_f0 = local_128;
  local_d0 = local_124;
  local_c8 = local_128;
  FUN_802337a0(&local_c0,&local_f0,afStack_90);
  FUN_8023411c(afStack_90,param_10,extraout_r4);
  FUN_8023411c(afStack_90,param_11,extraout_r4 + 3);
  extraout_r4[6] = (float)param_2;
  FUN_80255a50();
  return;
}
