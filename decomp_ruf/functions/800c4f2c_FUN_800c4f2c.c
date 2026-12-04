// ===== 800c4f2c FUN_800c4f2c =====

/* WARNING: Removing unreachable block (ram,0x800c54f8) */
/* WARNING: Removing unreachable block (ram,0x800c54f0) */
/* WARNING: Removing unreachable block (ram,0x800c4f44) */
/* WARNING: Removing unreachable block (ram,0x800c4f3c) */

void FUN_800c4f2c(void)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  int local_198;
  float local_194;
  undefined4 local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  int local_104;
  int local_100;
  int local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  int local_e4;
  int local_e0;
  int local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  int local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_7c;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  piVar3 = (int *)FUN_80255a04();
  piVar3[0xa4] = 0;
  piVar3[0x298] = 1;
  piVar3[0x297] = 1;
  FUN_80065210((int)piVar3);
  FUN_800bf1d4((double)FLOAT_80572eac,piVar3,1,1);
  uVar4 = piVar3[0x27];
  if ((int)(uVar4 << 2 | uVar4 >> 0x1e) < 0) {
    piVar3[0x27] = uVar4 & 0xdfffffff;
  }
  piVar2 = DAT_80571140;
  if (DAT_80571140 != (int *)0x0) {
    piVar3[0x24] = DAT_804890c8;
    piVar3[0x25] = DAT_804890cc;
    piVar3[0x26] = DAT_804890d0;
    piVar2[0x24] = DAT_804890c8;
    piVar2[0x25] = DAT_804890cc;
    piVar2[0x26] = DAT_804890d0;
    FUN_800b2e68((int)piVar2);
    FUN_800b0050((int)piVar2,0);
    dVar7 = (double)(**(code **)(*piVar2 + 0x2c))(piVar2);
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
    local_128 = *pfVar5;
    local_124 = pfVar5[1];
    local_120 = pfVar5[2];
    local_134 = DAT_80489164;
    local_130 = DAT_80489168;
    local_12c = DAT_8048916c;
    FUN_802343c8((double)(FLOAT_80572eb8 * ((float)piVar2[0x2c] + (float)piVar3[0x2c])),&local_134,
                 &local_134);
    local_188 = local_134;
    local_184 = local_130;
    local_180 = local_12c;
    dVar8 = FUN_80262704(dVar7);
    dVar9 = (double)(float)dVar8;
    dVar8 = FUN_80262b10(dVar7);
    local_140 = local_128;
    local_134 = (float)((double)local_188 * dVar9 +
                       (double)(float)((double)local_180 * (double)(float)dVar8));
    local_13c = local_124;
    local_12c = (float)((double)local_188 * -(double)(float)dVar8 +
                       (double)(float)((double)local_180 * dVar9));
    local_138 = local_120;
    FUN_80234380(&local_140,&local_134,&local_140);
    bVar1 = false;
    dVar8 = (double)FUN_8008a2fc((double)local_140,(double)local_138,
                                 (double)(FLOAT_80572f10 + local_13c),
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,&local_198,1);
    if ((double)FLOAT_80572f14 != dVar8) {
      local_154 = (float)((double)FLOAT_80572f18 + dVar8);
      local_a0 = FLOAT_80572eac;
      local_a4 = FLOAT_80572eac;
      local_a8 = FLOAT_80572eac;
      local_68 = FLOAT_80572eac;
      local_6c = FLOAT_80572eac;
      local_70 = FLOAT_80572eac;
      local_b0 = 0;
      local_9c = DAT_804890c8;
      local_98 = DAT_804890cc;
      local_94 = DAT_804890d0;
      local_7c = DAT_804890c8;
      local_78 = DAT_804890cc;
      local_74 = DAT_804890d0;
      local_4c = 0;
      local_54 = 0;
      local_50 = 0;
      local_ac = FLOAT_80572f1c;
      local_58 = FLOAT_80572eac;
      local_5c = FLOAT_80572eac;
      local_60 = FLOAT_80572eac;
      local_64 = FLOAT_80572eac;
      local_84 = FLOAT_80572eac;
      local_88 = FLOAT_80572eac;
      local_8c = FLOAT_80572eac;
      local_90 = FLOAT_80572eac;
      local_14c = local_140;
      local_144 = local_138;
      local_158 = local_128;
      local_150 = local_120;
      local_148 = local_154;
      local_13c = local_154;
      iVar6 = FUN_8008c458(&DAT_8046d8c8,&local_b0,&local_158,&local_14c,local_198,1);
      if ((iVar6 == 0) &&
         (iVar6 = FUN_8008c2a8(-0x7fb92738,&local_158,&local_14c,(undefined4 *)0x0), iVar6 == 0)) {
        piVar3[0x21] = (int)local_140;
        piVar3[0x22] = (int)local_13c;
        piVar3[0x23] = (int)local_138;
        piVar3[1] = (int)local_140;
        piVar3[2] = (int)local_13c;
        piVar3[3] = (int)local_138;
        (**(code **)(*piVar3 + 0x24))(dVar7,piVar3);
        bVar1 = true;
      }
    }
    if (!bVar1) {
      local_134 = DAT_80489158;
      local_130 = DAT_8048915c;
      local_12c = DAT_80489160;
      FUN_802343c8((double)(FLOAT_80572eb8 * ((float)piVar2[0x2c] + (float)piVar3[0x2c])),&local_134
                   ,&local_134);
      local_194 = local_134;
      local_190 = local_130;
      local_18c = local_12c;
      dVar8 = FUN_80262704(dVar7);
      dVar9 = (double)(float)dVar8;
      dVar8 = FUN_80262b10(dVar7);
      local_17c = local_128;
      local_134 = (float)((double)local_194 * dVar9 +
                         (double)(float)((double)local_18c * (double)(float)dVar8));
      local_178 = local_124;
      local_12c = (float)((double)local_194 * -(double)(float)dVar8 +
                         (double)(float)((double)local_18c * dVar9));
      local_174 = local_120;
      FUN_80234380(&local_17c,&local_134,&local_17c);
      local_140 = local_17c;
      local_13c = local_178;
      local_138 = local_174;
      dVar8 = (double)FUN_8008a2fc((double)local_17c,(double)local_174,
                                   (double)(FLOAT_80572f10 + local_178),
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,&local_198,1);
      if ((double)FLOAT_80572f14 != dVar8) {
        local_16c = (float)((double)FLOAT_80572f18 + dVar8);
        local_108 = FLOAT_80572eac;
        local_10c = FLOAT_80572eac;
        local_110 = FLOAT_80572eac;
        local_d0 = FLOAT_80572eac;
        local_d4 = FLOAT_80572eac;
        local_d8 = FLOAT_80572eac;
        local_118 = 0;
        local_104 = DAT_804890c8;
        local_100 = DAT_804890cc;
        local_fc = DAT_804890d0;
        local_e4 = DAT_804890c8;
        local_e0 = DAT_804890cc;
        local_dc = DAT_804890d0;
        local_b4 = 0;
        local_bc = 0;
        local_b8 = 0;
        local_114 = FLOAT_80572f1c;
        local_c0 = FLOAT_80572eac;
        local_c4 = FLOAT_80572eac;
        local_c8 = FLOAT_80572eac;
        local_cc = FLOAT_80572eac;
        local_ec = FLOAT_80572eac;
        local_f0 = FLOAT_80572eac;
        local_f4 = FLOAT_80572eac;
        local_f8 = FLOAT_80572eac;
        local_164 = local_140;
        local_15c = local_138;
        local_170 = local_128;
        local_168 = local_120;
        local_160 = local_16c;
        local_13c = local_16c;
        iVar6 = FUN_8008c458(&DAT_8046d8c8,&local_118,&local_170,&local_164,local_198,1);
        if ((iVar6 == 0) &&
           (iVar6 = FUN_8008c2a8(-0x7fb92738,&local_170,&local_164,(undefined4 *)0x0), iVar6 == 0))
        {
          piVar3[0x21] = (int)local_140;
          piVar3[0x22] = (int)local_13c;
          piVar3[0x23] = (int)local_138;
          piVar3[1] = (int)local_140;
          piVar3[2] = (int)local_13c;
          piVar3[3] = (int)local_138;
          (**(code **)(*piVar3 + 0x24))(dVar7,piVar3);
        }
      }
    }
  }
  FUN_80255a50();
  return;
}
