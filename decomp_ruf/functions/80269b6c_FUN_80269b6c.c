// ===== 80269b6c FUN_80269b6c =====

/* WARNING: Removing unreachable block (ram,0x80269ecc) */
/* WARNING: Removing unreachable block (ram,0x80269f7c) */
/* WARNING: Removing unreachable block (ram,0x80269e80) */
/* WARNING: Removing unreachable block (ram,0x80269fe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80269b6c(uint param_1,uint param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar2;
  uint uVar3;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  if (param_2 < 0x22) {
    local_e0 = DAT_8038f454;
    local_dc = DAT_8038f458;
    local_d8 = DAT_8038f45c;
    local_d4 = _DAT_8038f460;
    _DAT_8038f461 = (uint3)DAT_8038f460_1._1_2_;
    FUN_80268b90();
    FUN_80268b98();
    *param_4 = 0;
    uVar3 = param_1 << 0x15;
    iVar1 = 0;
    while ((param_1 <= param_2 && (iVar1 == 0))) {
      if (param_5 == 0) {
        FUN_80266810(param_3,(undefined1 *)&local_e8);
        local_80 = DAT_8033db60;
        local_7c = DAT_8033db64;
        local_78 = DAT_8033db68;
        local_74 = DAT_8033db6c;
        local_70 = DAT_8033db70;
        local_6c = DAT_8033db74;
        local_68 = DAT_8033db78;
        local_64 = DAT_8033db7c;
        local_60 = DAT_8033db80;
        local_5c = DAT_8033db84;
        if (param_1 < 0x20) {
          local_80 = uVar3 | 0xc8030000;
          local_5c = 0x4e800020;
          FUN_80268a84((uint)&local_80,0x28);
          (*(code *)&local_80)(&local_e8,&DAT_80502c7c);
        }
        else if (param_1 == 0x20) {
          FUN_80268f48();
          local_e8._0_4_ = 0;
        }
        else if (param_1 == 0x21) {
          local_e8._0_4_ = local_e8._4_4_;
          local_c8 = DAT_8033db18;
          local_c4 = DAT_8033db1c;
          local_c0 = DAT_8033db20;
          local_bc = DAT_8033db24;
          local_b8 = DAT_8033db28;
          local_b4 = DAT_8033db2c;
          local_b0 = DAT_8033db30;
          local_cc = 0x7c9efba6;
          local_d0 = 0x80830000;
          local_ac = 0x4e800020;
          FUN_80268a84((uint)&local_d0,0x28);
          (*(code *)&local_d0)(&local_e8,&DAT_80502c7c);
        }
        iVar1 = 0;
      }
      else {
        local_58 = DAT_8033db60;
        local_54 = DAT_8033db64;
        local_50 = DAT_8033db68;
        local_4c = DAT_8033db6c;
        local_48 = DAT_8033db70;
        local_44 = DAT_8033db74;
        local_40 = DAT_8033db78;
        local_3c = DAT_8033db7c;
        local_38 = DAT_8033db80;
        local_34 = DAT_8033db84;
        if (param_1 < 0x20) {
          local_58 = uVar3 | 0xc8030000;
          if (param_5 != 0) {
            local_58 = uVar3 | 0xd8030000;
          }
          local_34 = 0x4e800020;
          FUN_80268a84((uint)&local_58,0x28);
          (*(code *)&local_58)(&local_e8,&DAT_80502c7c);
          uVar2 = extraout_r4;
        }
        else if (param_1 == 0x20) {
          if (param_5 == 0) {
            FUN_80268f48();
          }
          else {
            FUN_80268f24(&local_e8);
          }
          uVar2 = local_e8._0_4_;
          local_e8._0_4_ = 0;
        }
        else {
          uVar2 = DAT_8033db7c;
          if (param_1 == 0x21) {
            if (param_5 == 0) {
              local_e8._0_4_ = local_e8._4_4_;
            }
            local_a0 = DAT_8033db18;
            local_9c = DAT_8033db1c;
            local_98 = DAT_8033db20;
            local_94 = DAT_8033db24;
            local_90 = DAT_8033db28;
            local_8c = DAT_8033db2c;
            local_88 = DAT_8033db30;
            if (param_5 == 0) {
              local_a8 = 0x80830000;
              local_a4 = 0x7c9efba6;
            }
            else {
              local_a4 = 0x90830000;
              local_a8 = 0x7c9efaa6;
            }
            local_84 = 0x4e800020;
            FUN_80268a84((uint)&local_a8,0x28);
            (*(code *)&local_a8)(&local_e8,&DAT_80502c7c);
            uVar2 = extraout_r4_00;
            if (param_5 != 0) {
              uVar2 = 0;
              local_e8._4_4_ = local_e8._0_4_;
              local_e8._0_4_ = 0;
            }
          }
        }
        iVar1 = FUN_80266a5c(param_3,uVar2,local_e8._0_4_,local_e8._4_4_);
      }
      uVar3 = uVar3 + 0x200000;
      param_1 = param_1 + 1;
      *param_4 = *param_4 + 8;
    }
    if (DAT_8038f461 != '\0') {
      iVar1 = 0x702;
      *param_4 = 0;
    }
    DAT_8038f454 = local_e0;
    DAT_8038f458 = local_dc;
    DAT_8038f45c = local_d8;
    _DAT_8038f460 = local_d4;
  }
  else {
    iVar1 = 0x701;
  }
  return iVar1;
}
