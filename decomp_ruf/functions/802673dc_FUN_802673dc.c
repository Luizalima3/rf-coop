// ===== 802673dc FUN_802673dc =====

/* WARNING: Removing unreachable block (ram,0x8026765c) */
/* WARNING: Removing unreachable block (ram,0x80267424) */

undefined4 FUN_802673dc(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r30;
  uint uVar6;
  undefined4 local_158;
  undefined1 local_154;
  undefined1 local_150;
  int local_14c;
  undefined4 local_118;
  undefined1 local_114;
  undefined1 local_110;
  int local_10c;
  undefined4 local_d8;
  undefined1 local_d4;
  undefined1 local_d0;
  int local_cc;
  undefined4 local_98;
  undefined1 local_94;
  undefined1 local_90;
  int local_8c;
  undefined4 local_58;
  undefined1 local_54;
  undefined1 local_50;
  int local_4c;
  
  FUN_80266c88(param_1,0);
  uVar6 = (uint)*(byte *)(param_1 + 0x18);
  uVar5 = *(uint *)(param_1 + 0x20);
  uVar4 = *(uint *)(param_1 + 0x24);
  if (uVar6 == 0x10) {
LAB_80267434:
    unaff_r30 = (uint)*(byte *)(param_1 + 0x1c);
    if (unaff_r30 == 0) {
      FUN_8000446c((int)&local_58,0,0x40);
      local_54 = 0x80;
      local_4c = DAT_80502708 + 1;
      DAT_80502708 = DAT_80502708 + 2;
      local_58 = 0x40;
      local_50 = 0x11;
      FUN_8026af8c();
      return 0;
    }
  }
  else {
    if (uVar6 < 0x10) {
      if (uVar6 != 1) {
        if (uVar6 != 0) goto LAB_80267514;
        goto LAB_80267434;
      }
    }
    else if (0x11 < uVar6) {
LAB_80267514:
      FUN_8000446c((int)&local_d8,0,0x40);
      local_d4 = 0x80;
      local_cc = DAT_80502708 + 1;
      DAT_80502708 = DAT_80502708 + 2;
      local_d8 = 0x40;
      local_d0 = 0x12;
      FUN_8026af8c();
      return 0;
    }
    uVar1 = FUN_802691b4();
    if ((uVar1 < uVar5) || (uVar4 < uVar1)) {
      FUN_8000446c((int)&local_98,0,0x40);
      local_94 = 0x80;
      local_8c = DAT_80502708 + 1;
      DAT_80502708 = DAT_80502708 + 2;
      local_98 = 0x40;
      local_90 = 0x11;
      FUN_8026af8c();
      return 0;
    }
  }
  iVar2 = FUN_80268fa4();
  if (iVar2 == 0) {
    FUN_8000446c((int)&local_118,0,0x40);
    local_114 = 0x80;
    local_10c = DAT_80502708 + 1;
    DAT_80502708 = DAT_80502708 + 2;
    local_118 = 0x40;
    local_110 = 0x16;
    FUN_8026af8c();
    return 0;
  }
  FUN_8000446c((int)&local_158,0,0x40);
  local_154 = 0x80;
  local_14c = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_158 = 0x40;
  local_150 = 0;
  FUN_8026af8c();
  if (uVar6 == 0x10) {
LAB_8026766c:
    uVar4 = countLeadingZeros(0x10 - uVar6);
    uVar3 = FUN_80269240(unaff_r30,uVar4 >> 5);
  }
  else {
    if (uVar6 < 0x10) {
      if (uVar6 != 1) {
        if (uVar6 != 0) {
          return 0;
        }
        goto LAB_8026766c;
      }
    }
    else if (0x11 < uVar6) {
      return 0;
    }
    uVar6 = countLeadingZeros(0x11 - uVar6);
    uVar3 = FUN_802691c4(uVar5,uVar4,uVar6 >> 5);
  }
  return uVar3;
}
