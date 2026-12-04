// ===== 80062af4 FUN_80062af4 =====

void FUN_80062af4(void)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;
  float local_188;
  float local_184;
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
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_e8;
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
  undefined4 local_8c;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_24;
  int local_20;
  int *local_1c;
  
  uVar6 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar6 >> 0x20);
  pfVar5 = (float *)uVar6;
  if ((-1 < (int)(piVar1[0x27] << 2 | (uint)piVar1[0x27] >> 0x1e)) &&
     (((DAT_8057118c & 0x10000) != 0 || (piVar1[0x2e] == 2)))) {
    local_f8 = *pfVar5;
    local_f4 = pfVar5[1];
    local_f0 = pfVar5[2];
    local_70 = FLOAT_80572550;
    local_74 = FLOAT_80572550;
    local_78 = FLOAT_80572550;
    local_38 = FLOAT_80572550;
    local_3c = FLOAT_80572550;
    local_40 = FLOAT_80572550;
    local_80 = 0;
    local_6c = DAT_804890c8;
    local_68 = DAT_804890cc;
    local_64 = DAT_804890d0;
    local_4c = DAT_804890c8;
    local_48 = DAT_804890cc;
    local_44 = DAT_804890d0;
    local_24 = 0;
    local_20 = 0;
    local_7c = FLOAT_8057256c;
    local_28 = FLOAT_80572550;
    local_2c = FLOAT_80572550;
    local_30 = FLOAT_80572550;
    local_34 = FLOAT_80572550;
    local_54 = FLOAT_80572550;
    local_58 = FLOAT_80572550;
    local_5c = FLOAT_80572550;
    local_60 = FLOAT_80572550;
    local_1c = piVar1;
    uVar2 = FUN_80063010(piVar1,&local_80,&local_f8);
    if (uVar2 != 0) {
      (**(code **)(*piVar1 + 0x6c))(piVar1,&local_80);
      if (local_20 == 0) {
        if ((int)(piVar1[0x27] << 3 | (uint)piVar1[0x27] >> 0x1d) < 0) {
          pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
          *pfVar5 = *pfVar3;
          pfVar5[1] = pfVar3[1];
          pfVar5[2] = pfVar3[2];
        }
        else {
          uVar2 = countLeadingZeros((uint)(ABS(local_4c - DAT_804890c8) < FLOAT_80572574));
          uVar2 = uVar2 >> 5;
          if (uVar2 == 0) {
            uVar2 = countLeadingZeros((uint)(ABS(local_48 - DAT_804890cc) < FLOAT_80572574));
            uVar2 = uVar2 >> 5;
          }
          if (uVar2 == 0) {
            uVar2 = countLeadingZeros((uint)(ABS(local_44 - DAT_804890d0) < FLOAT_80572574));
            uVar2 = uVar2 >> 5;
          }
          if (uVar2 == 0) {
            pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
            local_128 = *pfVar5;
            local_124 = pfVar5[1];
            local_120 = pfVar5[2];
            FUN_802343a4(&local_128,pfVar3,&local_128);
            local_188 = local_128;
            local_184 = local_124;
            local_180 = local_120;
            FUN_800630c0(piVar1,pfVar5,&local_188,(int)&local_80,(int)&local_f8);
          }
          else {
            pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
            local_110 = *pfVar5;
            local_10c = pfVar5[1];
            local_108 = pfVar5[2];
            FUN_802343a4(&local_110,pfVar3,&local_110);
            local_11c = local_110;
            local_118 = local_10c;
            local_114 = local_108;
            local_170 = local_110;
            local_16c = local_10c;
            local_168 = local_108;
            iVar4 = FUN_800630c0(piVar1,pfVar5,&local_170,(int)&local_80,(int)&local_f8);
            if (iVar4 == 0) {
              local_6c = local_4c;
              local_68 = local_48;
              local_64 = local_44;
              local_17c = local_11c;
              local_178 = local_118;
              local_174 = local_114;
              FUN_800630c0(piVar1,pfVar5,&local_17c,(int)&local_80,(int)&local_f8);
            }
          }
        }
      }
      else {
        local_d8 = FLOAT_80572550;
        local_dc = FLOAT_80572550;
        local_e0 = FLOAT_80572550;
        local_a0 = FLOAT_80572550;
        local_a4 = FLOAT_80572550;
        local_a8 = FLOAT_80572550;
        local_e8 = 0;
        local_d4 = DAT_804890c8;
        local_d0 = DAT_804890cc;
        local_cc = DAT_804890d0;
        local_b4 = DAT_804890c8;
        local_b0 = DAT_804890cc;
        local_ac = DAT_804890d0;
        local_8c = 0;
        local_88 = 0;
        local_e4 = FLOAT_8057256c;
        local_90 = FLOAT_80572550;
        local_94 = FLOAT_80572550;
        local_98 = FLOAT_80572550;
        local_9c = FLOAT_80572550;
        local_bc = FLOAT_80572550;
        local_c0 = FLOAT_80572550;
        local_c4 = FLOAT_80572550;
        local_c8 = FLOAT_80572550;
        local_140 = local_6c;
        local_13c = local_68;
        local_138 = local_64;
        local_84 = piVar1;
        FUN_802343c8((double)(float)piVar1[0x2c],&local_140,&local_140);
        local_134 = local_140;
        local_130 = local_13c;
        local_12c = local_138;
        FUN_802343c8((double)FLOAT_80572570,&local_134,&local_134);
        local_104 = local_78;
        local_100 = local_74;
        local_fc = local_70;
        FUN_80234380(&local_104,&local_134,&local_104);
        uVar2 = FUN_80063010(piVar1,&local_e8,&local_104);
        if (uVar2 == 0) {
          *pfVar5 = local_104;
          pfVar5[1] = local_100;
          pfVar5[2] = local_fc;
        }
        else {
          local_164 = local_d4;
          local_160 = local_d0;
          local_15c = local_cc;
          FUN_802343c8((double)(float)piVar1[0x2c],&local_164,&local_164);
          local_158 = local_164;
          local_154 = local_160;
          local_150 = local_15c;
          FUN_802343c8((double)FLOAT_80572570,&local_158,&local_158);
          local_14c = local_e0;
          local_148 = local_dc;
          local_144 = local_d8;
          FUN_80234380(&local_14c,&local_158,&local_14c);
          *pfVar5 = local_14c;
          pfVar5[1] = local_148;
          pfVar5[2] = local_144;
        }
      }
    }
  }
  FUN_80255a58();
  return;
}
