// ===== 800f00b0 FUN_800f00b0 =====

void FUN_800f00b0(float *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float local_118;
  undefined4 local_114;
  undefined4 local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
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
  float local_84;
  float local_80;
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
  
  local_14 = FLOAT_80573ad8;
  local_18 = FLOAT_80573ad8;
  local_1c = FLOAT_80573ad8;
  if (((uint)param_2[7] & 0x40) == 0x40) {
    FUN_800f1804((int)param_2);
  }
  fVar3 = param_2[7];
  if (((uint)fVar3 & 0x80) == 0x80) {
    FUN_800f197c(&local_28);
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
  }
  else if (((uint)fVar3 & 0x100) == 0x100) {
    FUN_800f1874(&local_34,(int)param_2);
    *param_1 = local_34;
    param_1[1] = local_30;
    param_1[2] = local_2c;
  }
  else if (((uint)fVar3 & 0x40000) == 0x40000) {
    FUN_800f0860(&local_40,(int)param_2);
    *param_1 = local_40;
    param_1[1] = local_3c;
    param_1[2] = local_38;
  }
  else {
    if (((uint)fVar3 & 0x4000) == 0x4000) {
      FUN_800f09e0(&local_4c,(int)param_2);
      local_1c = local_4c;
      local_18 = local_48;
      local_14 = local_44;
      local_58 = local_4c;
      local_54 = local_48;
      local_50 = local_44;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_58);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 0x1000) == 0x1000) {
      FUN_800f1990(&local_64,(int)param_2);
      local_1c = local_64;
      local_18 = local_60;
      local_14 = local_5c;
      local_70 = local_64;
      local_6c = local_60;
      local_68 = local_5c;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_70);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 2) == 2) {
      pfVar2 = (float *)FUN_800b3344((int)param_2[6]);
      FUN_800f0bfc(&local_7c,(int)param_2,pfVar2);
      local_1c = local_7c;
      local_18 = local_78;
      local_14 = local_74;
      local_88 = local_7c;
      local_84 = local_78;
      local_80 = local_74;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_88);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 1) == 1) {
      pfVar2 = (float *)FUN_800b3344((int)param_2[6]);
      FUN_800f0ac0(&local_94,(int)param_2,pfVar2);
      local_1c = local_94;
      local_18 = local_90;
      local_14 = local_8c;
      local_a0 = local_94;
      local_9c = local_90;
      local_98 = local_8c;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_a0);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 4) == 4) {
      pfVar2 = (float *)FUN_800b3344((int)param_2[6]);
      FUN_800f0d38(&local_ac,(int)param_2,pfVar2);
      local_1c = local_ac;
      local_18 = local_a8;
      local_14 = local_a4;
      local_b8 = local_ac;
      local_b4 = local_a8;
      local_b0 = local_a4;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_b8);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 8) == 8) {
      FUN_800f0f20(&local_c4,(int)param_2);
      local_1c = local_c4;
      local_18 = local_c0;
      local_14 = local_bc;
      local_d0 = local_c4;
      local_cc = local_c0;
      local_c8 = local_bc;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_d0);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 0x10) == 0x10) {
      FUN_800f11ec(&local_dc,(int)param_2);
      local_1c = local_dc;
      local_18 = local_d8;
      local_14 = local_d4;
      local_e8 = local_dc;
      local_e4 = local_d8;
      local_e0 = local_d4;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_e8);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 0x800) == 0x800) {
      pfVar2 = (float *)FUN_800b3344((int)param_2[6]);
      FUN_800f1b58(&local_f4,(int)param_2,pfVar2);
      local_1c = local_f4;
      local_18 = local_f0;
      local_14 = local_ec;
      local_100 = local_f4;
      local_fc = local_f0;
      local_f8 = local_ec;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_100);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 0x400) == 0x400) {
      FUN_800f14a8(&local_10c,(int)param_2);
      local_1c = local_10c;
      local_18 = (float)local_108;
      local_14 = (float)local_104;
      local_118 = local_10c;
      local_114 = local_108;
      local_110 = local_104;
      FUN_800f06b4((int)param_2,param_2,&local_118);
      fVar3 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = fVar3;
      param_1[2] = param_2[2];
    }
    else {
      fVar3 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = fVar3;
      param_1[2] = param_2[2];
    }
  }
  return;
}
