// ===== 8032d9b4 FUN_8032d9b4 =====

/* WARNING: Removing unreachable block (ram,0x8032ddd0) */
/* WARNING: Removing unreachable block (ram,0x8032ddc8) */
/* WARNING: Removing unreachable block (ram,0x8032ddc0) */
/* WARNING: Removing unreachable block (ram,0x8032db44) */
/* WARNING: Removing unreachable block (ram,0x8032db3c) */
/* WARNING: Removing unreachable block (ram,0x8032db38) */
/* WARNING: Removing unreachable block (ram,0x8032db30) */
/* WARNING: Removing unreachable block (ram,0x8032db10) */
/* WARNING: Removing unreachable block (ram,0x8032db0c) */
/* WARNING: Removing unreachable block (ram,0x8032dad8) */
/* WARNING: Removing unreachable block (ram,0x8032dad0) */
/* WARNING: Removing unreachable block (ram,0x8032dacc) */
/* WARNING: Removing unreachable block (ram,0x8032dac0) */
/* WARNING: Removing unreachable block (ram,0x8032da98) */
/* WARNING: Removing unreachable block (ram,0x8032da94) */
/* WARNING: Removing unreachable block (ram,0x8032d9d4) */
/* WARNING: Removing unreachable block (ram,0x8032d9cc) */
/* WARNING: Removing unreachable block (ram,0x8032d9c4) */

void FUN_8032d9b4(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,int param_6,undefined *param_7,undefined4 *param_8,float *param_9,
                 float *param_10)

{
  uint uVar1;
  int *extraout_r4;
  int iVar2;
  double dVar3;
  double dVar4;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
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
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  float afStack_88 [12];
  undefined4 local_58;
  uint uStack_54;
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
  if (param_6 == 0) {
    param_6 = *(int *)(*extraout_r4 + 0x3c);
    while ((param_6 != 0 && (*(int *)(param_6 + 0xc) != 1))) {
      uVar1 = (uint)*(ushort *)(*extraout_r4 + 0x42);
      for (param_6 = *(int *)(param_6 + uVar1); (param_6 != 0 && (*(int *)(param_6 + 0xc) != 1));
          param_6 = *(int *)(param_6 + uVar1)) {
      }
    }
  }
  (*(code *)param_7)(&local_f4,extraout_r4,param_6);
  if ((param_5 & 2) == 0) {
    FUN_80234484(&local_f4,(float *)(param_6 + 0xcc),&local_124);
  }
  else {
    FUN_80234484(&local_f4,(float *)(extraout_r4 + 0x32),&local_124);
  }
  dVar4 = (double)local_124 * (double)local_124 + (double)local_120 * (double)local_120 +
          (double)local_11c * (double)local_11c;
  if ((double)FLOAT_80577cc0 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_124 = (float)((double)local_124 * dVar4);
    local_120 = (float)((double)local_120 * dVar4);
    local_11c = (float)((double)local_11c * dVar4);
  }
  else {
    local_124 = (float)extraout_r4[0x2f];
    local_120 = (float)extraout_r4[0x30];
    local_11c = (float)extraout_r4[0x31];
  }
  FUN_80234484(&local_124,&local_f4,&local_118);
  dVar4 = (double)local_118 * (double)local_118 + (double)local_114 * (double)local_114 +
          (double)local_110 * (double)local_110;
  if ((double)FLOAT_80577cc0 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_118 = (float)((double)local_118 * dVar4);
    local_114 = (float)((double)local_114 * dVar4);
    local_110 = (float)((double)local_110 * dVar4);
  }
  local_8c = param_8[2];
  *(float *)(param_6 + 0xcc) = local_118;
  local_9c = param_8[1];
  local_ac = *param_8;
  *(float *)(param_6 + 0xd0) = local_114;
  *(float *)(param_6 + 0xd4) = local_110;
  local_b4 = local_f4;
  local_b8 = local_124;
  local_b0 = local_118;
  local_a8 = local_120;
  local_a4 = local_f0;
  local_a0 = local_114;
  local_98 = local_11c;
  local_94 = local_ec;
  local_90 = local_110;
  uVar1 = (uint)*(byte *)(param_6 + 0x9a);
  local_130 = *(float *)(param_6 + 0x40);
  local_12c = *(float *)(param_6 + 0x44);
  local_128 = *(float *)(param_6 + 0x48);
  if (uVar1 != 0) {
    local_58 = 0x43300000;
    local_130 = local_130 +
                FLOAT_80577cc4 * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cd0);
    uStack_54 = uVar1;
  }
  uVar1 = (uint)*(byte *)(param_6 + 0x9b);
  if (uVar1 != 0) {
    local_58 = 0x43300000;
    local_12c = local_12c +
                FLOAT_80577cc4 * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cd0);
    uStack_54 = uVar1;
  }
  uVar1 = (uint)*(byte *)(param_6 + 0x9c);
  if (uVar1 != 0) {
    local_58 = 0x43300000;
    local_128 = local_128 +
                FLOAT_80577cc4 * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cd0);
    uStack_54 = uVar1;
  }
  iVar2 = *(int *)(param_6 + 200);
  local_12c = local_12c + *(float *)(iVar2 + 100);
  local_130 = local_130 + *(float *)(iVar2 + 0x60);
  dVar4 = (double)(*(float *)(param_6 + 0x30) * *(float *)(param_6 + 0x38) *
                  *(float *)(iVar2 + 0x58));
  local_128 = local_128 + *(float *)(iVar2 + 0x68);
  FUN_80320a58((double)local_12c,&local_134,&local_138);
  local_134 = (float)((double)local_134 * dVar4);
  local_138 = (float)((double)local_138 * dVar4);
  local_e4 = FLOAT_80577cc8;
  local_bc = (float)(-(double)local_134 * dVar3);
  local_dc = (float)(dVar3 - (double)(float)((double)local_138 * dVar3));
  local_e0 = (float)-(double)local_134;
  local_d8 = FLOAT_80577cc8;
  local_d4 = FLOAT_80577cb4;
  local_d0 = FLOAT_80577cc8;
  local_cc = FLOAT_80577cc8;
  local_c4 = FLOAT_80577cc8;
  local_e8 = local_138;
  local_c8 = local_134;
  local_c0 = local_138;
  FUN_802337a0(&local_b8,&local_e8,afStack_88);
  FUN_8023411c(afStack_88,param_9,&local_100);
  FUN_8023411c(afStack_88,param_10,&local_10c);
  DAT_cc008000 = local_100;
  DAT_cc008000 = local_fc;
  DAT_cc008000 = local_f8;
  if ((param_5 & 1) != 0) {
    DAT_cc008000 = FLOAT_80577cb4;
    DAT_cc008000 = (float)param_2;
  }
  DAT_cc008000 = local_10c;
  DAT_cc008000 = local_108;
  DAT_cc008000 = local_104;
  if ((param_5 & 1) != 0) {
    DAT_cc008000 = FLOAT_80577cc8;
    DAT_cc008000 = (float)param_2;
  }
  FUN_80255a50();
  return;
}
