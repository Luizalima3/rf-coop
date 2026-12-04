// ===== 8007038c FUN_8007038c =====

void FUN_8007038c(int param_1)

{
  float fVar1;
  int iVar2;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined4 local_12c;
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
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      FUN_8007091c(param_1);
    }
    else {
      iVar2 = FUN_80031cf8(*(int *)(*(int *)(param_1 + 0x7c) + 0x70),*(uint *)(param_1 + 0x80));
      local_88 = FLOAT_8057270c;
      fVar1 = FLOAT_80572708;
      if (iVar2 == 0) {
        FUN_8007091c(param_1);
      }
      else if (*(int *)(param_1 + 0x9c) == 0) {
        *(float *)(param_1 + 0x50) = FLOAT_8057270c;
        *(float *)(param_1 + 0x40) = fVar1;
        *(float *)(param_1 + 0x60) = local_88;
        *(float *)(param_1 + 0x44) = local_88;
        *(float *)(param_1 + 0x54) = fVar1;
        *(float *)(param_1 + 100) = local_88;
        *(float *)(param_1 + 0x48) = local_88;
        *(float *)(param_1 + 0x58) = local_88;
        *(float *)(param_1 + 0x68) = fVar1;
        *(float *)(param_1 + 0x4c) = local_88;
        *(float *)(param_1 + 0x5c) = local_88;
        *(float *)(param_1 + 0x6c) = local_88;
        local_78 = local_88;
        local_94 = local_88;
        local_74 = local_88;
        local_90 = local_88;
        local_80 = local_88;
        local_8c = local_88;
        local_7c = local_88;
        local_6c = local_88;
        local_98 = *(float *)(param_1 + 0x1c);
        local_84 = *(undefined4 *)(param_1 + 0x20);
        local_70 = *(undefined4 *)(param_1 + 0x24);
        FUN_802337a0(&local_98,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        if (*(int *)(param_1 + 0x98) == 0) {
          local_118 = FLOAT_8057270c;
          local_128 = FLOAT_80572708;
          local_108 = FLOAT_8057270c;
          local_124 = FLOAT_8057270c;
          local_114 = FLOAT_80572708;
          local_104 = FLOAT_8057270c;
          local_120 = FLOAT_8057270c;
          local_110 = FLOAT_8057270c;
          local_100 = FLOAT_80572708;
          local_11c = FLOAT_8057270c;
          local_10c = FLOAT_8057270c;
          local_fc = FLOAT_8057270c;
          FUN_80233a2c((double)*(float *)(param_1 + 0x10),&local_128,'x');
          FUN_802337a0(&local_128,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
          local_e8 = FLOAT_8057270c;
          local_f8 = FLOAT_80572708;
          local_d8 = FLOAT_8057270c;
          local_f4 = FLOAT_8057270c;
          local_e4 = FLOAT_80572708;
          local_d4 = FLOAT_8057270c;
          local_f0 = FLOAT_8057270c;
          local_e0 = FLOAT_8057270c;
          local_d0 = FLOAT_80572708;
          local_ec = FLOAT_8057270c;
          local_dc = FLOAT_8057270c;
          local_cc = FLOAT_8057270c;
          FUN_80233a2c((double)*(float *)(param_1 + 0x14),&local_f8,'y');
          FUN_802337a0(&local_f8,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
          local_b8 = FLOAT_8057270c;
          local_c8 = FLOAT_80572708;
          local_a8 = FLOAT_8057270c;
          local_c4 = FLOAT_8057270c;
          local_b4 = FLOAT_80572708;
          local_a4 = FLOAT_8057270c;
          local_c0 = FLOAT_8057270c;
          local_b0 = FLOAT_8057270c;
          local_a0 = FLOAT_80572708;
          local_bc = FLOAT_8057270c;
          local_ac = FLOAT_8057270c;
          local_9c = FLOAT_8057270c;
          FUN_80233a2c((double)*(float *)(param_1 + 0x18),&local_c8,'z');
          FUN_802337a0(&local_c8,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        }
        else {
          local_28 = FLOAT_8057270c;
          local_38 = FLOAT_80572708;
          local_18 = FLOAT_8057270c;
          local_34 = FLOAT_8057270c;
          local_24 = FLOAT_80572708;
          local_14 = FLOAT_8057270c;
          local_30 = FLOAT_8057270c;
          local_20 = FLOAT_8057270c;
          local_10 = FLOAT_80572708;
          local_2c = FLOAT_8057270c;
          local_1c = FLOAT_8057270c;
          local_c = FLOAT_8057270c;
          FUN_80233d84(&local_38,(float *)(param_1 + 0x88));
          local_58 = FLOAT_8057270c;
          local_68 = FLOAT_80572708;
          local_48 = FLOAT_8057270c;
          local_64 = FLOAT_8057270c;
          local_54 = FLOAT_80572708;
          local_44 = FLOAT_8057270c;
          local_60 = FLOAT_8057270c;
          local_50 = FLOAT_8057270c;
          local_40 = FLOAT_80572708;
          local_5c = FLOAT_8057270c;
          local_4c = FLOAT_8057270c;
          local_3c = FLOAT_8057270c;
          FUN_802337a0(&local_38,(float *)(param_1 + 0x40),&local_68);
          *(float *)(param_1 + 0x40) = local_68;
          *(float *)(param_1 + 0x44) = local_64;
          *(float *)(param_1 + 0x48) = local_60;
          *(float *)(param_1 + 0x4c) = local_5c;
          *(float *)(param_1 + 0x50) = local_58;
          *(float *)(param_1 + 0x54) = local_54;
          *(float *)(param_1 + 0x58) = local_50;
          *(float *)(param_1 + 0x5c) = local_4c;
          *(float *)(param_1 + 0x60) = local_48;
          *(float *)(param_1 + 100) = local_44;
          *(float *)(param_1 + 0x68) = local_40;
          *(float *)(param_1 + 0x6c) = local_3c;
        }
        local_148 = FLOAT_8057270c;
        local_158 = FLOAT_80572708;
        local_138 = FLOAT_8057270c;
        local_154 = FLOAT_8057270c;
        local_144 = FLOAT_80572708;
        local_134 = FLOAT_8057270c;
        local_150 = FLOAT_8057270c;
        local_140 = FLOAT_8057270c;
        local_130 = FLOAT_80572708;
        local_14c = *(undefined4 *)(param_1 + 4);
        local_13c = *(undefined4 *)(param_1 + 8);
        local_12c = *(undefined4 *)(param_1 + 0xc);
        FUN_802337a0(&local_158,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        FUN_802337a0(*(float **)(iVar2 + 0x50),(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        FUN_800315c0(*(float **)(param_1 + 0x70),(float *)(param_1 + 0x40));
      }
      else {
        FUN_80070760(param_1,*(int *)(*(int *)(param_1 + 0x7c) + 0x70),*(int *)(param_1 + 0xa4),
                     *(int *)(param_1 + 0x9c));
        if (*(int *)(param_1 + 0xa0) != 0) {
          FUN_80070760(param_1,*(int *)(*(int *)(param_1 + 0x7c) + 0x70),*(int *)(param_1 + 0xa8),
                       *(int *)(param_1 + 0xa0));
        }
        FUN_800315c0(*(float **)(param_1 + 0x70),(float *)(param_1 + 0x40));
      }
    }
  }
  return;
}
