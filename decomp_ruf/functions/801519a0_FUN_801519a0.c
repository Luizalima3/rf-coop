// ===== 801519a0 FUN_801519a0 =====

/* WARNING: Removing unreachable block (ram,0x80151f48) */
/* WARNING: Removing unreachable block (ram,0x80151f40) */
/* WARNING: Removing unreachable block (ram,0x801519b8) */
/* WARNING: Removing unreachable block (ram,0x801519b0) */

void FUN_801519a0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_178;
  undefined4 local_174;
  undefined4 local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float fStack_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  undefined4 local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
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
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  iVar4 = *(int *)(param_1 + 0xd8);
  if (iVar4 == 2) {
    if (*(int *)(param_1 + 0xc0) < 1) {
      local_e4 = FLOAT_80574840;
      local_e0 = FLOAT_8057483c;
      local_dc = FLOAT_8057483c;
      local_f0 = FLOAT_80574844;
      local_ec = FLOAT_8057483c;
      local_e8 = FLOAT_8057483c;
      dVar9 = (double)*(float *)(param_1 + 0x2c);
      local_12c = FLOAT_80574840;
      local_128 = FLOAT_8057483c;
      local_124 = FLOAT_8057483c;
      dVar7 = FUN_80262704(dVar9);
      dVar8 = (double)(float)dVar7;
      dVar7 = FUN_80262b10(dVar9);
      local_e4 = (float)((double)local_12c * dVar8 +
                        (double)(float)((double)local_124 * (double)(float)dVar7));
      local_138 = local_f0;
      local_dc = (float)((double)local_12c * -(double)(float)dVar7 +
                        (double)(float)((double)local_124 * dVar8));
      local_134 = local_ec;
      dVar9 = (double)*(float *)(param_1 + 0x2c);
      local_130 = local_e8;
      dVar7 = FUN_80262704(dVar9);
      dVar8 = (double)(float)dVar7;
      dVar7 = FUN_80262b10(dVar9);
      local_f0 = (float)((double)local_138 * dVar8 +
                        (double)(float)((double)local_130 * (double)(float)dVar7));
      local_e8 = (float)((double)local_138 * -(double)(float)dVar7 +
                        (double)(float)((double)local_130 * dVar8));
      local_d8 = *(undefined4 *)(param_1 + 0xe0);
      local_d4 = *(undefined4 *)(param_1 + 0xe4);
      local_d0 = *(undefined4 *)(param_1 + 0xe8);
      local_cc = *(float *)(param_1 + 0xe0);
      local_c8 = *(undefined4 *)(param_1 + 0xe4);
      local_c4 = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_cc,&local_f0,&local_cc);
      local_c0 = *(undefined4 *)(param_1 + 0xe0);
      local_bc = *(undefined4 *)(param_1 + 0xe4);
      local_b8 = *(undefined4 *)(param_1 + 0xe8);
      local_b4 = *(float *)(param_1 + 0xe0);
      local_b0 = *(undefined4 *)(param_1 + 0xe4);
      local_ac = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_b4,&local_e4,&local_b4);
      local_a8 = *(undefined4 *)(param_1 + 0xe0);
      local_a4 = *(undefined4 *)(param_1 + 0xe4);
      local_a0 = *(undefined4 *)(param_1 + 0xe8);
      local_9c = *(float *)(param_1 + 0xe0);
      local_98 = *(undefined4 *)(param_1 + 0xe4);
      local_94 = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_9c,&local_f0,&local_9c);
      local_90 = *(undefined4 *)(param_1 + 0xe0);
      local_8c = *(undefined4 *)(param_1 + 0xe4);
      local_88 = *(undefined4 *)(param_1 + 0xe8);
      local_84 = *(float *)(param_1 + 0xe0);
      local_80 = *(undefined4 *)(param_1 + 0xe4);
      local_7c = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_84,&local_e4,&local_84);
      local_78 = *(undefined4 *)(param_1 + 0xe0);
      local_74 = *(undefined4 *)(param_1 + 0xe4);
      local_70 = *(undefined4 *)(param_1 + 0xe8);
      local_6c = *(float *)(param_1 + 0xe0);
      local_68 = *(undefined4 *)(param_1 + 0xe4);
      local_64 = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_6c,&local_f0,&local_6c);
      local_60 = *(undefined4 *)(param_1 + 0xe0);
      local_5c = *(undefined4 *)(param_1 + 0xe4);
      local_58 = *(undefined4 *)(param_1 + 0xe8);
      local_54 = *(float *)(param_1 + 0xe0);
      local_50 = *(undefined4 *)(param_1 + 0xe4);
      local_4c = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_54,&local_e4,&local_54);
      local_48 = *(undefined4 *)(param_1 + 0xe0);
      local_44 = *(undefined4 *)(param_1 + 0xe4);
      local_40 = *(undefined4 *)(param_1 + 0xe8);
      local_f4 = FLOAT_8057483c;
      local_f8 = FLOAT_8057483c;
      local_fc = FLOAT_8057483c;
      FUN_8004581c((double)*(float *)(param_1 + 0xdc),&local_fc,(int)&local_d8,0xc,0xd);
      *(float *)(param_1 + 0x10) = local_fc;
      fVar3 = FLOAT_8057484c;
      fVar1 = *(float *)(param_1 + 0xdc) + FLOAT_80574848;
      *(float *)(param_1 + 0x14) = local_f8;
      *(float *)(param_1 + 0x18) = local_f4;
      *(float *)(param_1 + 0xdc) = fVar1;
      fVar2 = FLOAT_8057483c;
      if (fVar3 <= fVar1) {
        *(undefined4 *)(param_1 + 0xd8) = 3;
        *(float *)(param_1 + 0xdc) = fVar2;
        FUN_801531a0(param_1,0);
      }
    }
    else {
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + -1;
    }
  }
  else if (iVar4 < 2) {
    if ((iVar4 != 0) && (-1 < iVar4)) {
      FUN_80234380((float *)(param_1 + 0x10),(float *)(param_1 + 0x40),(float *)(param_1 + 0x10));
      FUN_80234380((float *)(param_1 + 0x40),(float *)(param_1 + 0x4c),(float *)(param_1 + 0x40));
      dVar7 = (double)FUN_80089fc8((double)*(float *)(param_1 + 0x10),
                                   (double)*(float *)(param_1 + 0x18),
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      if ((float)((double)FLOAT_80574838 + dVar7) < *(float *)(param_1 + 0x14)) {
        *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
      }
      else {
        *(undefined4 *)(param_1 + 0xbc) = 0;
      }
      fVar1 = FLOAT_8057483c;
      if (*(int *)(param_1 + 0xbc) < 1) {
        *(undefined4 *)(param_1 + 0xd8) = 2;
        *(float *)(param_1 + 0xdc) = fVar1;
        *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x18);
        FUN_80152a04(&local_114,param_1);
        *(float *)(param_1 + 0xec) = local_114;
        *(undefined4 *)(param_1 + 0xf0) = local_110;
        *(undefined4 *)(param_1 + 0xf4) = local_10c;
        *(undefined4 *)(param_1 + 0xc0) = 0x14;
      }
    }
  }
  else if (iVar4 == 4) {
    FUN_80152a04(&local_120,param_1);
    *(float *)(param_1 + 0x10) = local_120;
    *(undefined4 *)(param_1 + 0x14) = local_11c;
    *(undefined4 *)(param_1 + 0x18) = local_118;
  }
  else if (iVar4 < 4) {
    local_100 = FLOAT_8057483c;
    local_104 = FLOAT_8057483c;
    local_108 = FLOAT_8057483c;
    pfVar6 = &local_16c;
    if (pfVar6 < &fStack_13c) {
      uVar5 = (uint)((int)&local_134 + (3 - (int)pfVar6)) / 0xc;
      do {
        pfVar6[2] = FLOAT_8057483c;
        pfVar6[1] = FLOAT_8057483c;
        *pfVar6 = FLOAT_8057483c;
        pfVar6 = pfVar6 + 3;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    local_178 = *(float *)(param_1 + 0xe0);
    local_174 = *(undefined4 *)(param_1 + 0xe4);
    local_170 = *(undefined4 *)(param_1 + 0xe8);
    local_160 = *(undefined4 *)(param_1 + 0xec);
    local_15c = *(undefined4 *)(param_1 + 0xf0);
    local_158 = *(undefined4 *)(param_1 + 0xf4);
    local_16c = local_178;
    local_168 = local_174;
    local_164 = local_170;
    local_154 = local_160;
    local_150 = local_15c;
    local_14c = local_158;
    local_148 = local_160;
    local_144 = local_15c;
    FUN_8004581c((double)*(float *)(param_1 + 0xdc),&local_108,(int)&local_178,0xc,5);
    fVar2 = FLOAT_8057484c;
    fVar1 = (float)((double)*(float *)(param_1 + 0xdc) + DOUBLE_80574850);
    *(float *)(param_1 + 0xdc) = fVar1;
    *(float *)(param_1 + 0x10) = local_108;
    *(float *)(param_1 + 0x14) = local_104;
    *(float *)(param_1 + 0x18) = local_100;
    if (fVar2 <= fVar1) {
      *(undefined4 *)(param_1 + 0xd8) = 4;
      *(undefined1 *)(param_1 + 1) = 0;
    }
  }
  return;
}
