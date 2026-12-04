// ===== 8019e518 FUN_8019e518 =====

undefined4 FUN_8019e518(int param_1,int param_2,int *param_3)

{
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
  undefined4 local_10;
  uint uStack_c;
  undefined4 local_8;
  uint uStack_4;
  
  local_10 = 0x43300000;
  local_8 = 0x43300000;
  if (param_2 == 0x117) {
    uStack_c = param_3[2] ^ 0x80000000;
    local_80 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
    local_84 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
    local_88 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
    uStack_4 = param_3[5] ^ 0x80000000;
    local_7c = local_88;
    local_78 = local_84;
    local_74 = local_80;
    FUN_8019ec24(param_1,*param_3,param_3[1],&local_7c,param_3[6]);
  }
  else if (param_2 < 0x117) {
    if (param_2 == 0xbf) {
      uStack_c = param_3[2] ^ 0x80000000;
      local_98 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
      local_9c = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
      local_a0 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
      uStack_4 = param_3[5] ^ 0x80000000;
      local_94 = local_a0;
      local_90 = local_9c;
      local_8c = local_98;
      FUN_8019eee8(param_1,*param_3,param_3[1],&local_94,-1,0);
    }
    else if (param_2 < 0xbf) {
      if (param_2 == 0xbd) {
        uStack_c = param_3[1] ^ 0x80000000;
        local_20 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
        local_24 = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) - DOUBLE_805757e0);
        local_28 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
        uStack_4 = param_3[4] ^ 0x80000000;
        local_1c = local_28;
        local_18 = local_24;
        local_14 = local_20;
        FUN_8019eee8(param_1,-1,*param_3,&local_1c,-1,1);
      }
      else {
        if (param_2 < 0xbd) {
          return 2;
        }
        uStack_c = param_3[2] ^ 0x80000000;
        local_50 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
        local_54 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
        local_58 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
        uStack_4 = param_3[5] ^ 0x80000000;
        local_4c = local_58;
        local_48 = local_54;
        local_44 = local_50;
        FUN_8019efd8(param_1,0xffffffff,*param_3,param_3[1],&local_4c,-1,0,1);
      }
    }
    else if (param_2 == 0xc1) {
      FUN_8019ed94(param_1,*param_3);
    }
    else {
      if (0xc0 < param_2) {
        return 2;
      }
      uStack_c = param_3[3] ^ 0x80000000;
      local_c8 = (float)((double)CONCAT44(0x43300000,param_3[5] ^ 0x80000000) - DOUBLE_805757e0);
      local_cc = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
      local_d0 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
      uStack_4 = param_3[6] ^ 0x80000000;
      local_c4 = local_d0;
      local_c0 = local_cc;
      local_bc = local_c8;
      FUN_8019efd8(param_1,*param_3,param_3[1],param_3[2],&local_c4,-1,param_3[7],0);
    }
  }
  else if (param_2 == 0x135) {
    uStack_c = param_3[2] ^ 0x80000000;
    local_b0 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
    local_b4 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
    local_b8 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
    uStack_4 = param_3[5] ^ 0x80000000;
    local_ac = local_b8;
    local_a8 = local_b4;
    local_a4 = local_b0;
    FUN_8019eee8(param_1,*param_3,param_3[1],&local_ac,param_3[6],0);
  }
  else if (param_2 < 0x135) {
    if (param_2 == 0x133) {
      uStack_c = param_3[1] ^ 0x80000000;
      local_38 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
      local_3c = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) - DOUBLE_805757e0);
      local_40 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
      uStack_4 = param_3[4] ^ 0x80000000;
      local_34 = local_40;
      local_30 = local_3c;
      local_2c = local_38;
      FUN_8019eee8(param_1,-1,*param_3,&local_34,param_3[5],1);
    }
    else {
      if (param_2 < 0x133) {
        return 2;
      }
      uStack_c = param_3[2] ^ 0x80000000;
      local_68 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
      local_6c = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_805757e0);
      local_70 = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
      uStack_4 = param_3[5] ^ 0x80000000;
      local_64 = local_70;
      local_60 = local_6c;
      local_5c = local_68;
      FUN_8019efd8(param_1,0xffffffff,*param_3,param_3[1],&local_64,param_3[6],0,1);
    }
  }
  else {
    if (0x136 < param_2) {
      return 2;
    }
    uStack_c = param_3[3] ^ 0x80000000;
    local_d4 = (float)((double)CONCAT44(0x43300000,param_3[5] ^ 0x80000000) - DOUBLE_805757e0);
    local_d8 = (float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) - DOUBLE_805757e0);
    local_dc = (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_805757e0);
    uStack_4 = param_3[6] ^ 0x80000000;
    FUN_8019efd8(param_1,*param_3,param_3[1],param_3[2],&local_dc,param_3[8],param_3[7],0);
  }
  return 0;
}
