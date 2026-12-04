// ===== 8020c130 FUN_8020c130 =====

/* WARNING: Removing unreachable block (ram,0x8020c4e4) */
/* WARNING: Removing unreachable block (ram,0x8020c208) */
/* WARNING: Removing unreachable block (ram,0x8020c204) */
/* WARNING: Removing unreachable block (ram,0x8020c200) */
/* WARNING: Removing unreachable block (ram,0x8020c1fc) */
/* WARNING: Removing unreachable block (ram,0x8020c1e0) */
/* WARNING: Removing unreachable block (ram,0x8020c1dc) */
/* WARNING: Removing unreachable block (ram,0x8020c1d8) */
/* WARNING: Removing unreachable block (ram,0x8020c1d4) */
/* WARNING: Removing unreachable block (ram,0x8020c140) */

undefined4 FUN_8020c130(int *param_1)

{
  float fVar1;
  double dVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  short local_84;
  undefined2 local_82;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined2 local_66;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar5 = *param_1;
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_8004cdec(&local_15c);
    dVar6 = (double)*(float *)(iVar5 + 0x18);
    iVar5 = FUN_8004dfc4((double)(float)param_1[1],(int)&local_15c,iVar5);
    if (iVar5 == -1) {
      param_1[1] = (int)FLOAT_805767a8;
    }
    uVar4 = FUN_8003c9c8();
    dVar2 = DOUBLE_805767b8;
    param_1[1] = (int)(FLOAT_805767ac *
                       (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_805767b8) +
                      (float)param_1[1]);
    iVar5 = DAT_805710e0 * 0x6d0;
    *(int *)(&DAT_803d19fc + iVar5) = local_158;
    *(int *)(&DAT_803d1a00 + iVar5) = local_154;
    *(int *)(&DAT_803d1a04 + iVar5) = local_150;
    fVar1 = FLOAT_805767b0;
    *(int *)(&DAT_803d1a08 + iVar5) = local_14c;
    *(int *)(&DAT_803d1a0c + iVar5) = local_148;
    *(int *)(&DAT_803d1a10 + iVar5) = local_144;
    *(float *)(&DAT_803d1a14 + iVar5) =
         fVar1 * (float)((double)CONCAT44(0x43300000,(int)local_84 ^ 0x80000000) - dVar2);
    param_1[4] = local_15c;
    param_1[5] = local_158;
    param_1[6] = local_154;
    param_1[7] = local_150;
    param_1[8] = local_14c;
    param_1[9] = local_148;
    param_1[10] = local_144;
    param_1[0xb] = local_140;
    param_1[0xc] = local_13c;
    param_1[0xd] = local_138;
    param_1[0xe] = local_134;
    param_1[0xf] = local_130;
    param_1[0x10] = local_12c;
    param_1[0x11] = local_128;
    param_1[0x12] = local_124;
    param_1[0x13] = local_120;
    param_1[0x14] = local_11c;
    param_1[0x15] = local_118;
    param_1[0x16] = local_114;
    param_1[0x17] = local_110;
    param_1[0x18] = local_10c;
    param_1[0x19] = local_108;
    param_1[0x1a] = local_104;
    param_1[0x1b] = local_100;
    param_1[0x1c] = local_fc;
    param_1[0x1d] = local_f8;
    param_1[0x1e] = local_f4;
    param_1[0x1f] = local_f0;
    param_1[0x20] = local_ec;
    param_1[0x21] = local_e8;
    param_1[0x22] = local_e4;
    param_1[0x23] = local_e0;
    param_1[0x24] = local_dc;
    param_1[0x25] = local_d8;
    param_1[0x26] = local_d4;
    param_1[0x27] = local_d0;
    param_1[0x28] = local_cc;
    param_1[0x29] = local_c8;
    param_1[0x2a] = local_c4;
    param_1[0x2b] = local_c0;
    param_1[0x2c] = local_bc;
    param_1[0x2d] = local_b8;
    param_1[0x2e] = local_b4;
    param_1[0x2f] = local_b0;
    param_1[0x30] = local_ac;
    param_1[0x31] = local_a8;
    param_1[0x32] = local_a4;
    param_1[0x33] = local_a0;
    param_1[0x34] = local_9c;
    param_1[0x35] = local_98;
    param_1[0x36] = local_94;
    param_1[0x37] = local_90;
    param_1[0x38] = local_8c;
    param_1[0x39] = local_88;
    *(short *)(param_1 + 0x3a) = local_84;
    *(undefined2 *)((int)param_1 + 0xea) = local_82;
    param_1[0x3b] = local_80;
    param_1[0x3c] = local_7c;
    param_1[0x3d] = local_78;
    param_1[0x3e] = local_74;
    param_1[0x3f] = local_70;
    *(undefined2 *)(param_1 + 0x40) = local_6c;
    *(undefined2 *)((int)param_1 + 0x102) = local_6a;
    *(undefined2 *)(param_1 + 0x41) = local_68;
    *(undefined2 *)((int)param_1 + 0x106) = local_66;
    param_1[0x42] = local_64;
    param_1[0x43] = local_60;
    param_1[0x44] = local_5c;
    param_1[0x45] = local_58;
    param_1[0x46] = local_54;
    param_1[0x47] = local_50;
    param_1[0x48] = local_4c;
    param_1[0x49] = local_48;
    param_1[0x4a] = local_44;
    param_1[0x4b] = local_40;
    param_1[0x4c] = local_3c;
    param_1[0x4d] = local_38;
    param_1[0x4e] = local_34;
    param_1[0x4f] = local_30;
    param_1[0x50] = local_2c;
    if ((double)(float)param_1[1] < dVar6) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
