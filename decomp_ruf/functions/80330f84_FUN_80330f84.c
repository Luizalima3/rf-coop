// ===== 80330f84 FUN_80330f84 =====

/* WARNING: Removing unreachable block (ram,0x803313c4) */
/* WARNING: Removing unreachable block (ram,0x803313bc) */
/* WARNING: Removing unreachable block (ram,0x803313b4) */
/* WARNING: Removing unreachable block (ram,0x803313ac) */
/* WARNING: Removing unreachable block (ram,0x803313a4) */
/* WARNING: Removing unreachable block (ram,0x803310dc) */
/* WARNING: Removing unreachable block (ram,0x803310d4) */
/* WARNING: Removing unreachable block (ram,0x803310d0) */
/* WARNING: Removing unreachable block (ram,0x803310c8) */
/* WARNING: Removing unreachable block (ram,0x803310a8) */
/* WARNING: Removing unreachable block (ram,0x803310a4) */
/* WARNING: Removing unreachable block (ram,0x80331070) */
/* WARNING: Removing unreachable block (ram,0x80331068) */
/* WARNING: Removing unreachable block (ram,0x80331064) */
/* WARNING: Removing unreachable block (ram,0x80331058) */
/* WARNING: Removing unreachable block (ram,0x80331030) */
/* WARNING: Removing unreachable block (ram,0x8033102c) */
/* WARNING: Removing unreachable block (ram,0x80330fb4) */
/* WARNING: Removing unreachable block (ram,0x80330fac) */
/* WARNING: Removing unreachable block (ram,0x80330fa4) */
/* WARNING: Removing unreachable block (ram,0x80330f9c) */
/* WARNING: Removing unreachable block (ram,0x80330f94) */

void FUN_80330f84(double param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 *param_5,int param_6,uint param_7,int param_8,undefined *param_9)

{
  float fVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  float afStack_100 [3];
  undefined4 local_f4;
  undefined4 local_e4;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint uStack_6c;
  
  (*(code *)param_9)(&local_110,param_6,param_8);
  if ((param_7 & 2) == 0) {
    FUN_80234484(&local_110,(float *)(param_8 + 0xcc),&local_140);
  }
  else {
    FUN_80234484(&local_110,(float *)(param_6 + 200),&local_140);
  }
  dVar5 = (double)local_140 * (double)local_140 + (double)local_13c * (double)local_13c +
          (double)local_138 * (double)local_138;
  if ((double)FLOAT_80577ce8 <= dVar5) {
    dVar5 = FUN_802eff54(dVar5);
    local_140 = (float)((double)local_140 * dVar5);
    local_13c = (float)((double)local_13c * dVar5);
    local_138 = (float)((double)local_138 * dVar5);
  }
  else {
    local_140 = *(float *)(param_6 + 0xbc);
    local_13c = *(float *)(param_6 + 0xc0);
    local_138 = *(float *)(param_6 + 0xc4);
  }
  FUN_80234484(&local_140,&local_110,&local_134);
  dVar5 = (double)local_134 * (double)local_134 + (double)local_130 * (double)local_130 +
          (double)local_12c * (double)local_12c;
  if ((double)FLOAT_80577ce8 <= dVar5) {
    dVar5 = FUN_802eff54(dVar5);
    local_134 = (float)((double)local_134 * dVar5);
    local_130 = (float)((double)local_130 * dVar5);
    local_12c = (float)((double)local_12c * dVar5);
  }
  local_74 = *(undefined4 *)(param_8 + 0xb4);
  *(float *)(param_8 + 0xcc) = local_134;
  local_84 = *(undefined4 *)(param_8 + 0xb0);
  local_94 = *(undefined4 *)(param_8 + 0xac);
  *(float *)(param_8 + 0xd0) = local_130;
  *(float *)(param_8 + 0xd4) = local_12c;
  local_9c = local_110;
  local_a0 = local_140;
  local_98 = local_134;
  local_90 = local_13c;
  local_8c = local_10c;
  local_88 = local_130;
  local_80 = local_138;
  local_7c = local_108;
  local_78 = local_12c;
  uVar3 = (uint)*(byte *)(param_8 + 0x9a);
  local_11c = *(float *)(param_8 + 0x40);
  local_118 = *(float *)(param_8 + 0x44);
  local_114 = *(float *)(param_8 + 0x48);
  if (uVar3 != 0) {
    local_70 = 0x43300000;
    local_11c = local_11c +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80577cf8);
    uStack_6c = uVar3;
  }
  uVar3 = (uint)*(byte *)(param_8 + 0x9b);
  if (uVar3 != 0) {
    local_70 = 0x43300000;
    local_118 = local_118 +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80577cf8);
    uStack_6c = uVar3;
  }
  uVar3 = (uint)*(byte *)(param_8 + 0x9c);
  if (uVar3 != 0) {
    local_70 = 0x43300000;
    local_114 = local_114 +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80577cf8);
    uStack_6c = uVar3;
  }
  iVar4 = *(int *)(param_8 + 200);
  local_11c = local_11c + *(float *)(iVar4 + 0x60);
  fVar1 = *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x38);
  local_118 = local_118 + *(float *)(iVar4 + 100);
  dVar5 = (double)(fVar1 * *(float *)(iVar4 + 0x58));
  uVar2 = *(ushort *)(*(int *)(iVar4 + 0x24) + 0x9c) & 0x6000;
  local_114 = local_114 + *(float *)(iVar4 + 0x68);
  if (uVar2 == 0x4000) {
    fVar1 = *(float *)(param_8 + 0x34) * *(float *)(param_8 + 0x38);
  }
  else {
    if (uVar2 < 0x4000) {
      if (uVar2 == 0x2000) {
        fVar1 = *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x3c);
        goto LAB_803312b4;
      }
    }
    else if (uVar2 == 0x6000) goto LAB_803312b4;
    fVar1 = *(float *)(param_8 + 0x34) * *(float *)(param_8 + 0x3c);
  }
LAB_803312b4:
  dVar7 = (double)(fVar1 * *(float *)(iVar4 + 0x5c));
  FUN_80320a58((double)local_118,&local_144,&local_148);
  dVar6 = (double)local_144;
  local_d0 = (float)((double)local_148 * dVar5);
  local_b0 = (float)(dVar6 * dVar5);
  local_a8 = (float)((double)local_148 * dVar7);
  local_cc = FLOAT_80577cf0;
  local_bc = FLOAT_80577cf4;
  local_c0 = FLOAT_80577cf0;
  local_c8 = (float)(-dVar6 * dVar7);
  local_b8 = FLOAT_80577cf0;
  local_b4 = FLOAT_80577cf0;
  local_a4 = (float)(param_2 - (double)(float)(param_1 * (double)local_b0)) -
             (float)(param_2 * (double)local_a8);
  local_c4 = (float)(param_1 - (double)(float)(param_1 * (double)local_d0)) +
             (float)(param_2 * (double)(float)(dVar6 * dVar7));
  local_ac = FLOAT_80577cf0;
  FUN_802337a0(&local_a0,&local_d0,afStack_100);
  local_124 = local_e4;
  local_128 = local_f4;
  local_120 = local_d4;
  *param_5 = local_f4;
  param_5[1] = local_e4;
  param_5[2] = local_d4;
  FUN_802f031c((float *)(param_5 + 3),afStack_100,(float *)&DAT_805705b0);
  FUN_802f031c((float *)(param_5 + 6),afStack_100,(float *)&DAT_805705c8);
  param_5[9] = (float)param_3;
  return;
}
