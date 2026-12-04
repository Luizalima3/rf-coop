// ===== 800ef65c FUN_800ef65c =====

undefined4 FUN_800ef65c(int param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  ushort local_a8 [4];
  undefined2 local_a0;
  undefined2 local_9e;
  undefined2 local_9c;
  undefined2 local_9a;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  ushort local_70;
  undefined2 local_6e;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  
  bVar1 = false;
  if ((0x286 < param_1) && (param_1 < 0x2e8)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (*(ushort *)(&DAT_8049f1b4 + (param_1 + -0x287) * 0x10) == 0) {
      uVar2 = 0;
    }
    else {
      uVar5 = 0;
      iVar4 = 0;
      iVar3 = 0;
      local_50 = (uint)DAT_80338d2a;
      local_82 = DAT_80338d26;
      local_6c = (uint)DAT_80338d2c;
      local_7e = DAT_80338d2a;
      local_68 = (uint)DAT_80338d2e;
      local_7c = DAT_80338d2c;
      local_64 = (uint)DAT_80338d30;
      local_7a = DAT_80338d2e;
      local_60 = (uint)DAT_80338d32;
      local_78 = DAT_80338d30;
      local_5c = (uint)DAT_80338d34;
      local_76 = DAT_80338d32;
      local_58 = (uint)DAT_80338d36;
      local_74 = DAT_80338d34;
      local_54 = (uint)DAT_80338d38;
      local_72 = DAT_80338d36;
      local_70 = DAT_80338d38;
      local_a8[0] = DAT_80338d00;
      local_a8[1] = DAT_80338d02;
      local_a8[2] = DAT_80338d04;
      local_a8[3] = DAT_80338d06;
      local_a0 = DAT_80338d08;
      local_9e = DAT_80338d0a;
      local_9c = DAT_80338d0c;
      local_9a = DAT_80338d0e;
      local_98 = DAT_80338d10;
      local_96 = DAT_80338d12;
      local_94 = DAT_80338d14;
      local_92 = DAT_80338d16;
      local_90 = DAT_80338d18;
      local_8e = DAT_80338d1a;
      local_8c = DAT_80338d1c;
      local_8a = DAT_80338d1e;
      local_88 = DAT_80338d20;
      local_86 = DAT_80338d22;
      local_84 = DAT_80338d24;
      local_80 = DAT_80338d28;
      local_6e = DAT_80338d3a;
      iVar6 = 0xf;
      do {
        if (param_2 == *(ushort *)((int)local_a8 + iVar3)) {
          uVar5 = local_a8[iVar4 + 1];
          break;
        }
        iVar4 = iVar4 + 2;
        iVar3 = iVar3 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (uVar5 == 0) {
        uVar2 = 0;
      }
      else if ((*(ushort *)(&DAT_8049f1b4 + (param_1 + -0x287) * 0x10) & uVar5) == 0) {
        uVar2 = 0;
      }
      else if (((param_2 == 0x1e) || (param_2 == 0x1f)) &&
              ((byte)(&DAT_8049b035)[param_2 * 0x38] < 2)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
