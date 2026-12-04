// ===== 80321e2c FUN_80321e2c =====

/* WARNING: Removing unreachable block (ram,0x80322144) */
/* WARNING: Removing unreachable block (ram,0x8032213c) */
/* WARNING: Removing unreachable block (ram,0x80322134) */
/* WARNING: Removing unreachable block (ram,0x8032212c) */
/* WARNING: Removing unreachable block (ram,0x80322124) */
/* WARNING: Removing unreachable block (ram,0x8032211c) */
/* WARNING: Removing unreachable block (ram,0x80322114) */
/* WARNING: Removing unreachable block (ram,0x8032210c) */
/* WARNING: Removing unreachable block (ram,0x80322104) */
/* WARNING: Removing unreachable block (ram,0x80321e7c) */
/* WARNING: Removing unreachable block (ram,0x80321e74) */
/* WARNING: Removing unreachable block (ram,0x80321e6c) */
/* WARNING: Removing unreachable block (ram,0x80321e64) */
/* WARNING: Removing unreachable block (ram,0x80321e5c) */
/* WARNING: Removing unreachable block (ram,0x80321e54) */
/* WARNING: Removing unreachable block (ram,0x80321e4c) */
/* WARNING: Removing unreachable block (ram,0x80321e44) */
/* WARNING: Removing unreachable block (ram,0x80321e3c) */

void FUN_80321e2c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                 float *param_6,uint param_7,undefined4 param_8)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  double extraout_f1;
  double in_f23;
  double dVar5;
  double in_f24;
  double dVar6;
  double in_f25;
  double dVar7;
  double in_f26;
  double dVar8;
  double in_f27;
  double dVar9;
  double in_f28;
  double dVar10;
  double in_f29;
  double dVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  undefined4 local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  uint uStack_d4;
  undefined4 local_d0;
  uint uStack_cc;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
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
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  uVar14 = FUN_802559f0();
  uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar3 = (int)uVar14;
  local_d8 = 0x43300000;
  local_d0 = 0x43300000;
  if (0 < param_4) {
    dVar11 = (double)FLOAT_80577a58;
    dVar13 = (double)FLOAT_80577a60;
    dVar5 = (double)FLOAT_80577a5c;
    dVar6 = (double)FLOAT_80577a64;
    dVar7 = (double)FLOAT_80577a68;
    dVar8 = extraout_f1;
    dVar10 = DOUBLE_80577a70;
    dVar12 = DOUBLE_80577a78;
    for (uVar4 = 0; (int)uVar4 < param_4; uVar4 = uVar4 + 1) {
      if ((param_5 & 0x20000) == 0) {
        uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
        uStack_d4 = uVar2 >> 0x10;
        *(uint *)(iVar3 + 0xec) = uVar2;
        dVar9 = (double)(float)((double)(float)((double)CONCAT44(local_d8,uStack_d4) - dVar10) /
                               dVar11);
      }
      else if (param_4 < 2) {
        dVar9 = (double)FLOAT_80577a5c;
      }
      else {
        uStack_cc = uVar4 ^ 0x80000000;
        uStack_d4 = param_4 - 1U ^ 0x80000000;
        dVar9 = (double)((float)((double)(CONCAT44(local_d0,uVar4) ^ 0x80000000) - dVar12) /
                        (float)((double)(CONCAT44(local_d8,param_4 - 1U) ^ 0x80000000) - dVar12));
      }
      if ((param_5 & 0x4000000) != 0) {
        dVar9 = (double)(float)(dVar9 - dVar13);
      }
      dVar9 = (double)(float)(dVar9 * (double)*param_6);
      FUN_80320a58((double)param_6[1],&local_124,&local_128);
      FUN_80320a58((double)param_6[2],&local_12c,&local_130);
      FUN_80320a58((double)param_6[3],&local_134,&local_138);
      local_f0 = (float)dVar5;
      local_f4 = (float)(dVar9 * (double)(local_128 * local_130));
      local_ec = (float)dVar6;
      local_e0 = (float)(dVar9 * (double)(-local_138 * local_124 + local_134 * local_128 * local_12c
                                         ));
      local_fc = (float)(dVar9 * (double)(local_12c * local_128 * local_138 + local_124 * local_134)
                        );
      local_e8 = (float)dVar5;
      local_f8 = (float)dVar5;
      local_e4 = local_fc;
      local_dc = local_f4;
      FUN_80321050(uVar1,&local_108,iVar3,&local_e4,&local_f0,&local_e4,&local_fc);
      uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
      uStack_cc = uVar2 >> 0x10;
      *(uint *)(iVar3 + 0xec) = uVar2;
      dVar9 = (double)(float)((double)(float)((double)CONCAT44(local_d0,uStack_cc) - dVar10) /
                             dVar11);
      local_120 = local_108;
      local_11c = local_104;
      local_118 = local_100;
      local_114 = local_e4;
      local_110 = local_e0;
      local_10c = local_dc;
      uVar2 = FUN_80321518(dVar8,uVar1,param_7,iVar3);
      uStack_d4 = (int)*(char *)(iVar3 + 0x67) ^ 0x80000000;
      (**(code **)(*(int *)(param_3 + 0x1c) + 0x14))
                ((double)(float)(dVar6 + (double)(float)((double)(float)(dVar7 * (double)(float)((
                                                  double)(CONCAT44(local_d8,(int)*(char *)(iVar3 + 
                                                  0x67)) ^ 0x80000000) - dVar12)) * dVar9)),param_3,
                 uVar2 & 0xffff,&local_114,&local_120,param_8,iVar3 + 0xfc,
                 *(undefined4 *)(iVar3 + 0xf8),*(undefined2 *)(iVar3 + 0xe8));
    }
  }
  FUN_80255a3c();
  return;
}
