// ===== 80267244 FUN_80267244 =====

undefined4
FUN_80267244(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40;
  int local_3c;
  
  cVar1 = *(char *)(param_9 + 0x1c);
  if (*(char *)(param_9 + 0x18) == '\x01') {
    uVar2 = FUN_80267074(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_MetroTRK_Option___SerialIO___8033dac8,0x80340000,param_11,param_12,
                         param_13,param_14,param_15,param_16);
    if (cVar1 == '\0') {
      FUN_80267074(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_Disable_8033daf0,
                   extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      FUN_80267074(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_Enable_8033dae8,
                   extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    FUN_8026b31c(cVar1);
  }
  FUN_8000446c((int)&local_48,0,0x40);
  local_44 = 0x80;
  local_3c = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_48 = 0x40;
  local_40 = 0;
  FUN_8026af8c();
  return 0;
}



// ===== 80267310 FUN_80267310 =====

undefined4 FUN_80267310(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40;
  int local_3c;
  
  iVar1 = FUN_80268f7c();
  if (iVar1 == 0x704) {
    uVar2 = 0x21;
    goto LAB_80267370;
  }
  if (iVar1 < 0x704) {
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_80267370;
    }
  }
  else {
    if (iVar1 == 0x706) {
      uVar2 = 0x20;
      goto LAB_80267370;
    }
    if (iVar1 < 0x706) {
      uVar2 = 0x22;
      goto LAB_80267370;
    }
  }
  uVar2 = 1;
LAB_80267370:
  FUN_8000446c((int)&local_48,0,0x40);
  local_44 = 0x80;
  local_3c = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_48 = 0x40;
  local_40 = uVar2;
  FUN_8026af8c();
  return 0;
}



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



// ===== 802676b0 FUN_802676b0 =====

undefined4 FUN_802676b0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 in_r10;
  undefined4 local_88;
  undefined1 local_84;
  undefined1 local_80;
  int local_7c;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40;
  int local_3c;
  
  iVar1 = FUN_80268fa4();
  if (iVar1 == 0) {
    FUN_8000446c((int)&local_48,0,0x40);
    local_44 = 0x80;
    local_3c = DAT_80502708 + 1;
    DAT_80502708 = DAT_80502708 + 2;
    local_48 = 0x40;
    local_40 = 0x16;
    FUN_8026af8c();
    uVar2 = 0;
  }
  else {
    FUN_8000446c((int)&local_88,0,0x40);
    puVar7 = &DAT_80502708;
    uVar5 = 0x40;
    uVar4 = 0;
    local_84 = 0x80;
    iVar6 = DAT_80502708 + 1;
    uVar2 = 0x40;
    local_88 = 0x40;
    local_80 = 0;
    iVar1 = DAT_80502708;
    DAT_80502708 = DAT_80502708 + 2;
    local_7c = iVar6;
    iVar3 = FUN_8026af8c();
    uVar2 = FUN_8026b2d8(iVar3,uVar2,uVar4,uVar5,iVar6,iVar1,puVar7,in_r10);
  }
  return uVar2;
}



// ===== 80267794 FUN_80267794 =====

/* WARNING: Removing unreachable block (ram,0x80267854) */

undefined4 FUN_80267794(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  int aiStack_d8 [2];
  undefined1 local_d0;
  undefined1 local_cc;
  int local_c8;
  undefined4 local_94;
  undefined1 local_90;
  undefined1 local_8c;
  int local_88;
  undefined4 local_54;
  undefined1 local_50;
  undefined1 local_4c;
  int local_48;
  
  bVar1 = *(byte *)(param_1 + 0x18);
  uVar4 = (uint)*(ushort *)(param_1 + 0x1c);
  uVar3 = (uint)*(ushort *)(param_1 + 0x20);
  FUN_80266c88(param_1,0);
  if (uVar3 < uVar4) {
    FUN_8000446c((int)&local_94,0,0x40);
    local_90 = 0x80;
    local_88 = DAT_80502708 + 1;
    DAT_80502708 = DAT_80502708 + 2;
    local_94 = 0x40;
    local_8c = 0x14;
    FUN_8026af8c();
    return 0;
  }
  FUN_80266c88(param_1,0x40);
  if (bVar1 == 2) {
    uVar3 = FUN_802699fc(uVar4,uVar3,param_1,aiStack_d8,0);
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      uVar3 = FUN_8026a078(uVar4,uVar3,param_1,aiStack_d8,0);
    }
    else {
      uVar3 = FUN_80269b6c(uVar4,uVar3,param_1,aiStack_d8,0);
    }
  }
  else if (bVar1 < 4) {
    uVar3 = FUN_802695c4(uVar4,uVar3,param_1,aiStack_d8,0);
  }
  else {
    uVar3 = 0x703;
  }
  FUN_80266cb8(param_1,0);
  if (uVar3 == 0) {
    FUN_8000446c((int)&local_54,0,0x40);
    local_54 = 0x40;
    local_50 = 0x80;
    local_4c = 0;
    local_48 = DAT_80502708;
    DAT_80502708 = DAT_80502708 + 1;
    uVar3 = FUN_80266be4(param_1,(undefined1 *)&local_54,0x40);
  }
  if (uVar3 == 0) {
    uVar2 = FUN_8026665c();
    return uVar2;
  }
  if (uVar3 == 0x703) {
    uVar5 = 0x12;
    goto LAB_802679cc;
  }
  if ((int)uVar3 < 0x703) {
    if (uVar3 == 0x701) {
      uVar5 = 0x14;
      goto LAB_802679cc;
    }
    if (0x700 < (int)uVar3) {
      uVar5 = 0x15;
      goto LAB_802679cc;
    }
    if (uVar3 == 0x302) {
      uVar5 = 2;
      goto LAB_802679cc;
    }
  }
  else {
    if (uVar3 == 0x706) {
      uVar5 = 0x20;
      goto LAB_802679cc;
    }
    if ((int)uVar3 < 0x706) {
      if ((int)uVar3 < 0x705) {
        uVar5 = 0x21;
      }
      else {
        uVar5 = 0x22;
      }
      goto LAB_802679cc;
    }
  }
  uVar5 = 3;
LAB_802679cc:
  FUN_8000446c((int)(aiStack_d8 + 1),0,0x40);
  local_d0 = 0x80;
  local_c8 = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  aiStack_d8[1] = 0x40;
  local_cc = uVar5;
  FUN_8026af8c();
  return 0;
}



// ===== 80267a50 FUN_80267a50 =====

undefined4 FUN_80267a50(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int aiStack_d8 [2];
  undefined1 local_d0;
  undefined1 local_cc;
  int local_c8;
  undefined4 local_94;
  undefined1 local_90;
  undefined1 local_8c;
  int local_88;
  undefined4 local_54;
  undefined1 local_50;
  int local_48;
  
  if (*(ushort *)(param_1 + 0x20) < *(ushort *)(param_1 + 0x1c)) {
    FUN_8000446c((int)&local_94,0,0x40);
    local_90 = 0x80;
    local_88 = DAT_80502708 + 1;
    DAT_80502708 = DAT_80502708 + 2;
    local_94 = 0x40;
    local_8c = 0x14;
    FUN_8026af8c();
    return 0;
  }
  local_50 = 0x80;
  local_54 = 0x468;
  local_48 = DAT_80502708;
  DAT_80502708 = DAT_80502708 + 1;
  FUN_80266cb8(param_1,0);
  FUN_802669f4(param_1,(undefined1 *)&local_54,0x40);
  uVar1 = FUN_8026a078(0,0x24,param_1,aiStack_d8,1);
  if (uVar1 == 0) {
    uVar1 = FUN_80269b6c(0,0x21,param_1,aiStack_d8,1);
  }
  if (uVar1 == 0) {
    uVar1 = FUN_802699fc(0,0x60,param_1,aiStack_d8,1);
  }
  if (uVar1 == 0) {
    uVar1 = FUN_802695c4(0,0x1f,param_1,aiStack_d8,1);
  }
  if (uVar1 == 0) {
    uVar2 = FUN_8026665c();
    return uVar2;
  }
  if (uVar1 == 0x704) {
    uVar3 = 0x21;
    goto LAB_80267bfc;
  }
  if ((int)uVar1 < 0x704) {
    if (uVar1 == 0x702) {
      uVar3 = 0x15;
      goto LAB_80267bfc;
    }
    if (0x701 < (int)uVar1) {
      uVar3 = 0x12;
      goto LAB_80267bfc;
    }
    if (0x700 < (int)uVar1) {
      uVar3 = 0x14;
      goto LAB_80267bfc;
    }
  }
  else {
    if (uVar1 == 0x706) {
      uVar3 = 0x20;
      goto LAB_80267bfc;
    }
    if ((int)uVar1 < 0x706) {
      uVar3 = 0x22;
      goto LAB_80267bfc;
    }
  }
  uVar3 = 3;
LAB_80267bfc:
  FUN_8000446c((int)(aiStack_d8 + 1),0,0x40);
  local_d0 = 0x80;
  local_c8 = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  aiStack_d8[1] = 0x40;
  local_cc = uVar3;
  FUN_8026af8c();
  return 0;
}



// ===== 80267c74 FUN_80267c74 =====

undefined4 FUN_80267c74(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint auStack_920 [2];
  undefined1 uStack_918;
  undefined1 uStack_914;
  int iStack_910;
  undefined4 uStack_8dc;
  undefined1 uStack_8d8;
  undefined1 uStack_8d4;
  int iStack_8d0;
  undefined4 uStack_89c;
  undefined1 uStack_898;
  undefined1 uStack_894;
  int iStack_890;
  undefined1 auStack_840 [2100];
  
  bVar1 = *(byte *)(param_1 + 0x18);
  uVar4 = *(uint *)(param_1 + 0x20);
  auStack_920[0] = (uint)*(ushort *)(param_1 + 0x1c);
  if ((bVar1 & 2) == 0) {
    FUN_80266c88(param_1,0x40);
    FUN_80266b58(param_1,(int)auStack_840,auStack_920[0]);
    iVar3 = FUN_8026a1b8((int)auStack_840,uVar4,(int *)auStack_920,bVar1 >> 3 & 1 ^ 1,0);
    FUN_80266cb8(param_1,0);
    if (iVar3 == 0) {
      FUN_8000446c((int)&uStack_89c,0,0x40);
      uStack_89c = 0x40;
      uStack_898 = 0x80;
      uStack_894 = 0;
      iStack_890 = DAT_80502708;
      DAT_80502708 = DAT_80502708 + 1;
      iVar3 = FUN_80266be4(param_1,(undefined1 *)&uStack_89c,0x40);
    }
    if (iVar3 == 0) {
      uVar2 = FUN_8026665c();
    }
    else {
      switch(iVar3) {
      case 0x700:
        uVar5 = 0x13;
        break;
      default:
        uVar5 = 3;
        break;
      case 0x702:
        uVar5 = 0x15;
        break;
      case 0x704:
        uVar5 = 0x21;
        break;
      case 0x705:
        uVar5 = 0x22;
        break;
      case 0x706:
        uVar5 = 0x20;
      }
      FUN_8000446c((int)(auStack_920 + 1),0,0x40);
      uStack_918 = 0x80;
      iStack_910 = DAT_80502708 + 1;
      DAT_80502708 = DAT_80502708 + 2;
      auStack_920[1] = 0x40;
      uStack_914 = uVar5;
      FUN_8026af8c();
      uVar2 = 0;
    }
  }
  else {
    FUN_8000446c((int)&uStack_8dc,0,0x40);
    uStack_8d8 = 0x80;
    iStack_8d0 = DAT_80502708 + 1;
    DAT_80502708 = DAT_80502708 + 2;
    uStack_8dc = 0x40;
    uStack_8d4 = 0x12;
    FUN_8026af8c();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80267e90 FUN_80267e90 =====

undefined4 FUN_80267e90(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint auStack_920 [2];
  undefined1 uStack_918;
  undefined1 uStack_914;
  int iStack_910;
  undefined4 uStack_8dc;
  undefined1 uStack_8d8;
  undefined1 uStack_8d4;
  int iStack_8d0;
  int iStack_89c;
  undefined1 uStack_898;
  undefined1 uStack_894;
  int iStack_890;
  undefined1 auStack_840 [2096];
  
  bVar1 = *(byte *)(param_1 + 0x18);
  uVar4 = *(uint *)(param_1 + 0x20);
  auStack_920[0] = (uint)*(ushort *)(param_1 + 0x1c);
  if ((bVar1 & 2) == 0) {
    iVar3 = FUN_8026a1b8((int)auStack_840,uVar4,(int *)auStack_920,bVar1 >> 3 & 1 ^ 1,1);
    FUN_80266cb8(param_1,0);
    if (iVar3 == 0) {
      FUN_8000446c((int)&iStack_89c,0,0x40);
      iStack_89c = auStack_920[0] + 0x40;
      uStack_894 = 0;
      uStack_898 = 0x80;
      iStack_890 = DAT_80502708;
      DAT_80502708 = DAT_80502708 + 1;
      FUN_80266be4(param_1,(undefined1 *)&iStack_89c,0x40);
      if ((bVar1 & 0x40) == 0) {
        iVar3 = FUN_80266be4(param_1,auStack_840,auStack_920[0]);
      }
      else {
        iVar3 = FUN_80266be4(param_1,auStack_840 + (uVar4 & 0x1f),auStack_920[0]);
      }
    }
    if (iVar3 == 0) {
      uVar2 = FUN_8026665c();
    }
    else {
      switch(iVar3) {
      case 0x700:
        uVar5 = 0x13;
        break;
      default:
        uVar5 = 3;
        break;
      case 0x702:
        uVar5 = 0x15;
        break;
      case 0x704:
        uVar5 = 0x21;
        break;
      case 0x705:
        uVar5 = 0x22;
        break;
      case 0x706:
        uVar5 = 0x20;
      }
      FUN_8000446c((int)(auStack_920 + 1),0,0x40);
      uStack_918 = 0x80;
      iStack_910 = DAT_80502708 + 1;
      DAT_80502708 = DAT_80502708 + 2;
      auStack_920[1] = 0x40;
      uStack_914 = uVar5;
      FUN_8026af8c();
      uVar2 = 0;
    }
  }
  else {
    FUN_8000446c((int)&uStack_8dc,0,0x40);
    uStack_8d8 = 0x80;
    iStack_8d0 = DAT_80502708 + 1;
    DAT_80502708 = DAT_80502708 + 2;
    uStack_8dc = 0x40;
    uStack_8d4 = 0x12;
    FUN_8026af8c();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 802680d8 FUN_802680d8 =====

undefined4 FUN_802680d8(void)

{
  return 0;
}



// ===== 802680e0 FUN_802680e0 =====

undefined4 FUN_802680e0(void)

{
  return 0;
}



// ===== 802680e8 FUN_802680e8 =====

undefined4 FUN_802680e8(void)

{
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40;
  int local_3c;
  
  FUN_8000446c((int)&local_48,0,0x40);
  local_44 = 0x80;
  local_3c = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_48 = 0x40;
  local_40 = 0;
  FUN_8026af8c();
  FUN_8026ac30();
  return 0;
}



// ===== 80268164 FUN_80268164 =====

undefined4
FUN_80268164(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40;
  int local_3c;
  
  FUN_8000446c((int)&local_48,0,0x40);
  local_44 = 0x80;
  local_3c = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_48 = 0x40;
  local_40 = 0;
  FUN_8026af8c();
  FUN_800063f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return 0;
}



// ===== 802681e0 FUN_802681e0 =====

undefined4 FUN_802681e0(void)

{
  undefined4 auStack_58 [3];
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_44;
  int local_40;
  
  DAT_8050270c = 0;
  FUN_8000446c((int)&local_4c,0,0x40);
  local_48 = 0x80;
  local_40 = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_4c = 0x40;
  local_44 = 0;
  FUN_8026af8c();
  FUN_802662d4(auStack_58,1);
  FUN_802662ec((int)auStack_58);
  return 0;
}



// ===== 8026827c FUN_8026827c =====

undefined4 FUN_8026827c(void)

{
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40;
  int local_3c;
  
  DAT_8050270c = 1;
  FUN_8000446c((int)&local_48,0,0x40);
  local_44 = 0x80;
  local_3c = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_48 = 0x40;
  local_40 = 0;
  FUN_8026af8c();
  return 0;
}



// ===== 80268304 FUN_80268304 =====

void FUN_80268304(undefined4 param_1)

{
  DAT_8050270c = param_1;
  return;
}



// ===== 80268310 FUN_80268310 =====

undefined4 FUN_80268310(void)

{
  return DAT_8050270c;
}



// ===== 80268320 FUN_80268320 =====

int FUN_80268320(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 *param_10,undefined1 param_11,undefined4 *param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_68;
  int local_64;
  int local_60 [2];
  undefined1 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  
  uVar3 = 0x40;
  puVar4 = param_12;
  FUN_8000446c((int)(local_60 + 1),0,0x40);
  local_58 = 0xd4;
  local_60[1] = 0x40;
  local_50 = *param_10;
  local_54 = param_9;
  local_4c = param_11;
  iVar1 = FUN_80266d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_64,
                       &local_68,uVar3,puVar4,param_13,param_14,param_15,param_16);
  if (iVar1 == 0) {
    iVar1 = FUN_802669f4(local_68,(undefined1 *)(local_60 + 1),0x40);
  }
  if (iVar1 == 0) {
    *param_12 = 0;
    *param_10 = 0xffffffff;
    iVar1 = FUN_80268634(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_68,
                         local_60,3,3,0,param_14,param_15,param_16);
    if ((iVar1 == 0) && (puVar2 = FUN_80266d5c(local_60[0]), puVar2 != (undefined *)0x0)) {
      *param_12 = *(undefined4 *)(puVar2 + 0x20);
      *param_10 = *(undefined4 *)(puVar2 + 0x28);
    }
    FUN_80266cf8(local_60[0]);
  }
  FUN_80266cf8(local_64);
  return iVar1;
}



// ===== 80268430 FUN_80268430 =====

int FUN_80268430(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined4 local_54;
  
  uVar3 = 0x40;
  FUN_8000446c((int)&local_5c,0,0x40);
  local_58 = 0xd3;
  local_5c = 0x40;
  local_54 = param_9;
  iVar1 = FUN_80266d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_64,
                       &local_68,uVar3,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 == 0) {
    iVar1 = FUN_802669f4(local_68,(undefined1 *)&local_5c,0x40);
  }
  if (iVar1 == 0) {
    *param_10 = 0;
    iVar1 = FUN_80268634(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_68,
                         &local_60,3,3,0,param_14,param_15,param_16);
    if (iVar1 == 0) {
      puVar2 = FUN_80266d5c(local_60);
      *param_10 = *(undefined4 *)(puVar2 + 0x20);
    }
    FUN_80266cf8(local_60);
  }
  FUN_80266cf8(local_64);
  return iVar1;
}



// ===== 80268518 FUN_80268518 =====

int FUN_80268518(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined1 *param_9,undefined1 param_10,undefined4 *param_11,undefined4 *param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined *unaff_r30;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined1 local_58;
  undefined1 local_54;
  short local_50;
  
  uVar2 = 0x40;
  puVar3 = param_12;
  FUN_8000446c((int)&local_5c,0,0x40);
  *param_11 = 0;
  local_58 = 0xd2;
  local_5c = FUN_80268b74((int)param_9);
  local_5c = local_5c + 0x41;
  local_54 = param_10;
  iVar1 = FUN_80268b74((int)param_9);
  local_50 = (short)iVar1 + 1;
  FUN_80266d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_64,&local_68,
               uVar2,puVar3,param_13,param_14,param_15,param_16);
  iVar1 = FUN_802669f4(local_68,(undefined1 *)&local_5c,0x40);
  if (iVar1 == 0) {
    iVar1 = FUN_80268b74((int)param_9);
    iVar1 = FUN_802669f4(local_68,param_9,iVar1 + 1);
  }
  if (iVar1 == 0) {
    *param_12 = 0;
    iVar1 = FUN_80268634(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_68,
                         &local_60,7,3,0,param_14,param_15,param_16);
    if (iVar1 == 0) {
      unaff_r30 = FUN_80266d5c(local_60);
    }
    *param_12 = *(undefined4 *)(unaff_r30 + 0x20);
    *param_11 = *(undefined4 *)(unaff_r30 + 0x18);
    FUN_80266cf8(local_60);
  }
  FUN_80266cf8(local_64);
  return iVar1;
}



// ===== 80268634 FUN_80268634 =====

int FUN_80268634(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,int *param_10,undefined4 param_11,int param_12,int param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *extraout_r4;
  int *extraout_r4_00;
  int iVar4;
  uint unaff_r27;
  int iVar5;
  uint unaff_r29;
  undefined *unaff_r30;
  int iVar6;
  undefined8 extraout_f1;
  ulonglong uVar7;
  
  iVar5 = param_12 + 1;
  iVar6 = 0;
  bVar1 = true;
  *param_10 = -1;
  piVar3 = param_10;
  iVar4 = param_13;
LAB_80268770:
  if (((iVar5 == 0) || (*param_10 != -1)) || (iVar6 != 0)) {
    if (*param_10 == -1) {
      iVar6 = 0x800;
    }
    return iVar6;
  }
  iVar6 = FUN_8026665c();
  if (iVar6 == 0) {
    uVar7 = ZEXT48(piVar3);
    if (param_13 != 0) {
      unaff_r29 = 0;
      uVar7 = ZEXT48(piVar3);
    }
LAB_80268684:
    piVar3 = (int *)uVar7;
    iVar2 = FUN_80266fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(uVar7 >> 0x20),piVar3,param_11,param_12,iVar4,param_14,param_15,
                         param_16);
    *param_10 = iVar2;
    iVar2 = *param_10;
    if (iVar2 == -1) goto code_r0x80268698;
    goto LAB_802686b4;
  }
  goto LAB_8026876c;
code_r0x80268698:
  uVar7 = CONCAT44(0xffffffff,piVar3);
  if (param_13 == 0) goto LAB_80268684;
  piVar3 = (int *)0x4c50000;
  uVar7 = 0xffffffff04c50000;
  unaff_r29 = unaff_r29 + 1;
  if (unaff_r29 < 0x4c4b3ec) goto LAB_80268684;
LAB_802686b4:
  if (iVar2 != -1) {
    bVar1 = false;
    unaff_r30 = FUN_80266d5c(iVar2);
    FUN_80266c88((int)unaff_r30,0);
    param_1 = FUN_8026b5e4(unaff_r30 + 0x10,*(int *)(unaff_r30 + 8));
    unaff_r27 = (uint)(byte)unaff_r30[0x14];
    piVar3 = extraout_r4;
    if (0x7f < unaff_r27) goto LAB_802686fc;
    uVar7 = FUN_80266ef0(*param_10);
    *param_10 = -1;
    param_1 = extraout_f1;
    goto LAB_80268684;
  }
LAB_802686fc:
  if (*param_10 != -1) {
    if (*(uint *)(unaff_r30 + 8) < 0x40) {
      bVar1 = true;
    }
    if ((!bVar1) && ((unaff_r27 != 0x80 || (unaff_r30[0x18] != '\0')))) {
      bVar1 = true;
    }
    if (bVar1) {
      param_1 = FUN_80266cf8(*param_10);
      *param_10 = -1;
      piVar3 = extraout_r4_00;
    }
  }
LAB_8026876c:
  iVar5 = iVar5 + -1;
  goto LAB_80268770;
}



// ===== 802687b4 FUN_802687b4 =====

int FUN_802687b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,uint *param_11,uint *param_12,uint param_13,int param_14,
                undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  undefined *unaff_r22;
  uint uVar10;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined1 local_78;
  int local_74;
  undefined2 local_70;
  
  if ((param_10 == 0) || (*param_11 == 0)) {
    iVar4 = 2;
  }
  else {
    bVar1 = false;
    *param_12 = 0;
    uVar10 = 0;
    iVar4 = 0;
    puVar7 = param_12;
    uVar2 = param_13;
    iVar8 = param_14;
    while ((((!bVar1 && (uVar10 < *param_11)) && (iVar4 == 0)) && (*param_12 == 0))) {
      uVar6 = 0x40;
      FUN_8000446c((int)&local_7c,0,0x40);
      uVar5 = 0x800;
      if (*param_11 - uVar10 < 0x801) {
        uVar5 = *param_11 - uVar10;
      }
      local_78 = 0xd0;
      if (param_14 != 0) {
        local_78 = 0xd1;
      }
      local_7c = 0x40;
      if (param_14 == 0) {
        local_7c = uVar5 + 0x40;
      }
      local_70 = (undefined2)uVar5;
      local_74 = param_9;
      FUN_80266d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_84,
                   &local_88,uVar6,puVar7,uVar2,iVar8,param_15,param_16);
      iVar4 = FUN_802669f4(local_88,(undefined1 *)&local_7c,0x40);
      if ((param_14 == 0) && (iVar4 == 0)) {
        iVar4 = FUN_802669f4(local_88,(undefined1 *)(param_10 + uVar10),uVar5);
      }
      if (iVar4 == 0) {
        if (param_13 == 0) {
          iVar4 = FUN_8026665c();
        }
        else {
          uVar6 = 0;
          if ((param_14 != 0) && (param_9 == 0)) {
            uVar6 = 1;
          }
          uVar2 = countLeadingZeros(uVar6);
          puVar7 = (uint *)0x3;
          uVar2 = uVar2 >> 5;
          iVar4 = FUN_80268634(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               local_88,&local_80,5,3,uVar2,iVar8,param_15,param_16);
          if (iVar4 == 0) {
            unaff_r22 = FUN_80266d5c(local_80);
          }
          uVar3 = *(uint *)(unaff_r22 + 0x20);
          uVar9 = (uint)*(ushort *)(unaff_r22 + 0x24);
          if (((param_14 != 0) && (iVar4 == 0)) && (uVar9 <= uVar5)) {
            FUN_80266c88((int)unaff_r22,0x40);
            iVar4 = FUN_80266778((int)unaff_r22,param_10 + uVar10,uVar9);
            if (iVar4 == 0x302) {
              iVar4 = 0;
            }
          }
          if (uVar9 != uVar5) {
            bVar1 = true;
            uVar5 = uVar9;
          }
          *param_12 = uVar3 & 0xff;
          FUN_80266cf8(local_80);
        }
      }
      param_1 = FUN_80266cf8(local_84);
      uVar10 = uVar10 + uVar5;
    }
    *param_11 = uVar10;
  }
  return iVar4;
}



// ===== 802689d4 FUN_802689d4 =====

undefined4 FUN_802689d4(void)

{
  return 0;
}



// ===== 802689dc FUN_802689dc =====

undefined4 FUN_802689dc(void)

{
  return 0;
}



// ===== 802689e4 FUN_802689e4 =====

undefined4 FUN_802689e4(void)

{
  return 0;
}



// ===== 802689ec FUN_802689ec =====

int FUN_802689ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  int local_18;
  int local_14;
  int local_10 [2];
  
  iVar1 = FUN_80266d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_14,
                       &local_18,param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 == 0) {
    if (param_9 == 0x90) {
      uVar2 = FUN_80269330(local_18);
    }
    else {
      uVar2 = FUN_802692ac(local_18);
    }
    iVar1 = FUN_80268634(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_18,
                         local_10,2,3,1,param_14,param_15,param_16);
    if (iVar1 == 0) {
      FUN_80266cf8(local_10[0]);
    }
    FUN_80266cf8(local_14);
  }
  return iVar1;
}



// ===== 80268a84 FUN_80268a84 =====

void FUN_80268a84(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 & 0xfffffff1;
  iVar1 = param_2 + (param_1 - uVar2);
  do {
    dataCacheBlockStore(uVar2);
    dataCacheBlockFlush(uVar2);
    sync(0);
    instructionCacheBlockInvalidate(uVar2);
    uVar2 = uVar2 + 8;
    iVar1 = iVar1 + -8;
  } while (-1 < iVar1);
  instructionSynchronize();
  return;
}



// ===== 80268abc FUN_80268abc =====

void FUN_80268abc(int param_1,byte param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar4 = (uint)param_2;
  pbVar3 = (byte *)(param_1 + -1);
  if (0x1f < param_3) {
    uVar1 = ~(uint)pbVar3 & 3;
    if (uVar1 != 0) {
      param_3 = param_3 - uVar1;
      do {
        uVar1 = uVar1 - 1;
        pbVar3 = pbVar3 + 1;
        *pbVar3 = param_2;
      } while (uVar1 != 0);
    }
    if (param_2 != 0) {
      uVar4 = uVar4 | uVar4 << 8 | (uint)param_2 << 0x18 | uVar4 << 0x10;
    }
    puVar2 = (uint *)(pbVar3 + -3);
    for (uVar1 = param_3 >> 5; uVar1 != 0; uVar1 = uVar1 - 1) {
      puVar2[1] = uVar4;
      puVar2[2] = uVar4;
      puVar2[3] = uVar4;
      puVar2[4] = uVar4;
      puVar2[5] = uVar4;
      puVar2[6] = uVar4;
      puVar2[7] = uVar4;
      puVar2 = puVar2 + 8;
      *puVar2 = uVar4;
    }
    for (uVar1 = param_3 >> 2 & 7; uVar1 != 0; uVar1 = uVar1 - 1) {
      puVar2 = puVar2 + 1;
      *puVar2 = uVar4;
    }
    pbVar3 = (byte *)((int)puVar2 + 3);
    param_3 = param_3 & 3;
  }
  if (param_3 == 0) {
    return;
  }
  do {
    param_3 = param_3 - 1;
    pbVar3 = pbVar3 + 1;
    *pbVar3 = (byte)uVar4;
  } while (param_3 != 0);
  return;
}



// ===== 80268b74 FUN_80268b74 =====

int FUN_80268b74(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(param_1 + -1);
  iVar1 = -1;
  do {
    pcVar2 = pcVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (*pcVar2 != '\0');
  return iVar1;
}



// ===== 80268b90 FUN_80268b90 =====

void FUN_80268b90(void)

{
  return;
}



// ===== 80268b98 FUN_80268b98 =====

void FUN_80268b98(void)

{
  return;
}



// ===== 80268ba0 FUN_80268ba0 =====

void FUN_80268ba0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 != param_3; iVar1 = iVar1 + 1) {
    sync(0);
    sync(0);
    *(undefined1 *)(iVar1 + param_1) = *(undefined1 *)(iVar1 + param_2);
  }
  sync(0);
  return;
}



// ===== 80268e0c FUN_80268e0c =====

/* WARNING: This function may have set the stack pointer */

undefined4
FUN_80268e0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 in_r0;
  undefined4 uVar1;
  undefined4 in_r11;
  undefined4 in_r12;
  undefined4 unaff_r14;
  undefined4 unaff_r15;
  undefined4 unaff_r16;
  undefined4 unaff_r17;
  undefined4 unaff_r18;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  uint in_MSR;
  uint uVar2;
  undefined4 in_XER;
  undefined4 in_LR;
  undefined4 in_CTR;
  undefined4 in_DSISR;
  undefined4 in_DAR;
  undefined4 in_SRR1;
  
  DAT_8050271c = &DAT_80579e40;
  DAT_80502720 = &DAT_80502714;
  DAT_80502748 = 0x80578640;
  uVar2 = in_MSR & 0x9000;
  DAT_80502714 = in_r0;
  DAT_80502718 = (undefined1 *)register0x00000004;
  DAT_80502724 = param_2;
  DAT_80502728 = param_3;
  DAT_8050272c = param_4;
  DAT_80502730 = param_5;
  DAT_80502734 = param_6;
  DAT_80502738 = param_7;
  DAT_8050273c = param_8;
  DAT_80502740 = in_r11;
  DAT_80502744 = in_r12;
  DAT_8050274c = unaff_r14;
  DAT_80502750 = unaff_r15;
  DAT_80502754 = unaff_r16;
  DAT_80502758 = unaff_r17;
  DAT_8050275c = unaff_r18;
  DAT_80502760 = unaff_r19;
  DAT_80502764 = unaff_r20;
  DAT_80502768 = unaff_r21;
  DAT_8050276c = unaff_r22;
  DAT_80502770 = unaff_r23;
  DAT_80502774 = unaff_r24;
  DAT_80502778 = unaff_r25;
  DAT_8050277c = unaff_r26;
  DAT_80502780 = unaff_r27;
  DAT_80502784 = unaff_r28;
  DAT_80502788 = unaff_r29;
  DAT_8050278c = unaff_r30;
  DAT_80502790 = unaff_r31;
  DAT_80502794 = in_LR;
  DAT_80502798 = in_CTR;
  DAT_8050279c = in_XER;
  DAT_805027a0 = in_MSR;
  DAT_805027a4 = in_DAR;
  DAT_805027a8 = in_DSISR;
  if (*DAT_805027b4 == '\0') {
    DAT_8038f460 = 0;
    FUN_8026a788();
    returnFromInterrupt(uVar2,in_SRR1);
    return DAT_805027c4;
  }
  DAT_805027b0 = 1;
  sync(0);
  sync(0);
  uVar1 = FUN_80269518();
  return uVar1;
}



// ===== 80268f24 FUN_80268f24 =====

/* WARNING: Removing unreachable block (ram,0x80268f38) */
/* WARNING: Removing unreachable block (ram,0x80268f2c) */

void FUN_80268f24(ulonglong *param_1)

{
  byte in_fp_fx;
  byte in_fp_fex;
  byte in_fp_vx;
  byte in_fp_ox;
  byte in_fp_ux;
  byte in_fp_zx;
  byte in_fp_xx;
  byte in_fp_vxsnan;
  byte in_fp_vxisi;
  byte in_fp_vxidi;
  byte in_fp_vxzdz;
  byte in_fp_vximz;
  byte in_fp_vxvc;
  byte in_fp_fr;
  byte in_fp_fi;
  byte in_fp_c;
  byte in_fp_cc0;
  byte in_fp_cc1;
  byte in_fp_cc2;
  byte in_fp_cc3;
  byte in_fp_reserve1;
  byte in_fp_vxsoft;
  byte in_fp_vxsqrt;
  byte in_fp_vxcvi;
  byte in_fp_ve;
  byte in_fp_oe;
  byte in_fp_ue;
  byte in_fp_ze;
  byte in_fp_xe;
  byte in_fp_ni;
  byte in_fp_rn0;
  byte in_fp_rn1;
  
  *param_1 = (ulonglong)
             (in_fp_rn1 & 1 | (uint)in_fp_fx << 0x1f | (in_fp_fex & 1) << 0x1e |
              (in_fp_vx & 1) << 0x1d | (in_fp_ox & 1) << 0x1c | (in_fp_ux & 1) << 0x1b |
              (in_fp_zx & 1) << 0x1a | (in_fp_xx & 1) << 0x19 | (in_fp_vxsnan & 1) << 0x18 |
              (in_fp_vxisi & 1) << 0x17 | (in_fp_vxidi & 1) << 0x16 | (in_fp_vxzdz & 1) << 0x15 |
              (in_fp_vximz & 1) << 0x14 | (in_fp_vxvc & 1) << 0x13 | (in_fp_fr & 1) << 0x12 |
              (in_fp_fi & 1) << 0x11 | (in_fp_c & 1) << 0x10 | (in_fp_cc0 & 1) << 0xf |
              (in_fp_cc1 & 1) << 0xe | (in_fp_cc2 & 1) << 0xd | (in_fp_cc3 & 1) << 0xc |
              (in_fp_reserve1 & 1) << 0xb | (in_fp_vxsoft & 1) << 10 | (in_fp_vxsqrt & 1) << 9 |
              (in_fp_vxcvi & 1) << 8 | (in_fp_ve & 1) << 7 | (in_fp_oe & 1) << 6 |
              (in_fp_ue & 1) << 5 | (in_fp_ze & 1) << 4 | (in_fp_xe & 1) << 3 | (in_fp_ni & 1) << 2
             | (in_fp_rn0 & 1) << 1);
  return;
}



// ===== 80268f48 FUN_80268f48 =====

/* WARNING: Removing unreachable block (ram,0x80268f5c) */
/* WARNING: Removing unreachable block (ram,0x80268f50) */

void FUN_80268f48(void)

{
  return;
}



// ===== 80268f6c FUN_80268f6c =====

void FUN_80268f6c(undefined4 param_1)

{
  DAT_805027b4 = param_1;
  return;
}



// ===== 80268f7c FUN_80268f7c =====

undefined4 FUN_80268f7c(void)

{
  DAT_805027ac = 1;
  return 0;
}



// ===== 80268f94 FUN_80268f94 =====

void FUN_80268f94(undefined4 param_1)

{
  DAT_805027ac = param_1;
  return;
}



// ===== 80268fa4 FUN_80268fa4 =====

undefined4 FUN_80268fa4(void)

{
  return DAT_805027ac;
}



// ===== 80268fb4 FUN_80268fb4 =====

int FUN_80268fb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint local_38;
  uint local_34;
  undefined4 auStack_30 [7];
  
  puVar2 = DAT_805027cc;
  uVar1 = DAT_805027c4;
  if ((((DAT_805027c4 == 0xd1) || (DAT_805027c4 == 0xd0)) || (DAT_805027c4 == 0xd2)) ||
     ((DAT_805027c4 == 0xd3 || (DAT_805027c4 == 0xd4)))) {
    if (DAT_805027c4 == 0xd2) {
      iVar4 = FUN_80268518(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_805027c8,(char)DAT_805027cc,DAT_805027d0,&local_34,param_13,param_14,
                           param_15,param_16);
      if ((local_34 == 0) && (iVar4 != 0)) {
        local_34 = 1;
      }
      DAT_805027c4 = local_34;
    }
    else if (DAT_805027c4 == 0xd3) {
      iVar4 = FUN_80268430(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_805027c8,&local_34,param_11,param_12,param_13,param_14,param_15,
                           param_16);
      if ((local_34 == 0) && (iVar4 != 0)) {
        local_34 = 1;
      }
      DAT_805027c4 = local_34;
    }
    else if (DAT_805027c4 == 0xd4) {
      local_38 = *DAT_805027cc;
      iVar4 = FUN_80268320(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_805027c8,&local_38,(char)DAT_805027d0,&local_34,local_38,param_14,
                           param_15,param_16);
      if ((local_34 == 0) && (iVar4 != 0)) {
        local_34 = 1;
      }
      DAT_805027c4 = local_34;
      *DAT_805027cc = local_38;
    }
    else {
      uVar3 = countLeadingZeros(0xd1 - DAT_805027c4);
      iVar4 = FUN_802687b4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)DAT_805027c8,(int)DAT_805027d0,DAT_805027cc,&local_34,1,uVar3 >> 5,
                           param_15,param_16);
      if ((local_34 == 0) && (iVar4 != 0)) {
        local_34 = 1;
      }
      DAT_805027c4 = local_34;
      if (uVar1 == 0xd1) {
        FUN_80268a84((uint)DAT_805027d0,*puVar2);
      }
    }
    DAT_80502838 = DAT_80502838 + 4;
  }
  else {
    FUN_802662d4(auStack_30,4);
    FUN_802662ec((int)auStack_30);
    iVar4 = 0;
  }
  return iVar4;
}



// ===== 802691b4 FUN_802691b4 =====

undefined4 FUN_802691b4(void)

{
  return DAT_80502838;
}



// ===== 802691c4 FUN_802691c4 =====

/* WARNING: Removing unreachable block (ram,0x80269214) */

undefined4 FUN_802691c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    DAT_8038f468 = 1;
    DAT_8038f470 = param_1;
    DAT_8038f474 = param_2;
    DAT_8038f464 = 1;
    DAT_805029b0 = DAT_805029b0 | 0x400;
    DAT_805027ac = 0;
    return 0;
  }
  return 0x703;
}



// ===== 80269240 FUN_80269240 =====

undefined4 FUN_80269240(int param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_8038f468 = 0;
    DAT_8038f464 = 1;
    DAT_805029b0 = DAT_805029b0 | 0x400;
    DAT_8038f46c = param_1 + -1;
    DAT_805027ac = 0;
    return 0;
  }
  return 0x703;
}



// ===== 802692ac FUN_802692ac =====

void FUN_802692ac(int param_1)

{
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  
  FUN_8000446c((int)&local_54,0,0x40);
  local_54 = 0x40;
  local_50 = 0x91;
  local_4c = DAT_8038f454;
  FUN_8026a16c((int)&local_58,DAT_8038f454);
  local_44 = (uint)DAT_8038f45c._0_2_;
  local_48 = local_58;
  FUN_802669f4(param_1,(undefined1 *)&local_54,0x40);
  return;
}



// ===== 80269330 FUN_80269330 =====

void FUN_80269330(int param_1)

{
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  
  FUN_8000446c((int)&local_54,0,0x40);
  local_54 = 0x40;
  local_50 = 0x90;
  local_4c = DAT_80502838;
  FUN_8026a16c((int)&local_58,DAT_80502838);
  local_48 = local_58;
  local_44 = DAT_80502ab0 & 0xffff;
  FUN_802669f4(param_1,(undefined1 *)&local_54,0x40);
  return;
}



// ===== 802693bc FUN_802693bc =====

int FUN_802693bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if ((*param_9 < 5) && (2 < *param_9)) {
    puVar2 = &DAT_8038f464;
    if (DAT_8038f464 != 0) {
      param_13 = 1;
      param_12 = &DAT_805027b8;
      DAT_805029b0 = DAT_805029b0 & 0xfffffbff;
      if ((DAT_80502ab0 & 0xffff) == 0xd00) {
        if (DAT_8038f468 == 1) {
          if ((DAT_8038f470 <= DAT_80502838) && (DAT_80502838 <= DAT_8038f474)) {
            param_13 = 0;
          }
        }
        else if (((DAT_8038f468 < 1) && (-1 < DAT_8038f468)) && (DAT_8038f46c != 0)) {
          param_13 = 0;
        }
      }
      if (param_13 == 0) {
        puVar2 = (undefined4 *)0x1;
        DAT_805029b0 = DAT_805029b0 | 0x400;
        DAT_8038f464 = 1;
        if ((DAT_8038f468 == 0) || (DAT_8038f468 == 0x10)) {
          puVar2 = &DAT_8038f464;
          DAT_8038f46c = DAT_8038f46c + -1;
        }
        DAT_805027ac = 0;
        param_13 = DAT_8038f468;
      }
      else {
        DAT_8038f464 = 0;
      }
    }
    if (DAT_8038f464 == 0) {
      DAT_805027ac = 1;
      iVar1 = FUN_802689ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90,
                           &DAT_80502714,puVar2,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return iVar1;
}



// ===== 80269518 FUN_80269518 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80269518(void)

{
  uint uVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 auStack_14 [5];
  
  if (_DAT_805027b0 == 0) {
    uVar1 = DAT_80502ab0 & 0xffff;
    if ((uVar1 == 0xd00) || ((uVar1 < 0xd00 && (uVar1 == 0x700)))) {
      FUN_8026a16c((int)&local_18,DAT_80502838);
      if (local_18 == 0xfe00000) {
        uVar2 = 5;
      }
      else {
        uVar2 = 3;
      }
    }
    else {
      uVar2 = 4;
    }
    FUN_802662d4(auStack_14,uVar2);
    FUN_802662ec((int)auStack_14);
  }
  else {
    _DAT_805027b0 = 0;
  }
  return;
}



// ===== 802695c4 FUN_802695c4 =====

/* WARNING: Removing unreachable block (ram,0x80269948) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802695c4(uint param_1,uint param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined4 extraout_r4;
  uint uVar2;
  uint local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  uint local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  uint local_e4;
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
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  if (param_2 < 0x20) {
    local_11c = DAT_8038f454;
    local_118 = DAT_8038f458;
    local_114 = DAT_8038f45c;
    local_110 = _DAT_8038f460;
    _DAT_8038f461 = (uint3)DAT_8038f460_1._1_2_;
    local_64 = DAT_8033db18;
    local_60 = DAT_8033db1c;
    local_5c = DAT_8033db20;
    local_58 = DAT_8033db24;
    local_54 = DAT_8033db28;
    local_50 = DAT_8033db2c;
    local_4c = DAT_8033db30;
    local_6c = 0x7c98e2a6;
    local_68 = 0x90830000;
    local_48 = 0x4e800020;
    FUN_80268a84((uint)&local_6c,0x28);
    (*(code *)&local_6c)(&local_128,&DAT_80502c7c);
    local_128 = local_128 | 0xa0000000;
    local_8c = DAT_8033db18;
    local_88 = DAT_8033db1c;
    local_84 = DAT_8033db20;
    local_80 = DAT_8033db24;
    local_7c = DAT_8033db28;
    local_78 = DAT_8033db2c;
    local_74 = DAT_8033db30;
    local_94 = 0x80830000;
    local_90 = 0x7c98e3a6;
    local_70 = 0x4e800020;
    FUN_80268a84((uint)&local_94,0x28);
    (*(code *)&local_94)(&local_128,&DAT_80502c7c);
    local_128 = 0;
    local_b4 = DAT_8033db18;
    local_b0 = DAT_8033db1c;
    local_ac = DAT_8033db20;
    local_a8 = DAT_8033db24;
    local_a4 = DAT_8033db28;
    local_a0 = DAT_8033db2c;
    local_9c = DAT_8033db30;
    local_bc = 0x80830000;
    local_b8 = 0x7c90e3a6;
    local_98 = 0x4e800020;
    FUN_80268a84((uint)&local_bc,0x28);
    (*(code *)&local_bc)(&local_128,&DAT_80502c7c);
    uVar2 = param_1 << 0x15;
    *param_4 = 0;
    iVar1 = 0;
    while ((param_1 <= param_2 && (iVar1 == 0))) {
      if (param_5 == 0) {
        FUN_80266810(param_3,(undefined1 *)&local_124);
        local_10c = uVar2 | 0xe0030000;
        local_108 = DAT_8033db3c;
        local_104 = DAT_8033db40;
        local_100 = DAT_8033db44;
        local_fc = DAT_8033db48;
        local_f8 = DAT_8033db4c;
        local_f4 = DAT_8033db50;
        local_f0 = DAT_8033db54;
        local_ec = DAT_8033db58;
        local_e8 = 0x4e800020;
        FUN_80268a84((uint)&local_10c,0x28);
        (*(code *)&local_10c)(&local_124,&DAT_80502c7c);
        iVar1 = 0;
      }
      else {
        local_e0 = DAT_8033db3c;
        local_dc = DAT_8033db40;
        local_d8 = DAT_8033db44;
        local_d4 = DAT_8033db48;
        local_d0 = DAT_8033db4c;
        local_cc = DAT_8033db50;
        local_c8 = DAT_8033db54;
        local_c4 = DAT_8033db58;
        local_e4 = uVar2 | 0xf0030000;
        local_c0 = 0x4e800020;
        FUN_80268a84((uint)&local_e4,0x28);
        (*(code *)&local_e4)(&local_124,&DAT_80502c7c);
        iVar1 = FUN_80266a5c(param_3,extraout_r4,local_124,local_120);
      }
      uVar2 = uVar2 + 0x200000;
      param_1 = param_1 + 1;
      *param_4 = *param_4 + 8;
    }
    if (DAT_8038f461 != '\0') {
      iVar1 = 0x702;
      *param_4 = 0;
    }
    DAT_8038f454 = local_11c;
    DAT_8038f458 = local_118;
    DAT_8038f45c = local_114;
    _DAT_8038f460 = local_110;
  }
  else {
    iVar1 = 0x701;
  }
  return iVar1;
}



// ===== 802699fc FUN_802699fc =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802699fc(uint param_1,uint param_2,int param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  uVar4 = _DAT_8038f460;
  uVar3 = DAT_8038f45c;
  uVar2 = DAT_8038f458;
  uVar1 = DAT_8038f454;
  if (param_2 < 0x61) {
    _DAT_8038f461 = (uint3)DAT_8038f460_1._1_2_;
    *param_4 = 0;
    if (param_1 <= param_2) {
      iVar6 = param_2 - param_1;
      iVar5 = iVar6 + 1;
      *param_4 = *param_4 + iVar5 * 4;
      puVar7 = &DAT_80502960 + param_1;
      if (param_5 == 0) {
        if ((puVar7 < (undefined4 *)((int)&DAT_805029a4 + 1U)) &&
           ((undefined4 *)((int)&DAT_8050299c + 3U) < puVar7 + iVar6)) {
          DAT_8038f448 = 1;
        }
        if ((puVar7 < (undefined4 *)((int)&DAT_80502a30 + 1U)) &&
           ((undefined4 *)((int)&DAT_80502a2c + 3U) < puVar7 + iVar6)) {
          DAT_8038f449 = 1;
        }
        param_1 = FUN_80266688(param_3,(undefined1 *)puVar7,iVar5);
      }
      else {
        param_1 = FUN_802668f8(param_3,puVar7,iVar5);
      }
    }
    if (DAT_8038f461 != '\0') {
      param_1 = 0x702;
      *param_4 = 0;
    }
  }
  else {
    param_1 = 0x701;
  }
  DAT_8038f454 = uVar1;
  DAT_8038f458 = uVar2;
  DAT_8038f45c = uVar3;
  _DAT_8038f460 = uVar4;
  return param_1;
}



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



// ===== 8026a078 FUN_8026a078 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026a078(int param_1,uint param_2,int param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar4 = _DAT_8038f460;
  uVar3 = DAT_8038f45c;
  uVar2 = DAT_8038f458;
  uVar1 = DAT_8038f454;
  if (param_2 < 0x25) {
    iVar6 = (param_2 - param_1) + 1;
    _DAT_8038f461 = (uint3)DAT_8038f460_1._1_2_;
    *param_4 = iVar6 * 4;
    if (param_5 == 0) {
      uVar5 = FUN_80266688(param_3,(undefined1 *)(&DAT_805027b8 + param_1),iVar6);
    }
    else {
      uVar5 = FUN_802668f8(param_3,&DAT_805027b8 + param_1,iVar6);
    }
    if (DAT_8038f461 != '\0') {
      uVar5 = 0x702;
      *param_4 = 0;
    }
  }
  else {
    uVar5 = 0x701;
  }
  DAT_8038f454 = uVar1;
  DAT_8038f458 = uVar2;
  DAT_8038f45c = uVar3;
  _DAT_8038f460 = uVar4;
  return uVar5;
}



// ===== 8026a16c FUN_8026a16c =====

int FUN_8026a16c(int param_1,uint param_2)

{
  int iVar1;
  int local_8 [2];
  
  local_8[0] = 4;
  iVar1 = FUN_8026a1b8(param_1,param_2,local_8,0,1);
  if ((iVar1 == 0) && (local_8[0] != 4)) {
    iVar1 = 0x700;
  }
  return iVar1;
}



// ===== 8026a1b8 FUN_8026a1b8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8026a1b8(int param_1,uint param_2,int *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar4 = _DAT_8038f460;
  uVar3 = DAT_8038f45c;
  uVar2 = DAT_8038f458;
  uVar1 = DAT_8038f454;
  _DAT_8038f461 = (uint3)DAT_8038f460_1._1_2_;
  uVar6 = FUN_8026ad5c(param_2);
  uVar5 = countLeadingZeros(param_5);
  iVar7 = FUN_8026a304(uVar6,*param_3,uVar5 >> 5);
  if (iVar7 == 0) {
    FUN_80268b90();
    if (param_5 == 0) {
      FUN_80268ba0(uVar6,param_1,*param_3);
      FUN_80268a84(uVar6,*param_3);
      if (param_2 != uVar6) {
        FUN_80268a84(param_2,*param_3);
      }
    }
    else {
      FUN_80268ba0(param_1,uVar6,*param_3);
    }
  }
  else {
    *param_3 = 0;
  }
  if (DAT_8038f461 != '\0') {
    iVar7 = 0x702;
    *param_3 = 0;
  }
  DAT_8038f454 = uVar1;
  DAT_8038f458 = uVar2;
  DAT_8038f45c = uVar3;
  _DAT_8038f460 = uVar4;
  return iVar7;
}



// ===== 8026a304 FUN_8026a304 =====

int FUN_8026a304(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (param_2 + param_1) - 1;
  iVar1 = 0x700;
  if (uVar2 < param_1) {
    iVar1 = 0x700;
  }
  else if ((param_1 <= DAT_8033db04) && (DAT_8033db00 <= uVar2)) {
    if (((param_3 == 0) && (DAT_8033db08 == 0)) || ((param_3 == 1 && (DAT_8033db0c == 0)))) {
      iVar1 = 0x700;
    }
    else {
      iVar1 = 0;
      if (param_1 < DAT_8033db00) {
        iVar1 = 0x700;
        uVar3 = DAT_8033db00 - 1;
        if (((param_1 <= uVar3) && (param_1 <= DAT_8033db04)) && (DAT_8033db00 <= uVar3)) {
          if (((param_3 == 0) && (DAT_8033db08 == 0)) || ((param_3 == 1 && (DAT_8033db0c == 0)))) {
            iVar1 = 0x700;
          }
          else {
            iVar1 = 0;
            if (param_1 < DAT_8033db00) {
              iVar1 = FUN_8026a304(param_1,DAT_8033db00 - param_1,param_3);
            }
            if ((iVar1 == 0) && (DAT_8033db04 < uVar3)) {
              iVar1 = FUN_8026a304(DAT_8033db04,uVar3 - DAT_8033db04,param_3);
            }
          }
        }
      }
      if ((iVar1 == 0) && (DAT_8033db04 < uVar2)) {
        iVar1 = 0x700;
        uVar2 = (param_2 + param_1) - 2;
        if ((DAT_8033db04 <= uVar2) && (DAT_8033db00 <= uVar2)) {
          if (((param_3 == 0) && (DAT_8033db08 == 0)) || ((param_3 == 1 && (DAT_8033db0c == 0)))) {
            iVar1 = 0x700;
          }
          else {
            iVar1 = 0;
            if (DAT_8033db04 < DAT_8033db00) {
              iVar1 = FUN_8026a304(DAT_8033db04,DAT_8033db00 - DAT_8033db04,param_3);
            }
            if ((iVar1 == 0) && (DAT_8033db04 < uVar2)) {
              iVar1 = FUN_8026a304(DAT_8033db04,uVar2 - DAT_8033db04,param_3);
            }
          }
        }
      }
    }
  }
  return iVar1;
}



// ===== 8026a5b0 FUN_8026a5b0 =====

void FUN_8026a5b0(void)

{
  undefined4 in_r0;
  
  trapWord(0x1f,in_r0,0);
  return;
}



// ===== 8026a5d0 FUN_8026a5d0 =====

void FUN_8026a5d0(void)

{
  undefined4 in_sr0;
  undefined4 in_sr1;
  undefined4 in_sr2;
  undefined4 in_sr3;
  undefined4 in_sr4;
  undefined4 in_sr5;
  undefined4 in_sr6;
  undefined4 in_sr7;
  undefined4 in_sr8;
  undefined4 in_sr9;
  undefined4 in_sr10;
  undefined4 in_sr11;
  undefined4 in_sr12;
  undefined4 in_sr13;
  undefined4 in_sr14;
  undefined4 in_sr15;
  undefined4 in_DSISR;
  undefined4 in_DAR;
  undefined4 in_SDR1;
  undefined4 in_SRR1;
  undefined4 in_TBLr;
  undefined4 in_TBUr;
  undefined4 in_SPRG0;
  undefined4 in_SPRG1;
  undefined4 in_SPRG2;
  undefined4 in_SPRG3;
  undefined4 in_EAR;
  undefined4 in_PVR;
  undefined4 in_IBAT0U;
  undefined4 in_IBAT0L;
  undefined4 in_IBAT1U;
  undefined4 in_IBAT1L;
  undefined4 in_IBAT2U;
  undefined4 in_IBAT2L;
  undefined4 in_IBAT3U;
  undefined4 in_IBAT3L;
  undefined4 in_DBAT0U;
  undefined4 in_DBAT0L;
  undefined4 in_DBAT1U;
  undefined4 in_DBAT1L;
  undefined4 in_DBAT2U;
  undefined4 in_DBAT2L;
  undefined4 in_DBAT3U;
  undefined4 in_DBAT3L;
  undefined4 in_HID2;
  undefined4 in_WPAR;
  undefined4 in_DMAU;
  undefined4 in_DMAL;
  undefined4 in_MMCR0;
  undefined4 in_PMC1;
  undefined4 in_PMC2;
  undefined4 in_SIA;
  undefined4 in_MMCR1;
  undefined4 in_PMC3;
  undefined4 in_PMC4;
  undefined4 in_HID0;
  undefined4 in_HID1;
  undefined4 in_IABR;
  undefined4 in_DABR;
  undefined4 in_L2CR;
  undefined4 in_ICTC;
  undefined4 in_THRM1;
  undefined4 in_THRM2;
  undefined4 in_THRM3;
  
  DAT_80502960 = in_sr0;
  DAT_80502964 = in_sr1;
  DAT_80502968 = in_sr2;
  DAT_8050296c = in_sr3;
  DAT_80502970 = in_sr4;
  DAT_80502974 = in_sr5;
  DAT_80502978 = in_sr6;
  DAT_8050297c = in_sr7;
  DAT_80502980 = in_sr8;
  DAT_80502984 = in_sr9;
  DAT_80502988 = in_sr10;
  DAT_8050298c = in_sr11;
  DAT_80502990 = in_sr12;
  DAT_80502994 = in_sr13;
  DAT_80502998 = in_sr14;
  DAT_8050299c = in_sr15;
  DAT_805029a0 = in_TBLr;
  DAT_805029a4 = in_TBUr;
  DAT_805029a8 = in_HID0;
  DAT_805029ac = in_HID1;
  DAT_805029b0 = in_SRR1;
  DAT_805029b4 = in_PVR;
  DAT_805029b8 = in_IBAT0U;
  DAT_805029bc = in_IBAT0L;
  DAT_805029c0 = in_IBAT1U;
  DAT_805029c4 = in_IBAT1L;
  DAT_805029c8 = in_IBAT2U;
  DAT_805029cc = in_IBAT2L;
  DAT_805029d0 = in_IBAT3U;
  DAT_805029d4 = in_IBAT3L;
  DAT_805029d8 = in_DBAT0U;
  DAT_805029dc = in_DBAT0L;
  DAT_805029e0 = in_DBAT1U;
  DAT_805029e4 = in_DBAT1L;
  DAT_805029e8 = in_DBAT2U;
  DAT_805029ec = in_DBAT2L;
  DAT_805029f0 = in_DBAT3U;
  DAT_805029f4 = in_DBAT3L;
  DAT_80502a14 = in_SDR1;
  DAT_80502a18 = in_DAR;
  DAT_80502a1c = in_DSISR;
  DAT_80502a20 = in_SPRG0;
  DAT_80502a24 = in_SPRG1;
  DAT_80502a28 = in_SPRG2;
  DAT_80502a2c = in_SPRG3;
  DAT_80502a30 = 0;
  DAT_80502a34 = in_IABR;
  DAT_80502a38 = in_EAR;
  DAT_80502ab4 = 0;
  DAT_80502ab8 = 0;
  DAT_80502abc = 0x40004;
  DAT_80502ac0 = 0x50005;
  DAT_80502ac4 = 0x60006;
  DAT_80502ac8 = 0x70007;
  DAT_80502acc = 0;
  DAT_80502ad0 = 0;
  DAT_80502ad4 = in_HID2;
  DAT_80502ad8 = in_WPAR;
  DAT_80502adc = in_DMAU;
  DAT_80502ae0 = in_DMAL;
  DAT_80502a3c = in_DABR;
  DAT_80502a40 = in_PMC1;
  DAT_80502a44 = in_PMC2;
  DAT_80502a48 = in_PMC3;
  DAT_80502a4c = in_PMC4;
  DAT_80502a50 = in_SIA;
  DAT_80502a54 = in_MMCR0;
  DAT_80502a58 = in_MMCR1;
  DAT_80502a5c = in_THRM1;
  DAT_80502a60 = in_THRM2;
  DAT_80502a64 = in_THRM3;
  DAT_80502a68 = in_ICTC;
  DAT_80502a6c = in_L2CR;
  return;
}



// ===== 8026a788 FUN_8026a788 =====

void FUN_8026a788(void)

{
  DAT_8038f448 = 0;
  DAT_8038f449 = 0;
  return;
}



// ===== 8026a940 FUN_8026a940 =====

/* WARNING: Removing unreachable block (ram,0x8026a9c0) */

undefined4 FUN_8026a940(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar3;
  int iVar2;
  byte bVar4;
  
  cVar3 = FUN_8026b30c();
  if ((cVar3 != '\0') && (iVar2 = FUN_80268310(), iVar2 != 0)) {
    uVar1 = *param_3;
    bVar4 = FUN_8026a5b0();
    *param_3 = uVar1;
    if (bVar4 != 1) {
      if (bVar4 == 0) {
        return 0;
      }
      if (bVar4 < 3) {
        return 2;
      }
    }
  }
  return 1;
}



// ===== 8026a9fc FUN_8026a9fc =====

/* WARNING: Removing unreachable block (ram,0x8026aa7c) */

undefined4 FUN_8026a9fc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar3;
  int iVar2;
  byte bVar4;
  
  cVar3 = FUN_8026b30c();
  if ((cVar3 != '\0') && (iVar2 = FUN_80268310(), iVar2 != 0)) {
    uVar1 = *param_3;
    bVar4 = FUN_8026a5b0();
    *param_3 = uVar1;
    if (bVar4 != 1) {
      if (bVar4 == 0) {
        return 0;
      }
      if (bVar4 < 3) {
        return 2;
      }
    }
  }
  return 1;
}



// ===== 8026aab8 FUN_8026aab8 =====

/* WARNING: This function may have set the stack pointer */

undefined8
FUN_8026aab8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,int param_11,undefined4 *param_12,int param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_r0;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_r11;
  undefined4 in_r12;
  undefined4 unaff_r14;
  undefined4 unaff_r15;
  undefined4 unaff_r16;
  undefined4 unaff_r17;
  undefined4 unaff_r18;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  undefined4 in_LR;
  undefined8 uVar9;
  
  DAT_805027c0 = &DAT_80579e40;
  DAT_805027ec = 0x80578640;
  DAT_80502840 = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
                 (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
                 (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 |
                 (uint)(in_cr6 & 0xf) << 4 | (uint)(in_cr7 & 0xf);
  DAT_805027b8 = in_r0;
  DAT_805027bc = (undefined1 *)register0x00000004;
  DAT_805027c4 = param_9;
  DAT_805027c8 = param_10;
  DAT_805027cc = param_11;
  DAT_805027d0 = param_12;
  DAT_805027d4 = param_13;
  DAT_805027d8 = param_14;
  DAT_805027dc = param_15;
  DAT_805027e0 = param_16;
  DAT_805027e4 = in_r11;
  DAT_805027e8 = in_r12;
  DAT_805027f0 = unaff_r14;
  DAT_805027f4 = unaff_r15;
  DAT_805027f8 = unaff_r16;
  DAT_805027fc = unaff_r17;
  DAT_80502800 = unaff_r18;
  DAT_80502804 = unaff_r19;
  DAT_80502808 = unaff_r20;
  DAT_8050280c = unaff_r21;
  DAT_80502810 = unaff_r22;
  DAT_80502814 = unaff_r23;
  DAT_80502818 = unaff_r24;
  DAT_8050281c = unaff_r25;
  DAT_80502820 = unaff_r26;
  DAT_80502824 = unaff_r27;
  DAT_80502828 = unaff_r28;
  DAT_8050282c = unaff_r29;
  DAT_80502830 = unaff_r30;
  DAT_80502834 = unaff_r31;
  DAT_80502838 = in_LR;
  DAT_8050283c = in_LR;
  uVar9 = FUN_8026a5d0();
  uVar2 = DAT_805027c8;
  iVar3 = DAT_805027cc;
  puVar4 = DAT_805027d0;
  iVar5 = DAT_805027d4;
  uVar6 = DAT_805027d8;
  uVar7 = DAT_805027dc;
  uVar8 = DAT_805027e0;
  iVar1 = FUN_8026b0cc(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805027cc,
                       DAT_805027c8,DAT_805027cc,DAT_805027d0,DAT_805027d4,DAT_805027d8,DAT_805027dc
                       ,DAT_805027e0);
  if (iVar1 == 1) {
    return uRam0000000d;
  }
  uVar9 = FUN_8026add4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar2,
                       iVar3,puVar4,iVar5,uVar6,uVar7,uVar8);
  return uVar9;
}



// ===== 8026ab50 FUN_8026ab50 =====

/* WARNING: This function may have set the stack pointer */

undefined8
FUN_8026ab50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
            int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_r0;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_r11;
  undefined4 in_r12;
  undefined4 unaff_r14;
  undefined4 unaff_r15;
  undefined4 unaff_r16;
  undefined4 unaff_r17;
  undefined4 unaff_r18;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  undefined4 in_LR;
  undefined8 uVar9;
  
  DAT_805027c0 = &DAT_80579e40;
  DAT_805027ec = 0x80578640;
  DAT_80502840 = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
                 (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
                 (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 |
                 (uint)(in_cr6 & 0xf) << 4 | (uint)(in_cr7 & 0xf);
  DAT_805027b8 = in_r0;
  DAT_805027bc = (undefined1 *)register0x00000004;
  DAT_805027c4 = param_9;
  DAT_805027c8 = param_10;
  DAT_805027cc = param_11;
  DAT_805027d0 = param_12;
  DAT_805027d4 = param_13;
  DAT_805027d8 = param_14;
  DAT_805027dc = param_15;
  DAT_805027e0 = param_16;
  DAT_805027e4 = in_r11;
  DAT_805027e8 = in_r12;
  DAT_805027f0 = unaff_r14;
  DAT_805027f4 = unaff_r15;
  DAT_805027f8 = unaff_r16;
  DAT_805027fc = unaff_r17;
  DAT_80502800 = unaff_r18;
  DAT_80502804 = unaff_r19;
  DAT_80502808 = unaff_r20;
  DAT_8050280c = unaff_r21;
  DAT_80502810 = unaff_r22;
  DAT_80502814 = unaff_r23;
  DAT_80502818 = unaff_r24;
  DAT_8050281c = unaff_r25;
  DAT_80502820 = unaff_r26;
  DAT_80502824 = unaff_r27;
  DAT_80502828 = unaff_r28;
  DAT_8050282c = unaff_r29;
  DAT_80502830 = unaff_r30;
  DAT_80502834 = unaff_r31;
  DAT_80502838 = in_LR;
  DAT_8050283c = in_LR;
  uVar9 = FUN_8026a5d0();
  uVar2 = DAT_805027c8;
  uVar3 = DAT_805027cc;
  puVar4 = DAT_805027d0;
  iVar5 = DAT_805027d4;
  uVar6 = DAT_805027d8;
  uVar7 = DAT_805027dc;
  uVar8 = DAT_805027e0;
  iVar1 = FUN_8026b0cc(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,DAT_805027c8,
                       DAT_805027cc,DAT_805027d0,DAT_805027d4,DAT_805027d8,DAT_805027dc,DAT_805027e0
                      );
  if (iVar1 == 1) {
    return uRam0000000d;
  }
  uVar9 = FUN_8026add4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar2,
                       uVar3,puVar4,iVar5,uVar6,uVar7,uVar8);
  return uVar9;
}



// ===== 8026abe4 FUN_8026abe4 =====

undefined4 FUN_8026abe4(void)

{
  DAT_805027ac = 1;
  DAT_805027a0 = FUN_80268b90();
  DAT_80502c90 = 0xe0000000;
  return 0;
}



// ===== 8026ac30 FUN_8026ac30 =====

void FUN_8026ac30(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (((DAT_80502c90 < 0x45) && (0x44 < DAT_80502c90 + 0x4000)) && ((DAT_805029f0 & 3) != 0)) {
    puVar1 = (uint *)&DAT_00000044;
  }
  else {
    puVar1 = &DAT_80000044;
  }
  uVar4 = *puVar1;
  puVar1 = &DAT_8038f478;
  iVar5 = 0;
  do {
    if (((uVar4 & 1 << iVar5) != 0) && (iVar5 != 4)) {
      uVar2 = *puVar1;
      uVar3 = uVar2;
      if (((uVar2 < DAT_80502c90) || ((DAT_80502c90 + 0x4000 <= uVar2 || ((DAT_805029f0 & 3) == 0)))
          ) && ((uVar2 < 0x7e000000 || (0x80000000 < uVar2)))) {
        uVar3 = uVar2 & 0x3fffffff | 0x80000000;
      }
      FUN_8000449c(uVar3,uVar2 + 0x800044c0,0x100);
      FUN_80268a84(uVar3,0x100);
    }
    iVar5 = iVar5 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar5 < 0xf);
  return;
}



// ===== 8026ad5c FUN_8026ad5c =====

uint FUN_8026ad5c(uint param_1)

{
  if (DAT_80502c90 <= param_1) {
    if ((param_1 < DAT_80502c90 + 0x4000) && ((DAT_805029f0 & 3) != 0)) {
      return param_1;
    }
  }
  if ((param_1 < 0x7e000000) || (0x80000000 < param_1)) {
    return param_1 & 0x3fffffff | 0x80000000;
  }
  return param_1;
}



// ===== 8026adb4 FUN_8026adb4 =====

void FUN_8026adb4(void)

{
  FUN_8026b034();
  return;
}



// ===== 8026add4 FUN_8026add4 =====

void FUN_8026add4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 extraout_f1;
  undefined8 uVar1;
  
  DAT_80502c98 = FUN_80266524();
  if (DAT_80502c98 == 0) {
    uVar1 = FUN_802664d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                         &DAT_80500000,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_802661b8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  DAT_80502c98 = FUN_80266500();
  return;
}



// ===== 8026ae18 FUN_8026ae18 =====

undefined4
FUN_8026ae18(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r4;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 in_r11;
  undefined4 in_r12;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  uint uVar33;
  uint in_MSR;
  undefined4 uVar34;
  
  uVar2 = *param_1;
  puVar3 = (undefined1 *)param_1[1];
  uVar4 = param_1[2];
  uVar1 = *(ushort *)((int)param_1 + 0x1a2);
  uVar12 = (uint)uVar1;
  uVar13 = uVar1 & 2;
  if ((uVar1 & 2) == 0) {
    uVar14 = param_1[0xd];
    uVar15 = param_1[0xe];
    uVar16 = param_1[0xf];
    uVar17 = param_1[0x10];
    uVar18 = param_1[0x11];
    uVar19 = param_1[0x12];
    uVar20 = param_1[0x13];
    uVar21 = param_1[0x14];
    uVar22 = param_1[0x15];
    uVar23 = param_1[0x16];
    uVar24 = param_1[0x17];
    uVar25 = param_1[0x18];
    uVar26 = param_1[0x19];
    uVar27 = param_1[0x1a];
    uVar28 = param_1[0x1b];
    uVar29 = param_1[0x1c];
    uVar30 = param_1[0x1d];
    uVar31 = param_1[0x1e];
  }
  else {
    *(ushort *)((int)param_1 + 0x1a2) = uVar1 & 0xfffd;
    uVar12 = param_1[5];
    uVar13 = param_1[6];
    param_5 = param_1[7];
    param_6 = param_1[8];
    param_7 = param_1[9];
    param_8 = param_1[10];
    in_r11 = param_1[0xb];
    in_r12 = param_1[0xc];
    uVar14 = param_1[0xd];
    uVar15 = param_1[0xe];
    uVar16 = param_1[0xf];
    uVar17 = param_1[0x10];
    uVar18 = param_1[0x11];
    uVar19 = param_1[0x12];
    uVar20 = param_1[0x13];
    uVar21 = param_1[0x14];
    uVar22 = param_1[0x15];
    uVar23 = param_1[0x16];
    uVar24 = param_1[0x17];
    uVar25 = param_1[0x18];
    uVar26 = param_1[0x19];
    uVar27 = param_1[0x1a];
    uVar28 = param_1[0x1b];
    uVar29 = param_1[0x1c];
    uVar30 = param_1[0x1d];
    uVar31 = param_1[0x1e];
  }
  uVar6 = param_1[0x20];
  uVar7 = param_1[0x22];
  uVar8 = param_1[0x23];
  uVar33 = in_MSR & 0x9000;
  uVar9 = param_1[3];
  uVar10 = param_1[4];
  uVar5 = param_1[0x66];
  uVar11 = param_1[0x67];
  uVar32 = param_1[0x1f];
  uVar6 = uVar6 & 0xf0000000 | (uint)((byte)(uVar6 >> 0x18) & 0xf) << 0x18 |
          (uint)((byte)(uVar6 >> 0x14) & 0xf) << 0x14 | (uint)((byte)(uVar6 >> 0x10) & 0xf) << 0x10
          | (uint)((byte)(uVar6 >> 0xc) & 0xf) << 0xc | (uint)((byte)(uVar6 >> 8) & 0xf) << 8 |
          (uint)((byte)(uVar6 >> 4) & 0xf) << 4 | (uint)((byte)uVar6 & 0xf);
  sync(0);
  sync(0);
  DAT_80502710 = (undefined2)param_2;
  uVar34 = param_1[0x21];
  if (param_2 == 0x500) {
    DAT_80502be4 = param_1[0x21];
    FUN_8026aea0();
    if ((*DAT_805027b4 == '\0') || (DAT_8038f460 == '\x01')) {
      returnFromInterrupt(uVar33,uVar11);
      return DAT_80502bf4;
    }
    DAT_805027b0 = 1;
    uVar10 = extraout_r4;
    uVar34 = DAT_80502be4;
  }
  if (DAT_8038f460 == '\0') {
    DAT_80502ab0._0_2_ = DAT_80502710;
    DAT_80502ab0._2_2_ = DAT_80502710;
    DAT_805027b8 = uVar2;
    DAT_805027bc = puVar3;
    DAT_805027c0 = uVar4;
    DAT_805027c4 = uVar9;
    DAT_805027c8 = uVar10;
    DAT_805027cc = uVar12;
    DAT_805027d0 = uVar13;
    DAT_805027d4 = param_5;
    DAT_805027d8 = param_6;
    DAT_805027dc = param_7;
    DAT_805027e0 = param_8;
    DAT_805027e4 = in_r11;
    DAT_805027e8 = in_r12;
    DAT_805027ec = uVar14;
    DAT_805027f0 = uVar15;
    DAT_805027f4 = uVar16;
    DAT_805027f8 = uVar17;
    DAT_805027fc = uVar18;
    DAT_80502800 = uVar19;
    DAT_80502804 = uVar20;
    DAT_80502808 = uVar21;
    DAT_8050280c = uVar22;
    DAT_80502810 = uVar23;
    DAT_80502814 = uVar24;
    DAT_80502818 = uVar25;
    DAT_8050281c = uVar26;
    DAT_80502820 = uVar27;
    DAT_80502824 = uVar28;
    DAT_80502828 = uVar29;
    DAT_8050282c = uVar30;
    DAT_80502830 = uVar31;
    DAT_80502834 = uVar32;
    DAT_80502838 = uVar5;
    DAT_8050283c = uVar34;
    DAT_80502840 = uVar6;
    DAT_80502844 = uVar7;
    DAT_80502848 = uVar8;
    FUN_8026a5d0();
    DAT_8038f460 = 1;
    sync(0);
    sync(0);
    uVar2 = FUN_80269518();
    return uVar2;
  }
  DAT_8038f45c._0_2_ = DAT_80502710;
  DAT_8038f454 = uVar5;
  DAT_8038f461 = 1;
  returnFromInterrupt(uVar33,uVar11);
  return uVar9;
}



// ===== 8026aea0 FUN_8026aea0 =====

void FUN_8026aea0(void)

{
  return;
}



// ===== 8026aea4 FUN_8026aea4 =====

void FUN_8026aea4(void)

{
  FUN_8000449c(-0x7fddaf54,-0x7fcc2478,4);
  FUN_802277f0(0x802250ac,4);
  FUN_80227738(0x802250ac,4);
  return;
}



// ===== 8026aefc FUN_8026aefc =====

void FUN_8026aefc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_fffffff8;
  
  FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_8033db8c,param_9
               ,0x80340000,param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
  return;
}



// ===== 8026af2c FUN_8026af2c =====

void FUN_8026af2c(void)

{
  (*DAT_8038f4d8)();
  return;
}



// ===== 8026af5c FUN_8026af5c =====

void FUN_8026af5c(void)

{
  (*DAT_8038f4dc)();
  return;
}



// ===== 8026af8c FUN_8026af8c =====

int FUN_8026af8c(void)

{
  uint uVar1;
  
  uVar1 = (*DAT_8038f4cc)();
  return (int)(-uVar1 | uVar1) >> 0x1f;
}



// ===== 8026afc8 FUN_8026afc8 =====

int FUN_8026afc8(void)

{
  uint uVar1;
  
  uVar1 = (*DAT_8038f4c8)();
  return (int)(-uVar1 | uVar1) >> 0x1f;
}



// ===== 8026b004 FUN_8026b004 =====

void FUN_8026b004(void)

{
  (*DAT_8038f4c4)();
  return;
}



// ===== 8026b034 FUN_8026b034 =====

void FUN_8026b034(void)

{
  if ((DAT_80502ca0 == '\0') && (DAT_8038f4bc != (code *)0x0)) {
    (*DAT_8038f4bc)();
  }
  return;
}



// ===== 8026b07c FUN_8026b07c =====

undefined4 FUN_8026b07c(void)

{
  undefined4 in_r6;
  
  (*DAT_8038f4b8)(in_r6,FUN_8026b2a0);
  (*DAT_8038f4d0)();
  return 0;
}



// ===== 8026b0cc FUN_8026b0cc =====

undefined4
FUN_8026b0cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined8 uVar2;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_Devkit_set_to____ld_8033db90,param_9,param_11,param_12,param_13,param_14,
                       param_15,param_16,in_stack_ffffffe8);
  uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_MetroTRK___Sizeof_Reply____ld_by_8033dba8,0x40,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
  DAT_80502ca0 = 0;
  if (param_9 == 2) {
    FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_MetroTRK___Set_to_BBA_8033dbd0,extraout_r4,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
    DAT_8038f4b8 = (code *)&LAB_8026b368;
    uVar1 = 0;
    DAT_80502ca0 = 1;
    DAT_8038f4d0 = &LAB_8026b358;
    DAT_8038f4d4 = &LAB_8026b350;
    DAT_8038f4c8 = (code *)&LAB_8026b348;
    DAT_8038f4cc = (code *)&LAB_8026b340;
    DAT_8038f4c0 = &LAB_8026b360;
    DAT_8038f4c4 = (code *)&LAB_8026b338;
    DAT_8038f4d8 = (code *)&LAB_8026b330;
    DAT_8038f4dc = (code *)&LAB_8026b328;
    DAT_8038f4bc = (code *)0x0;
  }
  else if (param_9 == 1) {
    FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_MetroTRK___Set_to_NDEV_hardware_8033dbe8,extraout_r4,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
    DAT_8038f4b8 = FUN_8026b5a8;
    DAT_8038f4d0 = &LAB_8026b57c;
    uVar1 = 0;
    DAT_8038f4d4 = &LAB_8026b574;
    DAT_8038f4c8 = FUN_8026b4c0;
    DAT_8038f4cc = FUN_8026b44c;
    DAT_8038f4c0 = &LAB_8026b5a0;
    DAT_8038f4c4 = FUN_8026b394;
    DAT_8038f4d8 = FUN_8026b428;
    DAT_8038f4dc = FUN_8026b404;
    DAT_8038f4bc = FUN_8026b370;
  }
  else {
    uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_MetroTRK___Set_to_UNKNOWN_hardwa_8033dc0c,param_9,param_11,param_12,
                         param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_MetroTRK___Invalid_hardware_ID_p_8033dc38,extraout_r4_00,param_11,
                         param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_MetroTRK___Defaulting_to_GDEV_Ha_8033dc68,extraout_r4_01,param_11,param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8026b2a0 FUN_8026b2a0 =====

void FUN_8026b2a0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_8022f02c();
  FUN_8026ae18(param_2,0x500,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 8026b2d8 FUN_8026b2d8 =====

undefined4
FUN_8026b2d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined8 uVar1;
  
  FUN_80268f94(0);
  uVar1 = FUN_8026af2c();
  FUN_80268e0c((int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_3,param_4,param_5,param_6,param_7,
               param_8);
  FUN_8026af5c();
  return 0;
}



// ===== 8026b30c FUN_8026b30c =====

undefined1 FUN_8026b30c(void)

{
  return DAT_80502ca8;
}



// ===== 8026b31c FUN_8026b31c =====

void FUN_8026b31c(undefined1 param_1)

{
  DAT_80502ca8 = param_1;
  return;
}



// ===== 8026b370 FUN_8026b370 =====

undefined4 FUN_8026b370(void)

{
  FUN_8026b994();
  return 0;
}



// ===== 8026b394 FUN_8026b394 =====

uint FUN_8026b394(void)

{
  uint uVar1;
  int iVar2;
  undefined4 auStack_508 [321];
  
  uVar1 = FUN_8026b9e8();
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_8026ba8c(auStack_508,uVar1);
    if (iVar2 == 0) {
      FUN_8026b738(-0x7fafce50,(uint)auStack_508,uVar1);
    }
    else {
      uVar1 = 0xffffd8e7;
    }
  }
  return uVar1;
}



// ===== 8026b404 FUN_8026b404 =====

undefined4 FUN_8026b404(void)

{
  FUN_8026bc1c();
  return 0;
}



// ===== 8026b428 FUN_8026b428 =====

undefined4 FUN_8026b428(void)

{
  FUN_8026bc20();
  return 0;
}



// ===== 8026b44c FUN_8026b44c =====

undefined4 FUN_8026b44c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_80571a20 == 0) {
    uVar1 = 0xffffd8ef;
  }
  else {
    while ((0 < param_2 && (iVar2 = FUN_8026bb0c(), iVar2 != 0))) {
      param_2 = param_2 - iVar2;
    }
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 8026b4c0 FUN_8026b4c0 =====

int FUN_8026b4c0(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 auStack_518 [321];
  
  iVar2 = 0;
  if (DAT_80571a20 == 0) {
    iVar2 = -0x2711;
  }
  else {
    while (uVar1 = FUN_8026b890(-0x7fafce50), uVar1 < param_2) {
      iVar2 = 0;
      uVar1 = FUN_8026b9e8();
      if ((uVar1 != 0) && (iVar2 = FUN_8026ba8c(auStack_518,param_2), iVar2 == 0)) {
        FUN_8026b738(-0x7fafce50,(uint)auStack_518,uVar1);
      }
    }
    if (iVar2 == 0) {
      FUN_8026b630((uint *)&DAT_805031b0,param_1,param_2);
    }
  }
  return iVar2;
}



// ===== 8026b5a8 FUN_8026b5a8 =====

undefined4 FUN_8026b5a8(int *param_1,undefined4 param_2)

{
  FUN_8026b938(param_1,param_2);
  FUN_8026b840((undefined4 *)&DAT_805031b0,&DAT_80502cb0,0x500);
  return 0;
}



// ===== 8026b5e4 FUN_8026b5e4 =====

void FUN_8026b5e4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  if (param_2 < 1) {
    return;
  }
  if ((8 < param_2) && (uVar3 = param_2 - 1U >> 3, 0 < param_2 + -8)) {
    do {
      iVar2 = iVar2 + 8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  iVar1 = param_2 - iVar2;
  if (param_2 <= iVar2) {
    return;
  }
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 8026b630 FUN_8026b630 =====

undefined4 FUN_8026b630(uint *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1[4] < param_3) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_8026b8bc(param_1 + 6);
    uVar2 = *param_1;
    uVar3 = param_1[3] - (uVar2 - param_1[2]);
    if (param_3 < uVar3) {
      FUN_80004338(param_2,uVar2,param_3);
      *param_1 = *param_1 + param_3;
    }
    else {
      FUN_80004338(param_2,uVar2,uVar3);
      FUN_80004338(param_2 + uVar3,param_1[2],param_3 - uVar3);
      *param_1 = (param_1[2] + param_3) - uVar3;
    }
    if (param_1[3] == *param_1 - param_1[2]) {
      *param_1 = param_1[2];
    }
    param_1[5] = param_1[5] + param_3;
    param_1[4] = param_1[4] - param_3;
    FUN_8026b898();
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 8026b738 FUN_8026b738 =====

undefined4 FUN_8026b738(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(uint *)(param_1 + 0x14) < param_3) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_8026b8bc((undefined4 *)(param_1 + 0x18));
    uVar2 = *(uint *)(param_1 + 4);
    uVar3 = *(int *)(param_1 + 0xc) - (uVar2 - *(int *)(param_1 + 8));
    if (uVar3 < param_3) {
      FUN_80004338(uVar2,param_2,uVar3);
      FUN_80004338(*(uint *)(param_1 + 8),param_2 + uVar3,param_3 - uVar3);
      *(uint *)(param_1 + 4) = (*(int *)(param_1 + 8) + param_3) - uVar3;
    }
    else {
      FUN_80004338(uVar2,param_2,param_3);
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3;
    }
    if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 4) - *(int *)(param_1 + 8)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 8);
    }
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - param_3;
    *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_3;
    FUN_8026b898();
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 8026b840 FUN_8026b840 =====

void FUN_8026b840(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[2] = param_2;
  param_1[3] = param_3;
  *param_1 = param_1[2];
  param_1[1] = param_1[2];
  param_1[4] = 0;
  param_1[5] = param_1[3];
  FUN_8026b8ec();
  return;
}



// ===== 8026b890 FUN_8026b890 =====

undefined4 FUN_8026b890(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// ===== 8026b898 FUN_8026b898 =====

void FUN_8026b898(void)

{
  FUN_8022c2d8();
  return;
}



// ===== 8026b8bc FUN_8026b8bc =====

void FUN_8026b8bc(undefined4 *param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_8022c2b0();
  *param_1 = (int)(uVar1 >> 0x20);
  return;
}



// ===== 8026b8ec FUN_8026b8ec =====

void FUN_8026b8ec(void)

{
  return;
}



// ===== 8026b938 FUN_8026b938 =====

void FUN_8026b938(int *param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  *param_1 = (int)&DAT_80571a30;
  DAT_80571a28 = param_2;
  FUN_8026bf0c();
  FUN_8022c2d8();
  return;
}



// ===== 8026b994 FUN_8026b994 =====

void FUN_8026b994(void)

{
  FUN_8022c640(0x18000);
  FUN_8022c640(0x40);
  DAT_80571a2c = &LAB_8026b8f0;
  FUN_8022c2fc(0x19,&LAB_8026b914);
  FUN_8022c6c0(0x40);
  return;
}



// ===== 8026b9e8 FUN_8026b9e8 =====

uint FUN_8026b9e8(void)

{
  byte local_18 [4];
  uint local_14 [4];
  
  DAT_80571a30 = 0;
  if (DAT_80571a38 == 0) {
    FUN_8022c2b0();
    FUN_8026bfc8(0x34000000,(uint *)local_18,1);
    if ((local_18[0] & 8) == 0) {
      FUN_8026bfc8(0x34000200,local_14,4);
      if ((local_14[0] & 0x1f000000) == 0x1f000000) {
        DAT_80571a38 = local_14[0] & 0x1fff;
        DAT_80571a34 = local_14[0];
        DAT_80571a30 = 1;
      }
    }
    FUN_8022c2d8();
  }
  return DAT_80571a38;
}



// ===== 8026ba8c FUN_8026ba8c =====

undefined4 FUN_8026ba8c(undefined4 *param_1,int param_2)

{
  FUN_8022c2b0();
  FUN_8026c1f0(((-(DAT_80571a34 >> 0x10 & 1) & 0x800) + 0xd11000) * 0x40,param_1,
               param_2 + 3U & 0xfffffffc);
  DAT_80571a38 = 0;
  DAT_80571a30 = 0;
  FUN_8022c2d8();
  return 0;
}



// ===== 8026bb0c FUN_8026bb0c =====

void FUN_8026bb0c(void)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  byte local_28;
  byte local_27;
  byte local_26 [2];
  uint local_24 [9];
  
  uVar3 = FUN_80255a0c();
  FUN_8022c2b0();
  do {
    FUN_8026bfc8(0x34000000,(uint *)local_26,1);
  } while ((local_26[0] & 4) != 0);
  uVar1 = (uint)DAT_80570c20;
  DAT_80570c20 = (byte)(uVar1 + 1);
  do {
    uVar2 = FUN_8026c2d0(((-(uVar1 + 1 & 1) & 0x800) + 0xd10000) * 0x40 | 0x80000000,
                         (undefined4 *)((ulonglong)uVar3 >> 0x20),(uint)uVar3 + 3 & 0xfffffffc);
  } while (uVar2 == 0);
  do {
    FUN_8026bfc8(0x34000000,(uint *)&local_27,1);
  } while ((local_27 & 4) != 0);
  uVar1 = (uint)DAT_80570c20;
  do {
    local_24[0] = uVar1 << 0x10 | (uint)uVar3 & 0x1fff | 0x1f000000;
    uVar2 = FUN_8026c0ec(0xb4000100,local_24,4);
  } while (uVar2 == 0);
  do {
    FUN_8026bfc8(0x34000000,(uint *)&local_28,1);
  } while ((local_28 & 4) != 0);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 8026bc1c FUN_8026bc1c =====

void FUN_8026bc1c(void)

{
  return;
}



// ===== 8026bc20 FUN_8026bc20 =====

void FUN_8026bc20(void)

{
  return;
}



// ===== 8026bc24 FUN_8026bc24 =====

/* WARNING: Removing unreachable block (ram,0x8026bdc0) */
/* WARNING: Removing unreachable block (ram,0x8026bdc8) */
/* WARNING: Removing unreachable block (ram,0x8026bddc) */
/* WARNING: Removing unreachable block (ram,0x8026bde8) */
/* WARNING: Removing unreachable block (ram,0x8026bdf0) */
/* WARNING: Removing unreachable block (ram,0x8026be00) */
/* WARNING: Removing unreachable block (ram,0x8026be04) */
/* WARNING: Removing unreachable block (ram,0x8026be0c) */
/* WARNING: Removing unreachable block (ram,0x8026be20) */
/* WARNING: Removing unreachable block (ram,0x8026bec4) */
/* WARNING: Removing unreachable block (ram,0x8026bed4) */
/* WARNING: Removing unreachable block (ram,0x8026bef0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026bc24(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int extraout_r4;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_80255a08();
  if (param_3 != 0) {
    iVar3 = 0;
    if (0 < extraout_r4) {
      if (8 < extraout_r4) {
        bVar1 = false;
        if ((-1 < extraout_r4) && (extraout_r4 < 0x7fffffff)) {
          bVar1 = true;
        }
        if ((bVar1) && (uVar4 = extraout_r4 - 1U >> 3, 0 < extraout_r4 + -8)) {
          do {
            iVar3 = iVar3 + 8;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      iVar2 = extraout_r4 - iVar3;
      if (iVar3 < extraout_r4) {
        do {
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
  }
  do {
  } while( true );
}



// ===== 8026bf0c FUN_8026bf0c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026bf0c(void)

{
  undefined4 local_18;
  undefined4 local_14 [4];
  
  FUN_8022c640(0x18000);
  do {
  } while ((_DAT_cd006834 & 1) == 1);
  local_14[0] = 0xb4000000;
  local_18 = 0xd4000000;
  _DAT_cd006828 = 0xc0;
  FUN_8026bc24(local_14,4,1);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  FUN_8026bc24(&local_18,4,1);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  _DAT_cd006828 = _DAT_cd006828 & 0x405;
  return;
}



// ===== 8026bfc8 FUN_8026bfc8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8026bfc8(undefined4 param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  uint local_14;
  
  local_14 = 0;
  _DAT_cd006828 = _DAT_cd006828 & 0x405 | 0xc0;
  local_18 = param_1;
  uVar4 = FUN_8026bc24(&local_18,4,1);
  uVar2 = countLeadingZeros(uVar4);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  uVar4 = FUN_8026bc24(&local_14,4,0);
  uVar3 = countLeadingZeros(uVar4);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  _DAT_cd006828 = _DAT_cd006828 & 0x405;
  bVar1 = (byte)(local_14 >> 0x18);
  if (param_3 == 2) {
    *(ushort *)param_2 = (ushort)bVar1 | (ushort)(local_14 >> 8) & 0xff00;
  }
  else if ((param_3 < 2) && (0 < param_3)) {
    *(byte *)param_2 = bVar1;
  }
  else {
    *param_2 = local_14 << 0x18 | (local_14 & 0xff00) << 8 |
               local_14 >> 0x18 | local_14 >> 8 & 0xff00;
  }
  uVar2 = countLeadingZeros((uVar2 | uVar3) >> 5);
  return uVar2 >> 5;
}



// ===== 8026c0ec FUN_8026c0ec =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8026c0ec(undefined4 param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_18;
  uint local_14 [3];
  
  if (param_3 == 2) {
    local_14[0] = (uint)*(ushort *)param_2 << 0x18 | (*(ushort *)param_2 & 0xff00) << 8;
  }
  else if ((param_3 < 2) && (0 < param_3)) {
    local_14[0] = (uint)*(byte *)param_2 << 0x18;
  }
  else {
    uVar3 = *param_2;
    local_14[0] = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 0x18 | uVar3 >> 8 & 0xff00;
  }
  _DAT_cd006828 = _DAT_cd006828 & 0x405 | 0xc0;
  local_18 = param_1;
  uVar2 = FUN_8026bc24(&local_18,4,1);
  uVar3 = countLeadingZeros(uVar2);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  uVar2 = FUN_8026bc24(local_14,4,1);
  uVar1 = countLeadingZeros(uVar2);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  uVar3 = countLeadingZeros((uVar3 | uVar1) >> 5);
  _DAT_cd006828 = _DAT_cd006828 & 0x405;
  return uVar3 >> 5;
}



// ===== 8026c1f0 FUN_8026c1f0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8026c1f0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  _DAT_cd006828 = _DAT_cd006828 & 0x405 | 0xc0;
  local_18 = param_1;
  uVar3 = FUN_8026bc24(&local_18,4,1);
  uVar1 = countLeadingZeros(uVar3);
  uVar1 = uVar1 >> 5;
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  for (; 0 < param_3; param_3 = param_3 + -4) {
    uVar3 = FUN_8026bc24(&local_14,4,0);
    uVar2 = countLeadingZeros(uVar3);
    uVar1 = uVar1 | uVar2 >> 5;
    do {
    } while ((_DAT_cd006834 & 1) != 0);
    *param_2 = local_14;
    param_2 = param_2 + 1;
  }
  uVar1 = countLeadingZeros(uVar1);
  _DAT_cd006828 = _DAT_cd006828 & 0x405;
  return uVar1 >> 5;
}



// ===== 8026c2d0 FUN_8026c2d0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8026c2d0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  _DAT_cd006828 = _DAT_cd006828 & 0x405 | 0xc0;
  local_18 = param_1;
  uVar3 = FUN_8026bc24(&local_18,4,1);
  uVar1 = countLeadingZeros(uVar3);
  uVar1 = uVar1 >> 5;
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  for (; 0 < param_3; param_3 = param_3 + -4) {
    local_14 = *param_2;
    param_2 = param_2 + 1;
    uVar3 = FUN_8026bc24(&local_14,4,1);
    uVar2 = countLeadingZeros(uVar3);
    uVar1 = uVar1 | uVar2 >> 5;
    do {
    } while ((_DAT_cd006834 & 1) != 0);
  }
  uVar1 = countLeadingZeros(uVar1);
  _DAT_cd006828 = _DAT_cd006828 & 0x405;
  return uVar1 >> 5;
}



// ===== 8026c3b0 FUN_8026c3b0 =====

int FUN_8026c3b0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  do {
    iVar2 = FUN_8026d5c0(param_1,iVar2);
    if (iVar2 == 0) {
      return 0;
    }
  } while ((param_2 < *(uint *)(iVar2 + 0x18)) || (*(uint *)(iVar2 + 0x1c) <= param_2));
  iVar4 = 0;
  do {
    iVar4 = FUN_8026d5c0((undefined4 *)(iVar2 + 0xc),iVar4);
    if (iVar4 == 0) {
      iVar1 = 0;
      goto LAB_8026c4a0;
    }
  } while ((param_2 < *(uint *)(iVar4 + 0x18)) || (*(uint *)(iVar4 + 0x1c) <= param_2));
  iVar3 = 0;
  do {
    iVar3 = FUN_8026d5c0((undefined4 *)(iVar4 + 0xc),iVar3);
    if (iVar3 == 0) {
      iVar1 = 0;
      goto LAB_8026c470;
    }
  } while ((param_2 < *(uint *)(iVar3 + 0x18)) || (*(uint *)(iVar3 + 0x1c) <= param_2));
  iVar1 = FUN_8026c3b0((undefined4 *)(iVar3 + 0xc),param_2);
  if (iVar1 == 0) {
    iVar1 = iVar3;
  }
LAB_8026c470:
  if (iVar1 == 0) {
    iVar1 = iVar4;
  }
LAB_8026c4a0:
  if (iVar1 == 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}



// ===== 8026c4f0 FUN_8026c4f0 =====

void FUN_8026c4f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  *puVar1 = (int)uVar7;
  puVar1[6] = param_3;
  puVar1[7] = param_4;
  puVar1[0xe] = param_5 & 0xff;
  FUN_8026d4cc(puVar1 + 3,4);
  if (DAT_80571a40 == 0) {
    FUN_8026d4cc((undefined4 *)&DAT_805031d0,4);
    FUN_8022d534((undefined4 *)&DAT_805031e0);
    DAT_80571a40 = 1;
  }
  FUN_8022d534(puVar1 + 8);
  FUN_8022d56c((int *)&DAT_805031e0);
  iVar5 = 0;
  piVar3 = (int *)&DAT_805031d0;
  do {
    iVar5 = FUN_8026d5c0((undefined4 *)&DAT_805031d0,iVar5);
    if (iVar5 == 0) {
      iVar2 = 0;
      goto LAB_8026c674;
    }
  } while ((puVar1 < *(undefined4 **)(iVar5 + 0x18)) || (*(undefined4 **)(iVar5 + 0x1c) <= puVar1));
  iVar6 = 0;
  do {
    iVar6 = FUN_8026d5c0((undefined4 *)(iVar5 + 0xc),iVar6);
    if (iVar6 == 0) {
      iVar2 = 0;
      goto LAB_8026c644;
    }
  } while ((puVar1 < *(undefined4 **)(iVar6 + 0x18)) || (*(undefined4 **)(iVar6 + 0x1c) <= puVar1));
  iVar4 = 0;
  do {
    iVar4 = FUN_8026d5c0((undefined4 *)(iVar6 + 0xc),iVar4);
    if (iVar4 == 0) {
      iVar2 = 0;
      goto LAB_8026c614;
    }
  } while ((puVar1 < *(undefined4 **)(iVar4 + 0x18)) || (*(undefined4 **)(iVar4 + 0x1c) <= puVar1));
  iVar2 = FUN_8026c3b0((undefined4 *)(iVar4 + 0xc),(uint)puVar1);
  if (iVar2 == 0) {
    iVar2 = iVar4;
  }
LAB_8026c614:
  if (iVar2 == 0) {
    iVar2 = iVar6;
  }
LAB_8026c644:
  if (iVar2 == 0) {
    iVar2 = iVar5;
  }
LAB_8026c674:
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 0xc);
  }
  FUN_8026d4e4(piVar3,(int)puVar1);
  FUN_8022d648((int *)&DAT_805031e0);
  FUN_80255a58();
  return;
}



// ===== 8026c6b0 FUN_8026c6b0 =====

void FUN_8026c6b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)FUN_80255a0c();
  FUN_8022d56c((int *)&DAT_805031e0);
  iVar5 = 0;
  puVar3 = (undefined4 *)&DAT_805031d0;
  do {
    iVar5 = FUN_8026d5c0((undefined4 *)&DAT_805031d0,iVar5);
    if (iVar5 == 0) {
      iVar2 = 0;
      goto LAB_8026c7d8;
    }
  } while ((puVar1 < *(undefined4 **)(iVar5 + 0x18)) || (*(undefined4 **)(iVar5 + 0x1c) <= puVar1));
  iVar6 = 0;
  do {
    iVar6 = FUN_8026d5c0((undefined4 *)(iVar5 + 0xc),iVar6);
    if (iVar6 == 0) {
      iVar2 = 0;
      goto LAB_8026c7a8;
    }
  } while ((puVar1 < *(undefined4 **)(iVar6 + 0x18)) || (*(undefined4 **)(iVar6 + 0x1c) <= puVar1));
  iVar4 = 0;
  do {
    iVar4 = FUN_8026d5c0((undefined4 *)(iVar6 + 0xc),iVar4);
    if (iVar4 == 0) {
      iVar2 = 0;
      goto LAB_8026c778;
    }
  } while ((puVar1 < *(undefined4 **)(iVar4 + 0x18)) || (*(undefined4 **)(iVar4 + 0x1c) <= puVar1));
  iVar2 = FUN_8026c3b0((undefined4 *)(iVar4 + 0xc),(uint)puVar1);
  if (iVar2 == 0) {
    iVar2 = iVar4;
  }
LAB_8026c778:
  if (iVar2 == 0) {
    iVar2 = iVar6;
  }
LAB_8026c7a8:
  if (iVar2 == 0) {
    iVar2 = iVar5;
  }
LAB_8026c7d8:
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)(iVar2 + 0xc);
  }
  FUN_8026d554(puVar3,(int)puVar1);
  FUN_8022d648((int *)&DAT_805031e0);
  *puVar1 = 0;
  FUN_80255a58();
  return;
}



// ===== 8026c81c FUN_8026c81c =====

void FUN_8026c81c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  puVar6 = *(undefined2 **)(iVar3 + 8);
  puVar9 = (undefined2 *)(param_4 + param_3);
  puVar8 = (undefined2 *)(param_3 + -0x10);
  iVar7 = *(int *)(iVar3 + 0xc);
  puVar4 = (undefined2 *)(iVar3 - (*(ushort *)(iVar3 + 2) >> 8 & 0x7f));
  puVar5 = (undefined2 *)(iVar3 + *(int *)(iVar3 + 4) + 0x10);
  if (puVar6 == (undefined2 *)0x0) {
    *piVar1 = iVar7;
  }
  else {
    *(int *)(puVar6 + 6) = iVar7;
  }
  if (iVar7 == 0) {
    piVar1[1] = (int)puVar6;
  }
  else {
    *(undefined2 **)(iVar7 + 8) = puVar6;
  }
  if ((uint)((int)puVar8 - (int)puVar4) < 0x14) {
  }
  else {
    *puVar4 = 0x4652;
    puVar4[1] = 0;
    *(int *)(puVar4 + 2) = (int)puVar8 - (int)(puVar4 + 8);
    *(undefined4 *)(puVar4 + 6) = 0;
    *(undefined2 **)(puVar4 + 4) = puVar6;
    if (puVar6 == (undefined2 *)0x0) {
      iVar3 = *piVar1;
      *piVar1 = (int)puVar4;
    }
    else {
      iVar3 = *(int *)(puVar6 + 6);
      *(undefined2 **)(puVar6 + 6) = puVar4;
    }
    *(int *)(puVar4 + 6) = iVar3;
    if (iVar3 == 0) {
      piVar1[1] = (int)puVar4;
    }
    else {
      *(undefined2 **)(iVar3 + 8) = puVar4;
    }
    puVar6 = puVar4;
    puVar4 = puVar8;
  }
  if ((uint)((int)puVar5 - (int)puVar9) < 0x14) {
    puVar9 = puVar5;
  }
  else {
    *puVar9 = 0x4652;
    puVar9[1] = 0;
    *(int *)(puVar9 + 2) = (int)puVar5 - (int)(puVar9 + 8);
    *(undefined4 *)(puVar9 + 6) = 0;
    *(undefined2 **)(puVar9 + 4) = puVar6;
    if (puVar6 == (undefined2 *)0x0) {
      iVar3 = *piVar1;
      *piVar1 = (int)puVar9;
    }
    else {
      iVar3 = *(int *)(puVar6 + 6);
      *(undefined2 **)(puVar6 + 6) = puVar9;
    }
    *(int *)(puVar9 + 6) = iVar3;
    if (iVar3 == 0) {
      piVar1[1] = (int)puVar9;
    }
    else {
      *(undefined2 **)(iVar3 + 8) = puVar9;
    }
  }
  if ((piVar1[-1] & 1U) != 0) {
    FUN_8000443c((int)puVar4,0,(int)puVar9 - (int)puVar4);
  }
  *puVar8 = 0x5544;
  uVar2 = ((short)puVar8 - (short)puVar4) * 0x100 & 0x7f00U | (ushort)(param_5 << 0xf);
  *(int *)(param_3 + -0xc) = (int)puVar9 - param_3;
  *(undefined4 *)(param_3 + -8) = 0;
  *(undefined4 *)(param_3 + -4) = 0;
  *(ushort *)(param_3 + -0xe) = uVar2;
  *(ushort *)(param_3 + -0xe) = *(ushort *)(piVar1 + 4) & 0xff | uVar2;
  iVar3 = piVar1[3];
  *(int *)(param_3 + -8) = iVar3;
  if (iVar3 == 0) {
    iVar7 = piVar1[2];
    piVar1[2] = (int)puVar8;
  }
  else {
    iVar7 = *(int *)(iVar3 + 0xc);
    *(undefined2 **)(iVar3 + 0xc) = puVar8;
  }
  *(int *)(param_3 + -4) = iVar7;
  if (iVar7 == 0) {
    piVar1[3] = (int)puVar8;
  }
  else {
    *(undefined2 **)(iVar7 + 8) = puVar8;
  }
  FUN_80255a54();
  return;
}



// ===== 8026ca20 FUN_8026ca20 =====

undefined4 FUN_8026ca20(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar6 = 0;
  uVar8 = 0xffffffff;
  uVar7 = 0;
  iVar5 = *(int *)(param_1 + 0x3c);
  uVar1 = countLeadingZeros(*(ushort *)(param_1 + 0x4e) & 1);
  for (; uVar3 = uVar7, iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
    uVar4 = *(uint *)(iVar5 + 4);
    uVar3 = ~(param_3 - 1U) & (param_3 + iVar5 + 0x10) - 1U;
    if (((param_2 + (uVar3 - (iVar5 + 0x10)) <= uVar4) && (uVar4 < uVar8)) &&
       ((iVar6 = iVar5, uVar1 >> 5 != 0 || (uVar7 = uVar3, uVar8 = uVar4, uVar4 == param_2))))
    break;
  }
  if (iVar6 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8026c81c((int *)(param_1 + 0x3c),iVar6,uVar3,param_2,0);
  }
  return uVar2;
}



// ===== 8026cafc FUN_8026cafc =====

undefined4 FUN_8026cafc(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar6 = 0;
  uVar7 = 0xffffffff;
  iVar5 = *(int *)(param_1 + 0x40);
  uVar3 = 0;
  uVar1 = countLeadingZeros(*(ushort *)(param_1 + 0x4e) & 1);
  while( true ) {
    uVar8 = uVar3;
    if (iVar5 == 0) break;
    uVar4 = *(uint *)(iVar5 + 4);
    uVar8 = ~(param_3 - 1U) & (uVar4 + iVar5 + 0x10) - param_2;
    if (((-1 < (int)(uVar8 - (iVar5 + 0x10))) && (uVar4 < uVar7)) &&
       ((iVar6 = iVar5, uVar1 >> 5 != 0 || (uVar3 = uVar8, uVar7 = uVar4, uVar4 == param_2))))
    break;
    iVar5 = *(int *)(iVar5 + 8);
  }
  if (iVar6 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8026c81c(param_1 + 0x3c,iVar6,uVar8,param_2,1);
  }
  return uVar2;
}



// ===== 8026cbc4 FUN_8026cbc4 =====

undefined4 FUN_8026cbc4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *local_8;
  int local_4;
  
  local_8 = (undefined2 *)*param_2;
  local_4 = param_2[1];
  puVar3 = (undefined2 *)*param_1;
  puVar5 = (undefined2 *)0x0;
  do {
    if (puVar3 == (undefined2 *)0x0) {
LAB_8026cc54:
      puVar3 = puVar5;
      if ((puVar5 != (undefined2 *)0x0) && ((int)puVar5 + *(int *)(puVar5 + 2) + 0x10 == *param_2))
      {
        puVar3 = *(undefined2 **)(puVar5 + 4);
        iVar2 = *(int *)(puVar5 + 6);
        if (puVar3 == (undefined2 *)0x0) {
          *param_1 = iVar2;
        }
        else {
          *(int *)(puVar3 + 6) = iVar2;
        }
        if (iVar2 == 0) {
          param_1[1] = (int)puVar3;
        }
        else {
          *(undefined2 **)(iVar2 + 8) = puVar3;
        }
        local_8 = puVar5;
      }
      if ((uint)(local_4 - (int)local_8) < 0x10) {
        uVar1 = 0;
      }
      else {
        *local_8 = 0x4652;
        local_8[1] = 0;
        *(int *)(local_8 + 2) = local_4 - (int)(local_8 + 8);
        *(undefined4 *)(local_8 + 6) = 0;
        *(undefined2 **)(local_8 + 4) = puVar3;
        if (puVar3 == (undefined2 *)0x0) {
          iVar2 = *param_1;
          *param_1 = (int)local_8;
        }
        else {
          iVar2 = *(int *)(puVar3 + 6);
          *(undefined2 **)(puVar3 + 6) = local_8;
        }
        *(int *)(local_8 + 6) = iVar2;
        if (iVar2 == 0) {
          param_1[1] = (int)local_8;
        }
        else {
          *(undefined2 **)(iVar2 + 8) = local_8;
        }
        uVar1 = 1;
      }
      return uVar1;
    }
    if ((undefined2 *)*param_2 <= puVar3) {
      if (puVar3 == (undefined2 *)param_2[1]) {
        iVar4 = *(int *)(puVar3 + 4);
        iVar2 = *(int *)(puVar3 + 6);
        local_4 = (int)puVar3 + *(int *)(puVar3 + 2) + 0x10;
        if (iVar4 == 0) {
          *param_1 = iVar2;
        }
        else {
          *(int *)(iVar4 + 0xc) = iVar2;
        }
        if (iVar2 == 0) {
          param_1[1] = iVar4;
        }
        else {
          *(int *)(iVar2 + 8) = iVar4;
        }
      }
      goto LAB_8026cc54;
    }
    puVar3 = *(undefined2 **)(puVar3 + 6);
    puVar5 = puVar3;
  } while( true );
}



// ===== 8026cd2c FUN_8026cd2c =====

uint FUN_8026cd2c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = param_2 + param_1 & 0xfffffffc;
  uVar4 = param_1 + 3U & 0xfffffffc;
  if ((uVar1 < uVar4) || (uVar1 - uVar4 < 100)) {
    uVar4 = 0;
  }
  else {
    FUN_8026c4f0(uVar4,0x45585048,uVar4 + 0x50,uVar1,param_3);
    *(undefined2 *)(uVar4 + 0x4c) = 0;
    *(undefined2 *)(uVar4 + 0x4e) = 0;
    puVar2 = *(undefined2 **)(uVar4 + 0x18);
    iVar3 = *(int *)(uVar4 + 0x1c);
    *puVar2 = 0x4652;
    puVar2[1] = 0;
    *(int *)(puVar2 + 2) = iVar3 - (int)(puVar2 + 8);
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 6) = 0;
    *(undefined2 **)(uVar4 + 0x3c) = puVar2;
    *(undefined2 **)(uVar4 + 0x40) = puVar2;
    *(undefined4 *)(uVar4 + 0x44) = 0;
    *(undefined4 *)(uVar4 + 0x48) = 0;
  }
  return uVar4;
}



// ===== 8026cddc FUN_8026cddc =====

undefined4 FUN_8026cddc(undefined4 param_1)

{
  FUN_8026c6b0();
  return param_1;
}



// ===== 8026ce0c FUN_8026ce0c =====

undefined4 FUN_8026ce0c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar2 = param_2 + 3U & 0xfffffffc;
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(param_1 + 0x20));
  }
  if (param_3 < 0) {
    uVar1 = FUN_8026cafc(param_1,uVar2,-param_3);
  }
  else {
    uVar1 = FUN_8026ca20(param_1,uVar2,param_3);
  }
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(param_1 + 0x20));
  }
  return uVar1;
}



// ===== 8026cebc FUN_8026cebc =====

void FUN_8026cebc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14;
  
  if (param_2 != 0) {
    if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
      FUN_8022d56c((int *)(param_1 + 0x20));
    }
    local_18 = (param_2 + -0x10) - (*(ushort *)(param_2 + -0xe) >> 8 & 0x7f);
    local_14 = param_2 + -0x10 + *(int *)(param_2 + -0xc) + 0x10;
    iVar2 = *(int *)(param_2 + -8);
    iVar1 = *(int *)(param_2 + -4);
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x44) = iVar1;
    }
    else {
      *(int *)(iVar2 + 0xc) = iVar1;
    }
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x48) = iVar2;
    }
    else {
      *(int *)(iVar1 + 8) = iVar2;
    }
    FUN_8026cbc4((int *)(param_1 + 0x3c),&local_18);
    if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
      FUN_8022d648((int *)(param_1 + 0x20));
    }
  }
  return;
}



// ===== 8026cf88 FUN_8026cf88 =====

int FUN_8026cf88(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(param_1 + 0x20));
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  while( true ) {
    if (iVar2 == 0) break;
    piVar1 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 0xc);
    iVar3 = iVar3 + *piVar1;
  }
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(param_1 + 0x20));
  }
  return iVar3;
}



// ===== 8026d004 FUN_8026d004 =====

uint FUN_8026d004(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 + param_1 & 0xfffffffc;
  uVar2 = param_1 + 3U & 0xfffffffc;
  if ((uVar1 < uVar2) || (uVar1 - uVar2 < 0x48)) {
    uVar2 = 0;
  }
  else {
    FUN_8026c4f0(uVar2,0x46524d48,uVar2 + 0x48,uVar1,param_3);
    *(undefined4 *)(uVar2 + 0x3c) = *(undefined4 *)(uVar2 + 0x18);
    *(undefined4 *)(uVar2 + 0x40) = *(undefined4 *)(uVar2 + 0x1c);
    *(undefined4 *)(uVar2 + 0x44) = 0;
  }
  return uVar2;
}



// ===== 8026d088 FUN_8026d088 =====

undefined4 FUN_8026d088(undefined4 param_1)

{
  FUN_8026c6b0();
  return param_1;
}



// ===== 8026d0b8 FUN_8026d0b8 =====

uint FUN_8026d0b8(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar3 = param_2 + 3U & 0xfffffffc;
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(param_1 + 0x20));
  }
  if (param_3 < 0) {
    uVar2 = ~(-param_3 - 1U) & *(int *)(param_1 + 0x40) - uVar3;
    if (uVar2 < *(uint *)(param_1 + 0x3c)) {
      uVar2 = 0;
    }
    else {
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        FUN_8000443c(uVar2,0,*(int *)(param_1 + 0x40) - uVar2);
      }
      *(uint *)(param_1 + 0x40) = uVar2;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3c);
    uVar2 = ~(param_3 - 1U) & (param_3 + iVar1) - 1U;
    uVar3 = uVar3 + uVar2;
    if (*(uint *)(param_1 + 0x40) < uVar3) {
      uVar2 = 0;
    }
    else {
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        FUN_8000443c(iVar1,0,uVar3 - iVar1);
      }
      *(uint *)(param_1 + 0x3c) = uVar3;
    }
  }
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(param_1 + 0x20));
  }
  return uVar2;
}



// ===== 8026d1d8 FUN_8026d1d8 =====

void FUN_8026d1d8(int param_1,uint param_2)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(param_1 + 0x20));
  }
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x18);
  }
  if ((param_2 & 2) != 0) {
    for (iVar1 = *(int *)(param_1 + 0x44); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x1c);
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x1c);
  }
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(param_1 + 0x20));
  }
  return;
}



// ===== 8026d278 FUN_8026d278 =====

int FUN_8026d278(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)param_2 >> 0x1f ^ param_2) - ((int)param_2 >> 0x1f);
  FUN_8022c2b0();
  uVar1 = ~(iVar2 - 1U) & (iVar2 + *(int *)(param_1 + 0x3c)) - 1U;
  if (*(uint *)(param_1 + 0x40) < uVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(uint *)(param_1 + 0x40) - uVar1;
  }
  FUN_8022c2d8();
  return iVar2;
}



// ===== 8026d2f0 FUN_8026d2f0 =====

void FUN_8026d2f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if ((*(uint *)(iVar1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(iVar1 + 0x20));
  }
  iVar2 = *(int *)(iVar1 + 0x3c);
  puVar4 = (undefined4 *)(iVar2 + 3U & 0xfffffffc);
  puVar3 = puVar4 + 4;
  if (*(undefined4 **)(iVar1 + 0x40) < puVar3) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    if ((*(uint *)(iVar1 + 0x38) & 1) != 0) {
      FUN_8000443c(iVar2,0,(int)puVar3 - iVar2);
    }
    *(undefined4 **)(iVar1 + 0x3c) = puVar3;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = (int)uVar5;
    puVar4[1] = iVar2;
    puVar4[2] = *(undefined4 *)(iVar1 + 0x40);
    puVar4[3] = *(undefined4 *)(iVar1 + 0x44);
    *(undefined4 **)(iVar1 + 0x44) = puVar4;
  }
  if ((*(uint *)(iVar1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(iVar1 + 0x20));
  }
  FUN_80255a58();
  return;
}



// ===== 8026d3c4 FUN_8026d3c4 =====

bool FUN_8026d3c4(int param_1,int param_2)

{
  int *piVar1;
  
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(param_1 + 0x20));
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (param_2 != 0) {
    for (; (piVar1 != (int *)0x0 && (*piVar1 != param_2)); piVar1 = (int *)piVar1[3]) {
    }
  }
  if (piVar1 != (int *)0x0) {
    *(int *)(param_1 + 0x3c) = piVar1[1];
    *(int *)(param_1 + 0x40) = piVar1[2];
    *(int *)(param_1 + 0x44) = piVar1[3];
  }
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(param_1 + 0x20));
  }
  return piVar1 != (int *)0x0;
}



// ===== 8026d490 FUN_8026d490 =====

void FUN_8026d490(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x8026d49c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)();
  return;
}



// ===== 8026d4a0 FUN_8026d4a0 =====

void FUN_8026d4a0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x8026d4ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}



// ===== 8026d4b0 FUN_8026d4b0 =====

void FUN_8026d4b0(int *param_1,int param_2,int param_3)

{
  *param_1 = (int)&DAT_805772b8;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = 0;
  return;
}



// ===== 8026d4cc FUN_8026d4cc =====

void FUN_8026d4cc(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 10) = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}



// ===== 8026d4e4 FUN_8026d4e4 =====

void FUN_8026d4e4(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (*param_1 == 0) {
    puVar2 = (undefined4 *)(param_2 + (uint)*(ushort *)((int)param_1 + 10));
    puVar2[1] = 0;
    *puVar2 = 0;
    *param_1 = param_2;
    param_1[1] = param_2;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    return;
  }
  piVar1 = (int *)((uint)*(ushort *)((int)param_1 + 10) + param_2);
  *piVar1 = param_1[1];
  piVar1[1] = 0;
  *(int *)(param_1[1] + (uint)*(ushort *)((int)param_1 + 10) + 4) = param_2;
  param_1[1] = param_2;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}



// ===== 8026d554 FUN_8026d554 =====

void FUN_8026d554(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = (uint)*(ushort *)((int)param_1 + 10);
  puVar2 = (undefined4 *)(param_2 + uVar1);
  if (*(int *)(param_2 + uVar1) == 0) {
    *param_1 = puVar2[1];
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + uVar1) + uVar1 + 4) = puVar2[1];
  }
  if (puVar2[1] == 0) {
    param_1[1] = *puVar2;
  }
  else {
    *(undefined4 *)(puVar2[1] + (uint)*(ushort *)((int)param_1 + 10)) = *puVar2;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
  return;
}



// ===== 8026d5c0 FUN_8026d5c0 =====

undefined4 FUN_8026d5c0(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    return *param_1;
  }
  return *(undefined4 *)(param_2 + (uint)*(ushort *)((int)param_1 + 10) + 4);
}



// ===== 8026d5e0 FUN_8026d5e0 =====

undefined4 FUN_8026d5e0(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 local_18 [20];
  
  if (DAT_80571a48 == 0) {
    uVar2 = FUN_80225448();
    if ((uVar2 & 0x10000000) == 0) {
      uVar1 = 0;
      DAT_80571a4c = 2;
    }
    else {
      FUN_8022c2b0();
      local_18[0] = 0xf2;
      uVar2 = FUN_80264a8c(0,1,0xb0000000,(uint *)local_18,1);
      if (uVar2 == 0) {
        DAT_80571a4c = 5;
        FUN_8022c2d8();
        uVar1 = 0;
      }
      else {
        local_18[0] = 0xf3;
        uVar2 = FUN_80264a8c(0,1,0xb0000000,(uint *)local_18,1);
        if (uVar2 == 0) {
          DAT_80571a4c = 5;
          FUN_8022c2d8();
          uVar1 = 0;
        }
        else {
          FUN_8022c2d8();
          DAT_80571a48 = 1;
          uVar1 = 1;
          DAT_80571a4c = 0;
          DAT_80571a50 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8026d6dc FUN_8026d6dc =====

undefined4 FUN_8026d6dc(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_80225448();
  if ((uVar1 & 0x10000000) == 0) {
    uVar2 = 2;
    DAT_80571a54 = 0;
  }
  else {
    uVar2 = 0;
    DAT_80571a54 = 0xa5ff005a;
  }
  return uVar2;
}



// ===== 8026d724 FUN_8026d724 =====

void FUN_8026d724(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined4 local_28;
  uint local_24;
  int local_20 [8];
  
  uVar6 = FUN_80255a08();
  pcVar1 = (char *)((ulonglong)uVar6 >> 0x20);
  if ((DAT_80571a54 == -0x5a00ffa6) && ((DAT_80571a48 != 0 || (iVar2 = FUN_8026d5e0(), iVar2 != 0)))
     ) {
    if (DAT_80571a48 == 0) {
      DAT_80571a4c = 1;
    }
    else {
      iVar2 = FUN_802641b0(0,1,0);
      if (iVar2 != 0) {
        for (pcVar4 = pcVar1; iVar2 = DAT_805772b0, (uint)((int)pcVar4 - (int)pcVar1) < (uint)uVar6;
            pcVar4 = pcVar4 + 1) {
          if (*pcVar4 == '\n') {
            *pcVar4 = '\r';
          }
        }
        local_20[1] = 0xb0000100;
        while ((int)uVar6 != 0) {
          iVar3 = FUN_80263a1c(0,1,iVar2);
          if (iVar3 == 0) {
            iVar3 = -1;
          }
          else {
            local_28 = 0x30000100;
            FUN_80262fb4(0,&local_28,4,1,0);
            FUN_802633cc(0);
            FUN_80262fb4(0,&local_24,4,0,0);
            FUN_802633cc(0);
            FUN_80263b4c(0);
            iVar3 = 0x20 - (local_24 >> 0x18 & 0x3f);
          }
          if (iVar3 < 0) break;
          if (iVar3 == 0x20) {
            iVar3 = FUN_80263a1c(0,1,iVar2);
            if (iVar3 == 0) break;
            FUN_80262fb4(0,local_20 + 1,4,1,0);
            FUN_802633cc(0);
            iVar3 = 0x20;
            while( true ) {
              pbVar5 = (byte *)((ulonglong)uVar6 >> 0x20);
              if ((iVar3 < 1) || ((int)uVar6 == 0)) break;
              local_20[0] = (uint)*pbVar5 << 0x18;
              FUN_80262fb4(0,local_20,4,1,0);
              FUN_802633cc(0);
              iVar3 = iVar3 + -1;
              uVar6 = CONCAT44(pbVar5 + 1,(int)uVar6 + -1);
            }
            FUN_80263b4c(0);
          }
        }
        FUN_802642ac(0);
      }
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8026d950 FUN_8026d950 =====

int FUN_8026d950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint *puVar1;
  undefined4 unaff_r30;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = 0;
  if (DAT_80571a58 == 0) {
    DAT_80571a64 = FUN_8026ed38();
    DAT_80571a68 = (uint *)FUN_8026ed30();
  }
  DAT_80571a5c = (uint *)(DAT_80571a64 + 0x1fU & 0xffffffe0);
  if ((DAT_80571a58 == 0) && (DAT_80571a68 < DAT_80571a5c + 0x10)) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_APP_ERROR__Not_enough_IPC_arena_8038f4e0,DAT_80571a5c + 0x10,param_11,param_12,
                 param_13,param_14,param_15,param_16,unaff_r30);
    iVar2 = -0x16;
  }
  else {
    uVar3 = FUN_8025bd34(DAT_80571a5c,(uint *)&DAT_80570c30);
    DAT_80570c28 = FUN_8026f5f8((char *)DAT_80571a5c,0);
    puVar1 = DAT_80571a5c;
    if (DAT_80570c28 < 0) {
      iVar2 = DAT_80570c28;
    }
    else if ((DAT_80571a58 == 0) && (DAT_80571a68 < DAT_80571a5c + 0x550)) {
      FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_APP_ERROR__Not_enough_IPC_arena_8038f4e0,0,param_11,param_12,param_13,param_14,
                   param_15,param_16,unaff_r30);
      iVar2 = -0x16;
    }
    else {
      if (DAT_80571a58 == 0) {
        FUN_8026ed40(DAT_80571a5c + 0x550);
        DAT_80571a58 = 1;
      }
      DAT_80571a6c = FUN_802705d0(puVar1,0x1540);
      if (DAT_80571a6c < 0) {
        iVar2 = -0x16;
      }
    }
  }
  return iVar2;
}



// ===== 8026da78 FUN_8026da78 =====

int FUN_8026da78(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  bVar1 = param_1 == 0;
  if (-1 < param_1) {
    iVar2 = *(int *)(param_2 + 0x108);
    if (iVar2 == 3) {
      if (bVar1) {
        puVar3 = (undefined4 *)(param_2 + 0x5f & 0xffffffe0);
        **(undefined4 **)(param_2 + 0x10c) = *puVar3;
        **(undefined2 **)(param_2 + 0x110) = *(undefined2 *)(puVar3 + 1);
        **(uint **)(param_2 + 0x114) = (uint)*(byte *)((int)puVar3 + 0x49);
        **(uint **)(param_2 + 0x118) = (uint)*(byte *)((int)puVar3 + 0x46);
        **(uint **)(param_2 + 0x11c) = (uint)*(byte *)((int)puVar3 + 0x47);
        **(uint **)(param_2 + 0x120) = (uint)*(byte *)(puVar3 + 0x12);
      }
    }
    else if (iVar2 < 3) {
      if (iVar2 == 1) {
        if (bVar1) {
          FUN_80004338(*(uint *)(param_2 + 0x10c),param_2,0x1c);
        }
      }
      else if ((0 < iVar2) && (bVar1)) {
        **(undefined4 **)(param_2 + 0x10c) = *(undefined4 *)((param_2 + 0x3f & 0xffffffe0) + 0x40);
      }
    }
    else if (iVar2 == 5) {
      if (bVar1) {
        FUN_80004338(*(uint *)(param_2 + 0x10c),param_2,8);
      }
    }
    else if ((iVar2 < 5) && (bVar1)) {
      uVar4 = param_2 + 0x3f & 0xffffffe0;
      **(undefined4 **)(param_2 + 0x10c) = *(undefined4 *)(uVar4 + 0x40);
      **(undefined4 **)(param_2 + 0x110) = *(undefined4 *)(uVar4 + 0x60);
    }
  }
  DAT_80571a60 = 0;
  if (*(code **)(param_2 + 0x100) != (code *)0x0) {
    (**(code **)(param_2 + 0x100))(param_1,*(undefined4 *)(param_2 + 0x104));
  }
  if (param_2 != 0) {
    FUN_80270908(DAT_80571a6c,param_2);
  }
  return param_1;
}



// ===== 8026dbf8 FUN_8026dbf8 =====

void FUN_8026dbf8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  char *pcVar1;
  int iVar2;
  undefined1 extraout_r4;
  undefined4 *puVar3;
  
  pcVar1 = (char *)FUN_80255a04();
  puVar3 = (undefined4 *)0x0;
  if ((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
      (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
     (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)) {
    FUN_80004338((int)puVar3 + 6,(uint)pcVar1,iVar2 + 1);
    *(undefined1 *)((int)puVar3 + 0x49) = extraout_r4;
    *(undefined1 *)((int)puVar3 + 0x46) = param_3;
    *(undefined1 *)((int)puVar3 + 0x47) = param_4;
    *(undefined1 *)(puVar3 + 0x12) = param_5;
    FUN_8026fea8(DAT_80570c28,3,(uint)puVar3,0x4c,0,0);
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar3);
  }
  FUN_80255a50();
  return;
}



// ===== 8026dcec FUN_8026dcec =====

void FUN_8026dcec(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 extraout_r4;
  
  pcVar1 = (char *)FUN_802559fc();
  if ((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
      (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
     (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)) {
    puVar3[0x40] = param_6;
    puVar3[0x41] = param_7;
    puVar3[0x42] = 0;
    FUN_80004338((int)puVar3 + 6,(uint)pcVar1,iVar2 + 1);
    *(undefined1 *)((int)puVar3 + 0x49) = extraout_r4;
    *(undefined1 *)((int)puVar3 + 0x46) = param_3;
    *(undefined1 *)((int)puVar3 + 0x47) = param_4;
    *(undefined1 *)(puVar3 + 0x12) = param_5;
    FUN_8026fd70(DAT_80570c28,3,(uint)puVar3,0x4c,0,0,-0x7fd92588,puVar3);
  }
  FUN_80255a48();
  return;
}



// ===== 8026dde0 FUN_8026dde0 =====

void FUN_8026dde0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  ulonglong uVar7;
  
  uVar7 = FUN_80255a08();
  pcVar1 = (char *)(uVar7 >> 0x20);
  puVar4 = (uint *)0x0;
  if ((((pcVar1 != (char *)0x0) && (param_3 != (int *)0x0)) && (-1 < DAT_80570c28)) &&
     ((((uVar7 & 0x1f) == 0 && (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
      (puVar4 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar4 != (uint *)0x0)))) {
    uVar5 = (int)puVar4 + 0x3fU & 0xffffffe0;
    FUN_80004338(uVar5,(uint)pcVar1,iVar2 + 1);
    *puVar4 = uVar5;
    puVar4[1] = 0x40;
    piVar6 = (int *)(uVar5 + 0x40);
    puVar4[2] = (uint)piVar6;
    puVar4[3] = 4;
    if ((uint)uVar7 == 0) {
      iVar2 = 1;
      uVar3 = 1;
    }
    else {
      iVar2 = 2;
      uVar3 = 2;
      *piVar6 = *param_3;
      puVar4[4] = (uint)uVar7;
      puVar4[5] = *param_3 * 0xd;
      puVar4[6] = (uint)piVar6;
      puVar4[7] = 4;
    }
    iVar2 = FUN_802701f8(DAT_80570c28,4,iVar2,uVar3,(int)puVar4);
    if (iVar2 == 0) {
      *param_3 = *piVar6;
    }
  }
  if (puVar4 != (uint *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar4);
  }
  FUN_80255a54();
  return;
}



// ===== 8026df34 FUN_8026df34 =====

void FUN_8026df34(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5)

{
  char *pcVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar7 = FUN_80255a04();
  pcVar1 = (char *)(uVar7 >> 0x20);
  if ((((pcVar1 != (char *)0x0) && (param_3 != (int *)0x0)) && (-1 < DAT_80570c28)) &&
     ((((uVar7 & 0x1f) == 0 && (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
      (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (uint *)0x0)))) {
    puVar3[0x40] = param_4;
    puVar3[0x41] = param_5;
    uVar6 = (int)puVar3 + 0x3fU & 0xffffffe0;
    puVar3[0x42] = 2;
    puVar3[0x43] = (uint)param_3;
    FUN_80004338(uVar6,(uint)pcVar1,iVar2 + 1);
    *puVar3 = uVar6;
    puVar3[1] = 0x40;
    piVar4 = (int *)(uVar6 + 0x40);
    puVar3[2] = (uint)piVar4;
    puVar3[3] = 4;
    if ((uint)uVar7 == 0) {
      iVar2 = 1;
      uVar5 = 1;
    }
    else {
      iVar2 = 2;
      uVar5 = 2;
      *piVar4 = *param_3;
      puVar3[4] = (uint)uVar7;
      puVar3[5] = *param_3 * 0xd;
      puVar3[6] = (uint)piVar4;
      puVar3[7] = 4;
    }
    FUN_80270114(DAT_80570c28,4,iVar2,uVar5,(int)puVar3,-0x7fd92588,puVar3);
  }
  FUN_80255a50();
  return;
}



// ===== 8026e07c FUN_8026e07c =====

void FUN_8026e07c(undefined4 param_1,undefined4 param_2,undefined2 *param_3,uint *param_4,
                 uint *param_5,uint *param_6,uint *param_7)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_802559fc();
  pcVar1 = (char *)((ulonglong)uVar5 >> 0x20);
  puVar3 = (undefined4 *)0x0;
  if ((((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
        (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
       (((undefined4 *)uVar5 != (undefined4 *)0x0 && (param_3 != (undefined2 *)0x0)))) &&
      ((param_4 != (uint *)0x0 && ((param_5 != (uint *)0x0 && (param_6 != (uint *)0x0)))))) &&
     ((param_7 != (uint *)0x0 &&
      (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)))) {
    FUN_80004338((uint)puVar3,(uint)pcVar1,iVar2 + 1);
    puVar4 = (undefined4 *)((int)puVar3 + 0x5fU & 0xffffffe0);
    iVar2 = FUN_8026fea8(DAT_80570c28,6,(uint)puVar3,0x40,(uint)puVar4,0x4c);
    if (iVar2 == 0) {
      *(undefined4 *)uVar5 = *puVar4;
      *param_3 = *(undefined2 *)(puVar4 + 1);
      *param_4 = (uint)*(byte *)((int)puVar4 + 0x49);
      *param_5 = (uint)*(byte *)((int)puVar4 + 0x46);
      *param_6 = (uint)*(byte *)((int)puVar4 + 0x47);
      *param_7 = (uint)*(byte *)(puVar4 + 0x12);
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar3);
  }
  FUN_80255a48();
  return;
}



// ===== 8026e1d4 FUN_8026e1d4 =====

void FUN_8026e1d4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_802559f4();
  pcVar1 = (char *)((ulonglong)uVar4 >> 0x20);
  if ((((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
        (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) && (((int)uVar4 != 0 && (param_3 != 0)))
       ) && ((param_4 != 0 && ((param_5 != 0 && (param_6 != 0)))))) &&
     ((param_7 != 0 &&
      (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)))) {
    puVar3[0x43] = (int)uVar4;
    puVar3[0x44] = param_3;
    puVar3[0x45] = param_4;
    puVar3[0x46] = param_5;
    puVar3[0x47] = param_6;
    puVar3[0x48] = param_7;
    puVar3[0x40] = param_8;
    puVar3[0x41] = param_9;
    puVar3[0x42] = 3;
    FUN_80004338((uint)puVar3,(uint)pcVar1,iVar2 + 1);
    FUN_8026fd70(DAT_80570c28,6,(uint)puVar3,0x40,(int)puVar3 + 0x5fU & 0xffffffe0,0x4c,-0x7fd92588,
                 puVar3);
  }
  FUN_80255a40();
  return;
}



// ===== 8026e308 FUN_8026e308 =====

undefined4 FUN_8026e308(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)0x0;
  if (((param_1 == (char *)0x0) || (DAT_80570c28 < 0)) ||
     (iVar1 = FUN_8026ed48(param_1,0x40), iVar1 == 0x40)) {
    uVar3 = 0xffffff9b;
  }
  else {
    puVar2 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20);
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 0xffffffea;
    }
    else {
      FUN_80004338((uint)puVar2,(uint)param_1,iVar1 + 1);
      uVar3 = FUN_8026fea8(DAT_80570c28,7,(uint)puVar2,0x40,0,0);
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar2);
  }
  return uVar3;
}



// ===== 8026e3e0 FUN_8026e3e0 =====

void FUN_8026e3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  pcVar1 = (char *)((ulonglong)uVar4 >> 0x20);
  if ((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
      (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
     (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)) {
    FUN_80004338((uint)puVar3,(uint)pcVar1,iVar2 + 1);
    puVar3[0x40] = (int)uVar4;
    puVar3[0x41] = param_3;
    puVar3[0x42] = 0;
    FUN_8026fd70(DAT_80570c28,7,(uint)puVar3,0x40,0,0,-0x7fd92588,puVar3);
  }
  FUN_80255a58();
  return;
}



// ===== 8026e4b0 FUN_8026e4b0 =====

void FUN_8026e4b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  pcVar1 = (char *)((ulonglong)uVar5 >> 0x20);
  puVar3 = (uint *)0x0;
  if ((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
      ((undefined4 *)uVar5 != (undefined4 *)0x0)) &&
     (((param_3 != (undefined4 *)0x0 && (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
      (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (uint *)0x0)))) {
    uVar4 = (int)puVar3 + 0x37U & 0xffffffe0;
    FUN_80004338(uVar4,(uint)pcVar1,iVar2 + 1);
    *puVar3 = uVar4;
    puVar3[1] = 0x40;
    puVar3[2] = uVar4 + 0x40;
    puVar3[3] = 4;
    puVar3[4] = uVar4 + 0x60;
    puVar3[5] = 4;
    iVar2 = FUN_802701f8(DAT_80570c28,0xc,1,2,(int)puVar3);
    if (iVar2 == 0) {
      *(undefined4 *)uVar5 = *(undefined4 *)(uVar4 + 0x40);
      *param_3 = *(undefined4 *)(uVar4 + 0x60);
    }
  }
  if (puVar3 != (uint *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar3);
  }
  FUN_80255a54();
  return;
}



// ===== 8026e5e8 FUN_8026e5e8 =====

void FUN_8026e5e8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  char *pcVar1;
  int iVar2;
  undefined1 extraout_r4;
  undefined4 *puVar3;
  
  pcVar1 = (char *)FUN_80255a04();
  puVar3 = (undefined4 *)0x0;
  if ((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
      (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
     (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)) {
    FUN_80004338((int)puVar3 + 6,(uint)pcVar1,iVar2 + 1);
    *(undefined1 *)((int)puVar3 + 0x49) = extraout_r4;
    *(undefined1 *)((int)puVar3 + 0x46) = param_3;
    *(undefined1 *)((int)puVar3 + 0x47) = param_4;
    *(undefined1 *)(puVar3 + 0x12) = param_5;
    FUN_8026fea8(DAT_80570c28,9,(uint)puVar3,0x4c,0,0);
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar3);
  }
  FUN_80255a50();
  return;
}



// ===== 8026e6dc FUN_8026e6dc =====

void FUN_8026e6dc(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 extraout_r4;
  
  pcVar1 = (char *)FUN_802559fc();
  if ((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
      (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
     (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)) {
    puVar3[0x40] = param_6;
    puVar3[0x41] = param_7;
    puVar3[0x42] = 0;
    FUN_80004338((int)puVar3 + 6,(uint)pcVar1,iVar2 + 1);
    *(undefined1 *)((int)puVar3 + 0x49) = extraout_r4;
    *(undefined1 *)((int)puVar3 + 0x46) = param_3;
    *(undefined1 *)((int)puVar3 + 0x47) = param_4;
    *(undefined1 *)(puVar3 + 0x12) = param_5;
    FUN_8026fd70(DAT_80570c28,9,(uint)puVar3,0x4c,0,0,-0x7fd92588,puVar3);
  }
  FUN_80255a48();
  return;
}



// ===== 8026e7d0 FUN_8026e7d0 =====

int FUN_8026e7d0(char *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  if ((param_1 == (char *)0x0) || (iVar1 = FUN_8026ed48(param_1,0x40), iVar1 == 0x40)) {
    iVar1 = -0x65;
  }
  else {
    pcVar2 = (char *)thunk_FUN_80270700(DAT_80571a6c,0x140,0x20);
    if (pcVar2 == (char *)0x0) {
      iVar1 = -0x16;
    }
    else {
      FUN_80004338((uint)pcVar2,(uint)param_1,iVar1 + 1);
      iVar1 = FUN_8026f5f8(pcVar2,param_2);
    }
  }
  if (pcVar2 != (char *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)pcVar2);
  }
  return iVar1;
}



// ===== 8026e898 FUN_8026e898 =====

void FUN_8026e898(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a08();
  pcVar1 = (char *)((ulonglong)uVar4 >> 0x20);
  if (((pcVar1 != (char *)0x0) && (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
     (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)) {
    puVar3[0x40] = param_3;
    puVar3[0x41] = param_4;
    puVar3[0x42] = 0;
    FUN_80004338((uint)puVar3,(uint)pcVar1,iVar2 + 1);
    FUN_8026f4e0(puVar3,(int)uVar4,-0x7fd92588,puVar3);
  }
  FUN_80255a54();
  return;
}



// ===== 8026e950 FUN_8026e950 =====

void FUN_8026e950(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a0c();
  puVar1 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x40] = param_4;
    puVar1[0x41] = param_5;
    puVar1[0x42] = 0;
    FUN_8026fc90((int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_3,-0x7fd92588,puVar1);
  }
  FUN_80255a58();
  return;
}



// ===== 8026e9dc FUN_8026e9dc =====

int FUN_8026e9dc(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == 0) || ((param_2 & 0x1f) != 0)) {
    return -0x65;
  }
  iVar1 = FUN_8026f980(param_1,param_2,param_3);
  return iVar1;
}



// ===== 8026e9fc FUN_8026e9fc =====

void FUN_8026e9fc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_80255a0c();
  if ((((int)uVar2 != 0) && ((uVar2 & 0x1f) == 0)) &&
     (puVar1 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar1 != (undefined4 *)0x0)) {
    puVar1[0x40] = param_4;
    puVar1[0x41] = param_5;
    puVar1[0x42] = 0;
    FUN_8026f880((int)(uVar2 >> 0x20),(int)uVar2,param_3,-0x7fd92588,puVar1);
  }
  FUN_80255a58();
  return;
}



// ===== 8026eaa0 FUN_8026eaa0 =====

int FUN_8026eaa0(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == 0) || ((param_2 & 0x1f) != 0)) {
    return -0x65;
  }
  iVar1 = FUN_8026fb88(param_1,param_2,param_3);
  return iVar1;
}



// ===== 8026eac0 FUN_8026eac0 =====

void FUN_8026eac0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_80255a0c();
  if ((((int)uVar2 != 0) && ((uVar2 & 0x1f) == 0)) &&
     (puVar1 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar1 != (undefined4 *)0x0)) {
    puVar1[0x40] = param_4;
    puVar1[0x41] = param_5;
    puVar1[0x42] = 0;
    FUN_8026fa88((int)(uVar2 >> 0x20),(int)uVar2,param_3,-0x7fd92588,puVar1);
  }
  FUN_80255a58();
  return;
}



// ===== 8026eb64 thunk_FUN_8026f7d8 =====

int thunk_FUN_8026f7d8(undefined4 param_1)

{
  int iVar1;
  undefined1 uStack00000000;
  undefined4 *puStack_18;
  
  iVar1 = 0;
  if (&uStack00000000 == (undefined1 *)0x18) {
    iVar1 = -4;
  }
  else {
    puStack_18 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (puStack_18 == (undefined4 *)0x0) {
      iVar1 = -0x16;
    }
    else {
      puStack_18[8] = 0;
      puStack_18[9] = 0;
      puStack_18[10] = 0;
      *puStack_18 = 2;
      puStack_18[2] = param_1;
    }
  }
  if (iVar1 == 0) {
    iVar1 = FUN_8026f2a0((uint)puStack_18,0);
  }
  return iVar1;
}



// ===== 8026eb68 FUN_8026eb68 =====

int FUN_8026eb68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x76;
  }
  else {
    puVar1[0x40] = param_2;
    puVar1[0x41] = param_3;
    puVar1[0x42] = 0;
    iVar2 = FUN_8026f718(param_1,-0x7fd92588,puVar1);
  }
  return iVar2;
}



// ===== 8026ebec FUN_8026ebec =====

undefined4 FUN_8026ebec(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20);
  if (DAT_80570c28 < 0) {
    uVar2 = 0xffffff9b;
  }
  else {
    puVar1[0x40] = param_1;
    puVar1[0x41] = param_2;
    puVar1[0x42] = 0;
    uVar2 = FUN_8026fd70(DAT_80570c28,0xd,0,0,0,0,-0x7fd92588,puVar1);
  }
  return uVar2;
}



// ===== 8026ec7c FUN_8026ec7c =====

void FUN_8026ec7c(void)

{
  if (DAT_80571a70 == '\0') {
    DAT_80571a80 = FUN_802308e8();
    DAT_80571a74 = FUN_802308f0();
    DAT_80571a78 = DAT_80571a80;
    DAT_80571a70 = '\x01';
    DAT_80571a7c = DAT_80571a74;
  }
  return;
}



// ===== 8026ecc8 FUN_8026ecc8 =====

void FUN_8026ecc8(void)

{
  DAT_80571a70 = 0;
  DAT_80571a80 = FUN_802308e8();
  DAT_80571a7c = FUN_802308f0();
  DAT_80571a78 = DAT_80571a80;
  DAT_80571a74 = DAT_80571a7c;
  DAT_80571a70 = 1;
  return;
}



// ===== 8026ed10 FUN_8026ed10 =====

undefined4 FUN_8026ed10(int param_1)

{
  return *(undefined4 *)(param_1 * 4 + -0x33000000);
}



// ===== 8026ed20 FUN_8026ed20 =====

void FUN_8026ed20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 * 4 + -0x33000000) = param_2;
  return;
}



// ===== 8026ed30 FUN_8026ed30 =====

undefined4 FUN_8026ed30(void)

{
  return DAT_80571a78;
}



// ===== 8026ed38 FUN_8026ed38 =====

undefined4 FUN_8026ed38(void)

{
  return DAT_80571a74;
}



// ===== 8026ed40 FUN_8026ed40 =====

void FUN_8026ed40(undefined4 param_1)

{
  DAT_80571a74 = param_1;
  return;
}



// ===== 8026ed48 FUN_8026ed48 =====

int FUN_8026ed48(char *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  while ((*pcVar2 != '\0' && (bVar1 = param_2 != 0, param_2 = param_2 + -1, bVar1))) {
    pcVar2 = pcVar2 + 1;
  }
  return (int)pcVar2 - (int)param_1;
}



// ===== 8026ed74 FUN_8026ed74 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026ed74(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_2d8 [712];
  
  iVar3 = FUN_8026ed10(2);
  if (iVar3 != 0) {
    uVar5 = iVar3 + 0x80000000;
    uVar4 = FUN_8026ed10(1);
    FUN_8026ed20(1,uVar4 & 0x30 | 4);
    _DAT_cd000030 = 0x40000000;
    FUN_8022770c(uVar5,0x20);
    iVar1 = *(int *)(&DAT_80000008 + iVar3);
    if (iVar1 == 6) {
      if (*(int *)(&DAT_80000018 + iVar3) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(&DAT_80000018 + iVar3) + -0x80000000;
      }
      *(int *)(&DAT_80000018 + iVar3) = iVar1;
      FUN_8022770c(*(uint *)(&DAT_80000010 + iVar3),*(int *)(&DAT_80000014 + iVar3));
      FUN_8022770c(*(uint *)(&DAT_80000018 + iVar3),*(int *)(&DAT_8000001c + iVar3));
    }
    else if (iVar1 < 6) {
      if (iVar1 == 3) {
        if (*(int *)(&DAT_8000000c + iVar3) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(&DAT_8000000c + iVar3) + -0x80000000;
        }
        *(int *)(&DAT_8000000c + iVar3) = iVar1;
        if (0 < *(int *)(&DAT_80000004 + iVar3)) {
          FUN_8022770c(*(uint *)(&DAT_8000000c + iVar3),*(int *)(&DAT_80000004 + iVar3));
        }
      }
    }
    else if (iVar1 < 8) {
      if (*(int *)(&DAT_80000018 + iVar3) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(&DAT_80000018 + iVar3) + 0x80000000;
      }
      *(uint *)(&DAT_80000018 + iVar3) = uVar4;
      FUN_8022770c(uVar4,(*(int *)(&DAT_80000010 + iVar3) + *(int *)(&DAT_80000014 + iVar3)) * 8);
      iVar1 = 0;
      for (uVar4 = 0;
          uVar4 < (uint)(*(int *)(&DAT_80000010 + iVar3) + *(int *)(&DAT_80000014 + iVar3));
          uVar4 = uVar4 + 1) {
        if (*(int *)(*(int *)(&DAT_80000018 + iVar3) + iVar1) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(*(int *)(&DAT_80000018 + iVar3) + iVar1) + -0x80000000;
        }
        *(int *)(*(int *)(&DAT_80000018 + iVar3) + iVar1) = iVar2;
        FUN_8022770c(*(uint *)(*(int *)(&DAT_80000018 + iVar3) + iVar1),
                     *(int *)(*(int *)(&DAT_80000018 + iVar3) + iVar1 + 4));
        iVar1 = iVar1 + 8;
      }
      if (((DAT_80571a88 != 0) && (DAT_80571a90 == uVar5)) && (DAT_80571a88 = 0, DAT_80570c38 < 1))
      {
        DAT_80570c38 = DAT_80570c38 + 1;
      }
    }
    if (*(int *)((int)&DAT_80000020 + iVar3) == 0) {
      FUN_802300d0((int *)(iVar3 + -0x7fffffd4));
    }
    else {
      FUN_80228148((int)auStack_2d8);
      FUN_80227f20((uint)auStack_2d8);
      (**(code **)((int)&DAT_80000020 + iVar3))
                (*(undefined4 *)(&DAT_80000004 + iVar3),*(undefined4 *)(&DAT_80000024 + iVar3));
      FUN_80228148((int)auStack_2d8);
      FUN_80227f20(param_2);
      FUN_80270908(DAT_80570c3c,uVar5);
    }
    uVar4 = FUN_8026ed10(1);
    FUN_8026ed20(1,uVar4 & 0x30 | 8);
    FUN_80270c3c(uVar5,*(int *)(&DAT_80000008 + iVar3));
  }
  return;
}



// ===== 8026efcc FUN_8026efcc =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026efcc(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8026ed10(1);
  if ((uVar1 & 0x14) == 0x14) {
    FUN_8026ed74(param_1,param_2);
  }
  uVar1 = FUN_8026ed10(1);
  if ((uVar1 & 0x22) == 0x22) {
    uVar1 = FUN_8026ed10(1);
    FUN_8026ed20(1,uVar1 & 0x30 | 2);
    _DAT_cd000030 = 0x40000000;
    iVar2 = DAT_80570c38;
    if (DAT_80570c38 < 1) {
      iVar2 = DAT_80570c38 + 1;
      DAT_80570c38 = iVar2;
      FUN_80270c2c();
    }
    if (0 < iVar2) {
      if (DAT_80571a88 != 0) {
        *(undefined4 *)(DAT_80571a8c + 4) = 0;
        DAT_80571a88 = 0;
        FUN_802300d0((int *)(DAT_80571a8c + 0x2c));
        uVar1 = FUN_8026ed10(1);
        FUN_8026ed20(1,uVar1 & 0x30 | 8);
      }
      if (DAT_80503204 < DAT_80503200) {
        uVar1 = DAT_80503204 - DAT_80503200;
      }
      else {
        uVar1 = countLeadingZeros(DAT_80503204 - DAT_80503200);
        uVar1 = uVar1 >> 5;
      }
      if ((uVar1 == 0) && (iVar2 = *(int *)(&DAT_80503210 + DAT_80503208 * 4), iVar2 != 0)) {
        if (*(int *)(iVar2 + 0x28) != 0) {
          DAT_80570c38 = DAT_80570c38 + -1;
        }
        FUN_8026ed20(0,iVar2 + -0x80000000);
        DAT_80570c38 = DAT_80570c38 + -1;
        DAT_80503200 = DAT_80503200 + 1;
        DAT_80503208 = DAT_80503208 + 1 & 0xf;
        uVar1 = FUN_8026ed10(1);
        FUN_8026ed20(1,uVar1 & 0x30 | 1);
      }
    }
  }
  return;
}



// ===== 8026f178 FUN_8026f178 =====

undefined4 FUN_8026f178(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (DAT_80571a94 == 0) {
    DAT_80571a94 = 1;
    FUN_8026ec7c();
    puVar1 = (undefined4 *)FUN_8026ed38();
    puVar2 = (undefined4 *)FUN_8026ed30();
    if (puVar2 < puVar1 + 0x400) {
      uVar3 = 0xffffffea;
    }
    else {
      DAT_80570c3c = FUN_802705d0(puVar1,0x1000);
      FUN_8026ed40(puVar1 + 0x400);
      FUN_8022c2fc(0x1b,FUN_8026efcc);
      FUN_8022c6c0(0x10);
      FUN_8026ed20(1,0x38);
      FUN_80270af4();
    }
  }
  return uVar3;
}



// ===== 8026f22c FUN_8026f22c =====

undefined4 FUN_8026f22c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar1 = (undefined4 *)FUN_8026ed38();
  puVar2 = (undefined4 *)FUN_8026ed30();
  if (puVar2 < puVar1 + 0x200) {
    uVar3 = 0xffffffea;
  }
  else {
    DAT_80570c3c = FUN_802705d0(puVar1,0x800);
    FUN_8026ed40(puVar1 + 0x200);
  }
  return uVar3;
}



// ===== 8026f2a0 FUN_8026f2a0 =====

int FUN_8026f2a0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar3 = -4;
  }
  else {
    if (param_2 == 0) {
      FUN_8022efd4((undefined4 *)(param_1 + 0x2c));
    }
    FUN_80227738(param_1,0x20);
    FUN_8022c2b0();
    iVar3 = 0;
    if (DAT_80503204 < DAT_80503200) {
      uVar1 = DAT_80503204 - DAT_80503200;
    }
    else {
      uVar1 = (DAT_80503204 - DAT_80503200 | 0xffffffef) -
              ((DAT_80503204 - DAT_80503200) - 0x10 >> 1) >> 0x1f;
    }
    if (uVar1 == 0) {
      *(uint *)(&DAT_80503210 + DAT_8050320c * 4) = param_1;
      DAT_8050320c = DAT_8050320c + 1 & 0xf;
      DAT_80503204 = DAT_80503204 + 1;
      FUN_80270bac(param_1,*(undefined4 *)(param_1 + 8));
    }
    else {
      iVar3 = -8;
    }
    if (iVar3 == 0) {
      if (0 < DAT_80570c38) {
        if (DAT_80503204 < DAT_80503200) {
          uVar1 = DAT_80503204 - DAT_80503200;
        }
        else {
          uVar1 = countLeadingZeros(DAT_80503204 - DAT_80503200);
          uVar1 = uVar1 >> 5;
        }
        if ((uVar1 == 0) && (iVar2 = *(int *)(&DAT_80503210 + DAT_80503208 * 4), iVar2 != 0)) {
          if (*(int *)(iVar2 + 0x28) != 0) {
            DAT_80570c38 = DAT_80570c38 + -1;
          }
          FUN_8026ed20(0,iVar2 + -0x80000000);
          DAT_80570c38 = DAT_80570c38 + -1;
          DAT_80503200 = DAT_80503200 + 1;
          DAT_80503208 = DAT_80503208 + 1 & 0xf;
          uVar1 = FUN_8026ed10(1);
          FUN_8026ed20(1,uVar1 & 0x30 | 1);
        }
      }
      if (param_2 == 0) {
        FUN_8022ffe4((int *)(param_1 + 0x2c));
      }
      FUN_8022c2d8();
      if (param_2 == 0) {
        iVar3 = *(int *)(param_1 + 4);
      }
    }
    else {
      FUN_8022c2d8();
      if (param_2 != 0) {
        FUN_80270908(DAT_80570c3c,param_1);
      }
    }
  }
  if ((param_1 != 0) && (param_2 == 0)) {
    FUN_80270908(DAT_80570c3c,param_1);
  }
  return iVar3;
}



// ===== 8026f4e0 FUN_8026f4e0 =====

void FUN_8026f4e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar6 = FUN_80255a0c();
  pcVar2 = (char *)((ulonglong)uVar6 >> 0x20);
  iVar5 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar5 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar5 = -0x16;
    }
    else {
      local_28[8] = param_3;
      local_28[9] = param_4;
      local_28[10] = 0;
      *local_28 = 1;
      local_28[2] = 0;
    }
  }
  if (iVar5 == 0) {
    iVar5 = 0;
    if (local_28 == (undefined4 *)0x0) {
      iVar5 = -4;
    }
    else {
      iVar4 = 0x40;
      pcVar3 = pcVar2;
      while ((*pcVar3 != '\0' && (bVar1 = iVar4 != 0, iVar4 = iVar4 + -1, bVar1))) {
        pcVar3 = pcVar3 + 1;
      }
      FUN_80227738((uint)pcVar2,(int)(pcVar3 + (1 - (int)pcVar2)));
      local_28[3] = pcVar2 + -0x80000000;
      local_28[4] = (int)uVar6;
    }
    if (iVar5 == 0) {
      FUN_8026f2a0((uint)local_28,param_3);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8026f5f8 FUN_8026f5f8 =====

int FUN_8026f5f8(char *param_1,undefined4 param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack00000000;
  undefined4 *local_18;
  
  iVar4 = 0;
  if (&uStack00000000 == (undefined1 *)0x18) {
    iVar4 = -4;
  }
  else {
    local_18 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_18 == (undefined4 *)0x0) {
      iVar4 = -0x16;
    }
    else {
      local_18[8] = 0;
      local_18[9] = 0;
      local_18[10] = 0;
      *local_18 = 1;
      local_18[2] = 0;
    }
  }
  if (iVar4 == 0) {
    iVar4 = 0;
    if (local_18 == (undefined4 *)0x0) {
      iVar4 = -4;
    }
    else {
      iVar3 = 0x40;
      pcVar2 = param_1;
      while ((*pcVar2 != '\0' && (bVar1 = iVar3 != 0, iVar3 = iVar3 + -1, bVar1))) {
        pcVar2 = pcVar2 + 1;
      }
      FUN_80227738((uint)param_1,(int)(pcVar2 + (1 - (int)param_1)));
      local_18[3] = param_1 + -0x80000000;
      local_18[4] = param_2;
    }
    if (iVar4 == 0) {
      iVar4 = FUN_8026f2a0((uint)local_18,0);
    }
  }
  return iVar4;
}



// ===== 8026f718 FUN_8026f718 =====

int FUN_8026f718(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uStack00000000;
  undefined4 *local_18;
  
  iVar1 = 0;
  if (&uStack00000000 == (undefined1 *)0x18) {
    iVar1 = -4;
  }
  else {
    local_18 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_18 == (undefined4 *)0x0) {
      iVar1 = -0x16;
    }
    else {
      local_18[8] = param_2;
      local_18[9] = param_3;
      local_18[10] = 0;
      *local_18 = 2;
      local_18[2] = param_1;
    }
  }
  if (iVar1 == 0) {
    iVar1 = FUN_8026f2a0((uint)local_18,param_2);
  }
  return iVar1;
}



// ===== 8026f7d8 FUN_8026f7d8 =====

int FUN_8026f7d8(undefined4 param_1)

{
  int iVar1;
  undefined1 uStack00000000;
  undefined4 *local_18;
  
  iVar1 = 0;
  if (&uStack00000000 == (undefined1 *)0x18) {
    iVar1 = -4;
  }
  else {
    local_18 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_18 == (undefined4 *)0x0) {
      iVar1 = -0x16;
    }
    else {
      local_18[8] = 0;
      local_18[9] = 0;
      local_18[10] = 0;
      *local_18 = 2;
      local_18[2] = param_1;
    }
  }
  if (iVar1 == 0) {
    iVar1 = FUN_8026f2a0((uint)local_18,0);
  }
  return iVar1;
}



// ===== 8026f880 FUN_8026f880 =====

void FUN_8026f880(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar4 = FUN_80255a08();
  uVar2 = (uint)uVar4;
  iVar3 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar3 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar3 = -0x16;
    }
    else {
      local_28[8] = param_4;
      local_28[9] = param_5;
      local_28[10] = 0;
      *local_28 = 3;
      local_28[2] = (int)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (iVar3 == 0) {
    iVar3 = 0;
    if (local_28 == (undefined4 *)0x0) {
      iVar3 = -4;
    }
    else {
      FUN_8022770c(uVar2,param_3);
      if (uVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = uVar2 + 0x80000000;
      }
      local_28[3] = iVar1;
      local_28[4] = param_3;
    }
    if (iVar3 == 0) {
      FUN_8026f2a0((uint)local_28,param_4);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8026f980 FUN_8026f980 =====

int FUN_8026f980(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uStack00000000;
  undefined4 *local_18;
  
  iVar2 = 0;
  if (&uStack00000000 == (undefined1 *)0x18) {
    iVar2 = -4;
  }
  else {
    local_18 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_18 == (undefined4 *)0x0) {
      iVar2 = -0x16;
    }
    else {
      local_18[8] = 0;
      local_18[9] = 0;
      local_18[10] = 0;
      *local_18 = 3;
      local_18[2] = param_1;
    }
  }
  if (iVar2 == 0) {
    iVar2 = 0;
    if (local_18 == (undefined4 *)0x0) {
      iVar2 = -4;
    }
    else {
      FUN_8022770c(param_2,param_3);
      if (param_2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_2 + 0x80000000;
      }
      local_18[3] = iVar1;
      local_18[4] = param_3;
    }
    if (iVar2 == 0) {
      iVar2 = FUN_8026f2a0((uint)local_18,0);
    }
  }
  return iVar2;
}



// ===== 8026fa88 FUN_8026fa88 =====

void FUN_8026fa88(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar4 = FUN_80255a08();
  uVar2 = (uint)uVar4;
  iVar3 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar3 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar3 = -0x16;
    }
    else {
      local_28[8] = param_4;
      local_28[9] = param_5;
      local_28[10] = 0;
      *local_28 = 4;
      local_28[2] = (int)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (iVar3 == 0) {
    iVar3 = 0;
    if (local_28 == (undefined4 *)0x0) {
      iVar3 = -4;
    }
    else {
      if (uVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = uVar2 + 0x80000000;
      }
      local_28[3] = iVar1;
      local_28[4] = param_3;
      FUN_80227738(uVar2,param_3);
    }
    if (iVar3 == 0) {
      FUN_8026f2a0((uint)local_28,param_4);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8026fb88 FUN_8026fb88 =====

int FUN_8026fb88(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uStack00000000;
  undefined4 *local_18;
  
  iVar2 = 0;
  if (&uStack00000000 == (undefined1 *)0x18) {
    iVar2 = -4;
  }
  else {
    local_18 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_18 == (undefined4 *)0x0) {
      iVar2 = -0x16;
    }
    else {
      local_18[8] = 0;
      local_18[9] = 0;
      local_18[10] = 0;
      *local_18 = 4;
      local_18[2] = param_1;
    }
  }
  if (iVar2 == 0) {
    iVar2 = 0;
    if (local_18 == (undefined4 *)0x0) {
      iVar2 = -4;
    }
    else {
      if (param_2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_2 + 0x80000000;
      }
      local_18[3] = iVar1;
      local_18[4] = param_3;
      FUN_80227738(param_2,param_3);
    }
    if (iVar2 == 0) {
      iVar2 = FUN_8026f2a0((uint)local_18,0);
    }
  }
  return iVar2;
}



// ===== 8026fc90 FUN_8026fc90 =====

void FUN_8026fc90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar2 = FUN_80255a08();
  iVar1 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar1 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar1 = -0x16;
    }
    else {
      local_28[8] = param_4;
      local_28[9] = param_5;
      local_28[10] = 0;
      *local_28 = 5;
      local_28[2] = (int)((ulonglong)uVar2 >> 0x20);
    }
  }
  if (iVar1 == 0) {
    iVar1 = 0;
    if (local_28 == (undefined4 *)0x0) {
      iVar1 = -4;
    }
    else {
      local_28[3] = (int)uVar2;
      local_28[4] = param_3;
    }
    if (iVar1 == 0) {
      FUN_8026f2a0((uint)local_28,param_4);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8026fd70 FUN_8026fd70 =====

void FUN_8026fd70(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 int param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack00000000;
  undefined4 *local_38;
  
  uVar3 = FUN_802559fc();
  iVar2 = 0;
  if (&uStack00000000 == (undefined1 *)0x38) {
    iVar2 = -4;
  }
  else {
    local_38 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_38 == (undefined4 *)0x0) {
      iVar2 = -0x16;
    }
    else {
      local_38[8] = param_7;
      local_38[9] = param_8;
      local_38[10] = 0;
      *local_38 = 6;
      local_38[2] = (int)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (iVar2 == 0) {
    iVar2 = 0;
    if (local_38 == (undefined4 *)0x0) {
      iVar2 = -4;
    }
    else {
      local_38[3] = (int)uVar3;
      if (param_5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_5 + 0x80000000;
      }
      local_38[6] = iVar1;
      local_38[7] = param_6;
      if (param_3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_3 + 0x80000000;
      }
      local_38[4] = iVar1;
      local_38[5] = param_4;
      FUN_80227738(param_3,param_4);
      FUN_80227738(param_5,param_6);
    }
    if (iVar2 == 0) {
      FUN_8026f2a0((uint)local_38,param_7);
    }
  }
  FUN_80255a48();
  return;
}



// ===== 8026fea8 FUN_8026fea8 =====

void FUN_8026fea8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar3 = FUN_80255a04();
  iVar2 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar2 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar2 = -0x16;
    }
    else {
      local_28[8] = 0;
      local_28[9] = 0;
      local_28[10] = 0;
      *local_28 = 6;
      local_28[2] = (int)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (iVar2 == 0) {
    iVar2 = 0;
    if (local_28 == (undefined4 *)0x0) {
      iVar2 = -4;
    }
    else {
      local_28[3] = (int)uVar3;
      if (param_5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_5 + 0x80000000;
      }
      local_28[6] = iVar1;
      local_28[7] = param_6;
      if (param_3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_3 + 0x80000000;
      }
      local_28[4] = iVar1;
      local_28[5] = param_4;
      FUN_80227738(param_3,param_4);
      FUN_80227738(param_5,param_6);
    }
    if (iVar2 == 0) {
      FUN_8026f2a0((uint)local_28,0);
    }
  }
  FUN_80255a50();
  return;
}



// ===== 8026ffd8 FUN_8026ffd8 =====

void FUN_8026ffd8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = (int)uVar6;
    iVar5 = 0;
    *(int *)(iVar1 + 0x10) = param_3;
    *(undefined4 *)(iVar1 + 0x14) = param_4;
    *(int *)(iVar1 + 0x18) = param_5;
    for (uVar4 = 0; uVar4 < *(uint *)(iVar1 + 0x14); uVar4 = uVar4 + 1) {
      iVar3 = iVar5 + param_3 * 8;
      FUN_80227738(*(uint *)(*(int *)(iVar1 + 0x18) + iVar3),
                   *(int *)(*(int *)(iVar1 + 0x18) + iVar3 + 4));
      iVar2 = iVar5 + param_3 * 8;
      iVar3 = *(int *)(*(int *)(iVar1 + 0x18) + iVar2);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + -0x80000000;
      }
      *(int *)(*(int *)(iVar1 + 0x18) + iVar2) = iVar3;
      iVar5 = iVar5 + 8;
    }
    iVar5 = 0;
    for (uVar4 = 0; uVar4 < *(uint *)(iVar1 + 0x10); uVar4 = uVar4 + 1) {
      FUN_80227738(*(uint *)(iVar5 + *(int *)(iVar1 + 0x18)),
                   *(int *)(*(int *)(iVar1 + 0x18) + iVar5 + 4));
      iVar3 = *(int *)(*(int *)(iVar1 + 0x18) + iVar5);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + -0x80000000;
      }
      *(int *)(*(int *)(iVar1 + 0x18) + iVar5) = iVar3;
      iVar5 = iVar5 + 8;
    }
    FUN_80227738(*(uint *)(iVar1 + 0x18),(*(uint *)(iVar1 + 0x10) + *(int *)(iVar1 + 0x14)) * 8);
    if (param_5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_5 + -0x80000000;
    }
    *(int *)(iVar1 + 0x18) = iVar5;
  }
  FUN_80255a54();
  return;
}



// ===== 80270114 FUN_80270114 =====

void FUN_80270114(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar2 = FUN_80255a00();
  iVar1 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar1 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar1 = -0x16;
    }
    else {
      local_28[8] = param_6;
      local_28[9] = param_7;
      local_28[10] = 0;
      *local_28 = 7;
      local_28[2] = (int)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((iVar1 == 0) &&
     (iVar1 = FUN_8026ffd8(local_28,(int)uVar2,param_3,param_4,param_5), iVar1 == 0)) {
    FUN_8026f2a0((uint)local_28,param_6);
  }
  FUN_80255a4c();
  return;
}



// ===== 802701f8 FUN_802701f8 =====

void FUN_802701f8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar2 = FUN_80255a08();
  iVar1 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar1 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar1 = -0x16;
    }
    else {
      local_28[8] = 0;
      local_28[9] = 0;
      local_28[10] = 0;
      *local_28 = 7;
      local_28[2] = (int)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((iVar1 == 0) &&
     (iVar1 = FUN_8026ffd8(local_28,(int)uVar2,param_3,param_4,param_5), iVar1 == 0)) {
    FUN_8026f2a0((uint)local_28,0);
  }
  FUN_80255a54();
  return;
}



// ===== 802702d4 FUN_802702d4 =====

void FUN_802702d4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar3 = FUN_80255a08();
  FUN_8022c2b0();
  if (DAT_80571a88 == 0) {
    DAT_80571a88 = 1;
    FUN_8022c2d8();
    iVar2 = 0;
    if (&uStack00000000 == (undefined1 *)0x28) {
      iVar2 = -4;
    }
    else {
      local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
      if (local_28 == (undefined4 *)0x0) {
        iVar2 = -0x16;
      }
      else {
        local_28[8] = 0;
        local_28[9] = 0;
        local_28[10] = 0;
        *local_28 = 7;
        local_28[2] = (int)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (iVar2 == 0) {
      DAT_80571a90 = local_28;
      local_28[10] = 1;
      iVar2 = FUN_8026ffd8(local_28,(int)uVar3,param_3,param_4,param_5);
      if (iVar2 == 0) {
        FUN_80004338(0x80503260,(uint)local_28,0x40);
        DAT_80571a8c = &DAT_80503260;
        FUN_8022efd4((undefined4 *)&DAT_8050328c);
        FUN_80227738((uint)local_28,0x20);
        FUN_8022c2b0();
        iVar2 = 0;
        if (DAT_80503204 < DAT_80503200) {
          uVar1 = DAT_80503204 - DAT_80503200;
        }
        else {
          uVar1 = (DAT_80503204 - DAT_80503200 | 0xffffffef) -
                  ((DAT_80503204 - DAT_80503200) - 0x10 >> 1) >> 0x1f;
        }
        if (uVar1 == 0) {
          *(undefined4 **)(&DAT_80503210 + DAT_8050320c * 4) = local_28;
          DAT_8050320c = DAT_8050320c + 1 & 0xf;
          DAT_80503204 = DAT_80503204 + 1;
          FUN_80270bac(local_28,local_28[2]);
        }
        else {
          iVar2 = -8;
        }
        if (iVar2 == 0) {
          if (0 < DAT_80570c38) {
            if (DAT_80503204 < DAT_80503200) {
              uVar1 = DAT_80503204 - DAT_80503200;
            }
            else {
              uVar1 = countLeadingZeros(DAT_80503204 - DAT_80503200);
              uVar1 = uVar1 >> 5;
            }
            if ((uVar1 == 0) && (iVar2 = *(int *)(&DAT_80503210 + DAT_80503208 * 4), iVar2 != 0)) {
              if (*(int *)(iVar2 + 0x28) != 0) {
                DAT_80570c38 = DAT_80570c38 + -1;
              }
              FUN_8026ed20(0,iVar2 + -0x80000000);
              DAT_80570c38 = DAT_80570c38 + -1;
              DAT_80503200 = DAT_80503200 + 1;
              DAT_80503208 = DAT_80503208 + 1 & 0xf;
              uVar1 = FUN_8026ed10(1);
              FUN_8026ed20(1,uVar1 & 0x30 | 1);
            }
          }
          FUN_8022ffe4((int *)(DAT_80571a8c + 0x2c));
          FUN_8022c2d8();
          iVar2 = *(int *)(DAT_80571a8c + 4);
        }
        else {
          FUN_8022c2d8();
        }
      }
    }
    DAT_80571a88 = 0;
    DAT_80571a90 = (undefined4 *)0x0;
    if ((local_28 != (undefined4 *)0x0) && (iVar2 != 0)) {
      FUN_80270908(DAT_80570c3c,(uint)local_28);
    }
  }
  else {
    FUN_8022c2d8();
  }
  FUN_80255a54();
  return;
}



// ===== 802705d0 FUN_802705d0 =====

int FUN_802705d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -4;
  FUN_8022c2b0();
  if (((uint)param_1 & 0x1f) == 0) {
    iVar2 = 0;
    if (((((DAT_805032a0 != 0) && (iVar2 = 1, DAT_805032b0 != 0)) && (iVar2 = 2, DAT_805032c0 != 0))
        && ((iVar2 = 3, DAT_805032d0 != 0 && (iVar2 = 4, DAT_805032e0 != 0)))) &&
       ((iVar2 = 5, DAT_805032f0 != 0 &&
        ((iVar2 = 6, DAT_80503300 != 0 && (iVar2 = 7, DAT_80503310 != 0)))))) {
      iVar2 = 8;
    }
    if (iVar2 == 8) {
      iVar2 = -5;
    }
    else {
      iVar1 = iVar2 * 0x10;
      (&DAT_805032a0)[iVar2 * 4] = (int)param_1;
      *(int *)(&DAT_805032a8 + iVar1) = param_2;
      *(undefined4 **)(&DAT_805032ac + iVar1) = param_1;
      *param_1 = 0xbabe0000;
      *(int *)(*(int *)(&DAT_805032ac + iVar1) + 4) = param_2 + -0x10;
      *(undefined4 *)(*(int *)(&DAT_805032ac + iVar1) + 8) = 0;
      *(undefined4 *)(*(int *)(&DAT_805032ac + iVar1) + 0xc) = 0;
    }
  }
  FUN_8022c2d8();
  return iVar2;
}



// ===== 80270700 FUN_80270700 =====

undefined4 * FUN_80270700(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  puVar8 = (undefined4 *)0x0;
  FUN_8022c2b0();
  if (param_2 != 0) {
    if ((param_3 != 0) && ((param_3 & param_3 - 1) == 0)) {
      if (param_3 < 0x20) {
        param_3 = 0x20;
      }
      uVar7 = param_2 + 0x1fU & 0xffffffe0;
      if (((param_1 < 0) || (7 < param_1)) || ((&DAT_805032a0)[param_1 * 4] == 0)) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)0x0;
        for (puVar4 = *(undefined4 **)(&DAT_805032ac + param_1 * 0x10); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[3]) {
          uVar3 = puVar4[1];
          uVar5 = param_3 - 1 & param_3 - ((uint)(puVar4 + 4) & param_3 - 1);
          if ((uVar3 == uVar7) && (uVar5 == 0)) {
            puVar1 = puVar4;
            break;
          }
          if ((uVar7 + uVar5 <= uVar3) &&
             ((puVar1 == (undefined4 *)0x0 || (uVar3 < (uint)puVar1[1])))) {
            puVar1 = puVar4;
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          uVar5 = param_3 - 1 & param_3 - ((uint)(puVar1 + 4) & param_3 - 1);
          if (uVar7 + uVar5 + 0x10 < (uint)puVar1[1]) {
            iVar6 = uVar5 + uVar7;
            *(undefined4 *)((int)puVar1 + iVar6 + 0x10) = 0xbabe0000;
            *(uint *)((int)puVar1 + iVar6 + 0x14) = ((puVar1[1] - uVar7) - uVar5) + -0x10;
            iVar2 = puVar1[3];
            *(int *)((int)puVar1 + iVar6 + 0x1c) = iVar2;
            iVar6 = (int)puVar1 + iVar6 + 0x10;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 8) = iVar6;
            }
            puVar1[3] = iVar6;
            puVar1[1] = uVar7 + uVar5;
          }
          *puVar1 = 0xbabe0001;
          if (puVar1[2] == 0) {
            *(undefined4 *)(&DAT_805032ac + param_1 * 0x10) = puVar1[3];
          }
          else {
            *(undefined4 *)(puVar1[2] + 0xc) = puVar1[3];
          }
          if (puVar1[3] != 0) {
            *(undefined4 *)(puVar1[3] + 8) = puVar1[2];
          }
          puVar4 = (undefined4 *)((int)puVar1 + uVar5);
          puVar1[3] = 0;
          puVar8 = puVar4 + 4;
          puVar1[2] = 0;
          if (uVar5 != 0) {
            *puVar4 = 0xbabe0002;
            puVar4[2] = puVar1;
          }
        }
      }
    }
  }
  FUN_8022c2d8();
  return puVar8;
}



// ===== 80270904 thunk_FUN_80270700 =====

undefined4 * thunk_FUN_80270700(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  puVar8 = (undefined4 *)0x0;
  FUN_8022c2b0();
  if (param_2 != 0) {
    if ((param_3 != 0) && ((param_3 & param_3 - 1) == 0)) {
      if (param_3 < 0x20) {
        param_3 = 0x20;
      }
      uVar7 = param_2 + 0x1fU & 0xffffffe0;
      if (((param_1 < 0) || (7 < param_1)) || ((&DAT_805032a0)[param_1 * 4] == 0)) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)0x0;
        for (puVar4 = *(undefined4 **)(&DAT_805032ac + param_1 * 0x10); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[3]) {
          uVar3 = puVar4[1];
          uVar5 = param_3 - 1 & param_3 - ((uint)(puVar4 + 4) & param_3 - 1);
          if ((uVar3 == uVar7) && (uVar5 == 0)) {
            puVar1 = puVar4;
            break;
          }
          if ((uVar7 + uVar5 <= uVar3) &&
             ((puVar1 == (undefined4 *)0x0 || (uVar3 < (uint)puVar1[1])))) {
            puVar1 = puVar4;
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          uVar5 = param_3 - 1 & param_3 - ((uint)(puVar1 + 4) & param_3 - 1);
          if (uVar7 + uVar5 + 0x10 < (uint)puVar1[1]) {
            iVar6 = uVar5 + uVar7;
            *(undefined4 *)((int)puVar1 + iVar6 + 0x10) = 0xbabe0000;
            *(uint *)((int)puVar1 + iVar6 + 0x14) = ((puVar1[1] - uVar7) - uVar5) + -0x10;
            iVar2 = puVar1[3];
            *(int *)((int)puVar1 + iVar6 + 0x1c) = iVar2;
            iVar6 = (int)puVar1 + iVar6 + 0x10;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 8) = iVar6;
            }
            puVar1[3] = iVar6;
            puVar1[1] = uVar7 + uVar5;
          }
          *puVar1 = 0xbabe0001;
          if (puVar1[2] == 0) {
            *(undefined4 *)(&DAT_805032ac + param_1 * 0x10) = puVar1[3];
          }
          else {
            *(undefined4 *)(puVar1[2] + 0xc) = puVar1[3];
          }
          if (puVar1[3] != 0) {
            *(undefined4 *)(puVar1[3] + 8) = puVar1[2];
          }
          puVar4 = (undefined4 *)((int)puVar1 + uVar5);
          puVar1[3] = 0;
          puVar8 = puVar4 + 4;
          puVar1[2] = 0;
          if (uVar5 != 0) {
            *puVar4 = 0xbabe0002;
            puVar4[2] = puVar1;
          }
        }
      }
    }
  }
  FUN_8022c2d8();
  return puVar8;
}



// ===== 80270908 FUN_80270908 =====

undefined4 FUN_80270908(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  
  uVar7 = 0xfffffffc;
  FUN_8022c2b0();
  if (param_2 != 0) {
    if ((-1 < param_1) && (param_1 < 8)) {
      iVar4 = param_1 * 0x10;
      iVar2 = (&DAT_805032a0)[param_1 * 4];
      if (iVar2 != 0) {
        if ((iVar2 + 0x10U <= param_2) &&
           (param_2 <= (uint)(iVar2 + *(int *)(&DAT_805032a8 + iVar4)))) {
          piVar5 = (int *)(param_2 - 0x10);
          if (*(int *)(param_2 - 0x10) == -0x4541fffe) {
            piVar5 = *(int **)(param_2 - 8);
          }
          if (*piVar5 == -0x4541ffff) {
            *piVar5 = -0x45420000;
            piVar6 = *(int **)(&DAT_805032ac + iVar4);
            while (((piVar6 != (int *)0x0 && (piVar1 = (int *)piVar6[3], piVar1 != (int *)0x0)) &&
                   (piVar1 <= piVar5))) {
              piVar6 = piVar1;
            }
            if ((piVar6 == (int *)0x0) || (piVar5 <= piVar6)) {
              piVar5[3] = (int)*(int **)(&DAT_805032ac + iVar4);
              *(int **)(&DAT_805032ac + iVar4) = piVar5;
              piVar5[2] = 0;
              if (piVar5[3] != 0) {
                *(int **)(piVar5[3] + 8) = piVar5;
              }
            }
            else {
              piVar5[2] = (int)piVar6;
              piVar5[3] = piVar6[3];
              piVar6[3] = (int)piVar5;
              if (piVar5[3] != 0) {
                *(int **)(piVar5[3] + 8) = piVar5;
              }
            }
            if ((piVar5 != (int *)0x0) &&
               (iVar4 = piVar5[3], iVar4 == (int)piVar5 + piVar5[1] + 0x10)) {
              iVar2 = *(int *)(iVar4 + 0xc);
              piVar5[3] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar5;
              }
              piVar5[1] = *(int *)(iVar4 + 4) + piVar5[1] + 0x10;
            }
            iVar4 = piVar5[2];
            if ((iVar4 != 0) &&
               (iVar2 = *(int *)(iVar4 + 0xc), iVar2 == iVar4 + *(int *)(iVar4 + 4) + 0x10)) {
              iVar3 = *(int *)(iVar2 + 0xc);
              *(int *)(iVar4 + 0xc) = iVar3;
              if (iVar3 != 0) {
                *(int *)(iVar3 + 8) = iVar4;
              }
              *(int *)(iVar4 + 4) = *(int *)(iVar2 + 4) + *(int *)(iVar4 + 4) + 0x10;
            }
            uVar7 = 0;
          }
        }
        goto LAB_80270ad0;
      }
    }
    uVar7 = 0xfffffffc;
  }
LAB_80270ad0:
  FUN_8022c2d8();
  return uVar7;
}



// ===== 80270af4 FUN_80270af4 =====

void FUN_80270af4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DAT_80571a98 = 0;
  puVar1 = &DAT_805033a0;
  puVar2 = &DAT_80503320;
  DAT_80571a9c = 0;
  iVar3 = 2;
  do {
    *puVar1 = 0;
    *puVar2 = 0xffffffff;
    puVar1[1] = 0;
    puVar2[1] = 0xffffffff;
    puVar1[2] = 0;
    puVar2[2] = 0xffffffff;
    puVar1[3] = 0;
    puVar2[3] = 0xffffffff;
    puVar1[4] = 0;
    puVar2[4] = 0xffffffff;
    puVar1[5] = 0;
    puVar2[5] = 0xffffffff;
    puVar1[6] = 0;
    puVar2[6] = 0xffffffff;
    puVar1[7] = 0;
    puVar2[7] = 0xffffffff;
    puVar1[8] = 0;
    puVar2[8] = 0xffffffff;
    puVar1[9] = 0;
    puVar2[9] = 0xffffffff;
    puVar1[10] = 0;
    puVar2[10] = 0xffffffff;
    puVar1[0xb] = 0;
    puVar2[0xb] = 0xffffffff;
    puVar1[0xc] = 0;
    puVar2[0xc] = 0xffffffff;
    puVar1[0xd] = 0;
    puVar2[0xd] = 0xffffffff;
    puVar1[0xe] = 0;
    puVar2[0xe] = 0xffffffff;
    puVar1[0xf] = 0;
    puVar1 = puVar1 + 0x10;
    puVar2[0xf] = 0xffffffff;
    puVar2 = puVar2 + 0x10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 80270bac FUN_80270bac =====

void FUN_80270bac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  DAT_80571a98 = DAT_80571a98 + 1;
  DAT_80571a9c = DAT_80571a9c + 1;
  piVar2 = &DAT_805033a0;
  piVar3 = &DAT_80503320;
  iVar1 = 0;
  iVar4 = 0x20;
  while ((*piVar2 != 0 || (*piVar3 != -1))) {
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + 1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return;
    }
  }
  (&DAT_805033a0)[iVar1] = param_1;
  (&DAT_80503320)[iVar1] = param_2;
  return;
}



// ===== 80270c2c FUN_80270c2c =====

void FUN_80270c2c(void)

{
  DAT_80571a9c = DAT_80571a9c + -1;
  return;
}



// ===== 80270c3c FUN_80270c3c =====

void FUN_80270c3c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  DAT_80571a98 = DAT_80571a98 + -1;
  piVar2 = &DAT_805033a0;
  piVar3 = &DAT_80503320;
  iVar1 = 0;
  iVar4 = 0x20;
  while ((param_1 != *piVar2 || (param_2 != *piVar3))) {
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + 1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return;
    }
  }
  (&DAT_805033a0)[iVar1] = 0;
  (&DAT_80503320)[iVar1] = 0xffffffff;
  return;
}



// ===== 80270cb8 FUN_80270cb8 =====

void FUN_80270cb8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 extraout_f1;
  ulonglong uVar2;
  uint local_68 [4];
  uint local_58 [22];
  
  uVar2 = FUN_80255a0c();
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[8] = 0;
  local_58[9] = 0;
  local_58[10] = 0;
  local_58[0xb] = 0;
  local_58[0xc] = 0;
  local_58[0xd] = 0;
  local_58[0xe] = 0;
  local_58[0xf] = 0;
  local_68[2] = 0;
  local_68[1] = 0;
  local_68[0] = 0;
  FUN_8027231c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58,
               (uint *)(uVar2 >> 0x20),param_11,param_12,param_13,param_14,param_15,param_16);
  if (((param_14 != 0) || (uVar1 = FUN_80272118((int)local_58), uVar1 == 0)) &&
     ((uVar2 & 0x10) != 0)) {
    FUN_802715b0((uint)uVar2,local_68 + 2,local_68 + 1,local_68);
    if (param_13 == 0) {
      FUN_8026e5e8(local_58,param_11,(char)local_68[2],(char)local_68[1],(char)local_68[0]);
    }
    else {
      FUN_8026e6dc(local_58,param_11,(char)local_68[2],(char)local_68[1],(char)local_68[0],
                   FUN_80272990,param_12);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80270de0 FUN_80270de0 =====

int FUN_80270de0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    iVar2 = FUN_80270cb8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,0,0,0,in_r9,in_r10);
    iVar2 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 80270e54 FUN_80270e54 =====

int FUN_80270e54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    iVar2 = FUN_80270cb8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,0,0,1,in_r9,in_r10);
    iVar2 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 80270ec8 FUN_80270ec8 =====

void FUN_80270ec8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined8 extraout_f1_00;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  uVar3 = extraout_f1;
  uVar1 = FUN_802721a4();
  if (uVar1 != 0) {
    *(undefined4 *)(param_13 + 4) = param_12;
    iVar2 = FUN_80270cb8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,param_11,param_13,1,1,param_15,
                         param_16);
    FUN_802721bc(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  FUN_80255a58();
  return;
}



// ===== 80270f40 FUN_80270f40 =====

int FUN_80270f40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint local_48 [17];
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    local_48[4] = 0;
    local_48[5] = 0;
    local_48[6] = 0;
    local_48[7] = 0;
    local_48[8] = 0;
    local_48[9] = 0;
    local_48[10] = 0;
    local_48[0xb] = 0;
    local_48[0xc] = 0;
    local_48[0xd] = 0;
    local_48[0xe] = 0;
    local_48[0xf] = 0;
    uVar3 = FUN_8027231c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_48,
                         param_9,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar1 = FUN_80272118((int)local_48);
    if (uVar1 == 0) {
      iVar2 = FUN_8026e308((char *)local_48);
    }
    else {
      iVar2 = -0x66;
    }
    iVar2 = FUN_802721bc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 80270ff0 FUN_80270ff0 =====

int FUN_80270ff0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint local_48 [17];
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    local_48[4] = 0;
    local_48[5] = 0;
    local_48[6] = 0;
    local_48[7] = 0;
    local_48[8] = 0;
    local_48[9] = 0;
    local_48[10] = 0;
    local_48[0xb] = 0;
    local_48[0xc] = 0;
    local_48[0xd] = 0;
    local_48[0xe] = 0;
    local_48[0xf] = 0;
    uVar3 = FUN_8027231c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_48,
                         param_9,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = FUN_8026e308((char *)local_48);
    iVar2 = FUN_802721bc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 80271088 FUN_80271088 =====

int FUN_80271088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,undefined4 param_10,int param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  uint local_58 [19];
  
  iVar2 = param_11;
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    *(undefined4 *)(param_11 + 4) = param_10;
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    local_58[4] = 0;
    local_58[5] = 0;
    local_58[6] = 0;
    local_58[7] = 0;
    local_58[8] = 0;
    local_58[9] = 0;
    local_58[10] = 0;
    local_58[0xb] = 0;
    local_58[0xc] = 0;
    local_58[0xd] = 0;
    local_58[0xe] = 0;
    local_58[0xf] = 0;
    FUN_8027231c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58,param_9,
                 iVar2,param_12,param_13,param_14,param_15,param_16);
    iVar2 = FUN_8026e3e0(local_58,FUN_80272990,param_11);
    iVar2 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 80271148 FUN_80271148 =====

int FUN_80271148(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,uint param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    iVar2 = FUN_8026e9dc(*param_9,param_10,param_11);
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 802711b0 FUN_802711b0 =====

void FUN_802711b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 int param_13)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a0c();
  uVar1 = FUN_802721a4();
  if (uVar1 != 0) {
    *(undefined4 *)(param_13 + 4) = param_12;
    iVar2 = FUN_8026e9fc(*(undefined4 *)((ulonglong)uVar3 >> 0x20),(int)uVar3,param_11,FUN_80272990,
                         param_13);
    FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  FUN_80255a58();
  return;
}



// ===== 80271228 FUN_80271228 =====

int FUN_80271228(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,uint param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    iVar2 = FUN_8026eaa0(*param_9,param_10,param_11);
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 80271290 FUN_80271290 =====

void FUN_80271290(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 int param_13)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a0c();
  uVar1 = FUN_802721a4();
  if (uVar1 != 0) {
    *(undefined4 *)(param_13 + 4) = param_12;
    iVar2 = FUN_8026eac0(*(undefined4 *)((ulonglong)uVar3 >> 0x20),(int)uVar3,param_11,FUN_80272990,
                         param_13);
    FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  FUN_80255a58();
  return;
}



// ===== 80271308 FUN_80271308 =====

void FUN_80271308(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 int param_13)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  uVar1 = FUN_802721a4();
  if (uVar1 != 0) {
    *(undefined4 *)(param_13 + 4) = param_12;
    uVar3 = 0xffffffff;
    if (param_11 == 1) {
      uVar3 = 1;
    }
    else if (param_11 < 1) {
      if (-1 < param_11) {
        uVar3 = 0;
      }
    }
    else if (param_11 < 3) {
      uVar3 = 2;
    }
    iVar2 = FUN_8026e950(*(undefined4 *)((ulonglong)uVar4 >> 0x20),(int)uVar4,uVar3,FUN_80272990,
                         param_13);
    FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  FUN_80255a58();
  return;
}



// ===== 802713b8 FUN_802713b8 =====

void FUN_802713b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 extraout_f1;
  ulonglong uVar2;
  uint local_68 [4];
  uint local_58 [22];
  
  uVar2 = FUN_80255a0c();
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[8] = 0;
  local_58[9] = 0;
  local_58[10] = 0;
  local_58[0xb] = 0;
  local_58[0xc] = 0;
  local_58[0xd] = 0;
  local_58[0xe] = 0;
  local_58[0xf] = 0;
  FUN_8027231c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58,
               (uint *)(uVar2 >> 0x20),param_11,param_12,param_13,param_14,param_15,param_16);
  if (((param_14 != 0) || (uVar1 = FUN_80272118((int)local_58), uVar1 == 0)) &&
     ((uVar2 & 0x10) != 0)) {
    local_68[2] = 0;
    local_68[1] = 0;
    local_68[0] = 0;
    FUN_802715b0((uint)uVar2,local_68 + 2,local_68 + 1,local_68);
    if (param_13 == 0) {
      FUN_8026dbf8(local_58,param_11,(char)local_68[2],(char)local_68[1],(char)local_68[0]);
    }
    else {
      FUN_8026dcec(local_58,param_11,(char)local_68[2],(char)local_68[1],(char)local_68[0],
                   FUN_80272990,param_12);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802714e4 FUN_802714e4 =====

void FUN_802714e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined8 extraout_f1_00;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  uVar3 = extraout_f1;
  uVar1 = FUN_802721a4();
  if (uVar1 != 0) {
    *(undefined4 *)(param_13 + 4) = param_12;
    iVar2 = FUN_802713b8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,param_11,param_13,1,1,param_15,
                         param_16);
    FUN_802721bc(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  FUN_80255a58();
  return;
}



// ===== 8027155c FUN_8027155c =====

void FUN_8027155c(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  
  bVar1 = 0;
  if ((param_2 & 1) != 0) {
    bVar1 = 0x10;
  }
  if ((param_2 & 2) != 0) {
    bVar1 = bVar1 | 0x20;
  }
  if ((param_3 & 1) != 0) {
    bVar1 = bVar1 | 4;
  }
  if ((param_3 & 2) != 0) {
    bVar1 = bVar1 | 8;
  }
  if ((param_4 & 1) != 0) {
    bVar1 = bVar1 | 1;
  }
  if ((param_4 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  *param_1 = bVar1;
  return;
}



// ===== 802715b0 FUN_802715b0 =====

void FUN_802715b0(uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  if ((param_1 & 0x10) != 0) {
    *param_2 = *param_2 | 1;
  }
  if ((param_1 & 0x20) != 0) {
    *param_2 = *param_2 | 2;
  }
  if ((param_1 & 4) != 0) {
    *param_3 = *param_3 | 1;
  }
  if ((param_1 & 8) != 0) {
    *param_3 = *param_3 | 2;
  }
  if ((param_1 & 1) != 0) {
    *param_4 = *param_4 | 1;
  }
  if ((param_1 & 2) == 0) {
    return;
  }
  *param_4 = *param_4 | 2;
  return;
}



// ===== 8027163c FUN_8027163c =====

int FUN_8027163c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,int param_10,int param_11,int param_12,int param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint local_60;
  uint local_5c;
  uint local_58 [18];
  
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[8] = 0;
  local_58[9] = 0;
  local_58[10] = 0;
  local_58[0xb] = 0;
  local_58[0xc] = 0;
  local_58[0xd] = 0;
  local_58[0xe] = 0;
  local_58[0xf] = 0;
  local_58[0x10] = 0;
  local_58[0x11] = 0;
  FUN_8027231c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58 + 2,param_9,
               param_11,param_12,param_13,param_14,param_15,param_16);
  if ((param_13 == 0) && (iVar1 = FUN_8027214c((int)(local_58 + 2)), iVar1 != 0)) {
    iVar1 = -0x66;
  }
  else if (param_12 == 0) {
    local_58[1] = 0;
    local_58[0] = 0;
    local_5c = 0;
    local_60 = 0;
    iVar1 = FUN_8026e07c(local_58 + 2,param_10,(undefined2 *)(param_10 + 4),local_58 + 1,local_58,
                         &local_5c,&local_60);
    if (iVar1 == 0) {
      FUN_8027155c((byte *)(param_10 + 7),local_58[0],local_5c,local_60);
      *(char *)(param_10 + 6) = (char)local_58[1];
    }
  }
  else {
    iVar1 = FUN_8026e1d4(local_58 + 2,param_10,param_10 + 4,param_11 + 0x20,param_11 + 0x24,
                         param_11 + 0x28,param_11 + 0x2c,FUN_80271790,param_11);
  }
  return iVar1;
}



// ===== 80271790 FUN_80271790 =====

void FUN_80271790(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  
  if (param_9 == 0) {
    iVar1 = *(int *)(param_10 + 0x14);
    *(char *)(iVar1 + 6) = (char)*(undefined4 *)(param_10 + 0x20);
    param_1 = FUN_8027155c((byte *)(iVar1 + 7),*(uint *)(param_10 + 0x24),*(uint *)(param_10 + 0x28)
                           ,*(uint *)(param_10 + 0x2c));
  }
  iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  (**(code **)(param_10 + 4))(iVar1,param_10);
  return;
}



// ===== 80271804 FUN_80271804 =====

int FUN_80271804(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    iVar2 = FUN_8027163c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,0,0,0,in_r8,in_r9,in_r10);
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 80271868 FUN_80271868 =====

int FUN_80271868(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    iVar2 = FUN_8027163c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,0,0,1,in_r8,in_r9,in_r10);
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 802718cc FUN_802718cc =====

int FUN_802718cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,int param_10,undefined4 param_11,int param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    *(undefined4 *)(param_12 + 4) = param_11;
    *(int *)(param_12 + 0x14) = param_10;
    iVar2 = FUN_8027163c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_12,1,1,param_14,param_15,param_16);
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 80271950 FUN_80271950 =====

void FUN_80271950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  uint local_58 [22];
  
  uVar4 = FUN_80255a0c();
  iVar2 = (int)uVar4;
  local_58[0] = 0;
  local_58[1] = 0;
  uVar3 = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[8] = 0;
  local_58[9] = 0;
  local_58[10] = 0;
  local_58[0xb] = 0;
  local_58[0xc] = 0;
  local_58[0xd] = 0;
  local_58[0xe] = 0;
  local_58[0xf] = 0;
  FUN_8027231c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58,
               (uint *)((ulonglong)uVar4 >> 0x20),param_11,param_12,param_13,param_14,param_15,
               param_16);
  if ((param_13 != 0) || (uVar1 = FUN_80272118((int)local_58), uVar1 == 0)) {
    if (iVar2 == 2) {
      uVar3 = 2;
    }
    else if (iVar2 < 2) {
      if (0 < iVar2) {
        uVar3 = 1;
      }
    }
    else if (iVar2 < 4) {
      uVar3 = 3;
    }
    if (param_12 == 0) {
      FUN_8026e7d0((char *)local_58,uVar3);
    }
    else {
      FUN_8026e898(local_58,uVar3,FUN_80271c6c,param_11);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80271a64 FUN_80271a64 =====

int FUN_80271a64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    iVar2 = FUN_80271950(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_11,0,0,0,param_14,param_15,param_16);
    if (iVar2 < 0) {
      iVar2 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2
                          );
    }
    else {
      *param_10 = iVar2;
      iVar2 = 0;
      *(undefined1 *)((int)param_10 + 0x8a) = 1;
    }
  }
  return iVar2;
}



// ===== 80271af0 FUN_80271af0 =====

int FUN_80271af0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    iVar2 = FUN_80271950(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_11,0,0,1,param_14,param_15,param_16);
    if (iVar2 < 0) {
      iVar2 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2
                          );
    }
    else {
      *param_10 = iVar2;
      iVar2 = 0;
      *(undefined1 *)((int)param_10 + 0x8a) = 1;
    }
  }
  return iVar2;
}



// ===== 80271b7c FUN_80271b7c =====

void FUN_80271b7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined8 extraout_f1_00;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  uVar3 = extraout_f1;
  uVar1 = FUN_802721a4();
  if (uVar1 != 0) {
    *(undefined4 *)(param_13 + 4) = param_12;
    *(int *)(param_13 + 8) = (int)uVar4;
    iVar2 = FUN_80271950(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar4 >> 0x20),param_11,param_13,1,0,param_14,param_15,
                         param_16);
    FUN_802721bc(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  FUN_80255a58();
  return;
}



// ===== 80271bf4 FUN_80271bf4 =====

void FUN_80271bf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined8 extraout_f1_00;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  uVar3 = extraout_f1;
  uVar1 = FUN_802721a4();
  if (uVar1 != 0) {
    *(undefined4 *)(param_13 + 4) = param_12;
    *(int *)(param_13 + 8) = (int)uVar4;
    iVar2 = FUN_80271950(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar4 >> 0x20),param_11,param_13,1,1,param_14,param_15,
                         param_16);
    FUN_802721bc(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  FUN_80255a58();
  return;
}



// ===== 80271c6c FUN_80271c6c =====

void FUN_80271c6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  
  if (param_9 < 0) {
    iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    (**(code **)(param_10 + 4))(iVar1,param_10);
  }
  else {
    **(int **)(param_10 + 8) = param_9;
    *(undefined1 *)(*(int *)(param_10 + 8) + 0x89) = 2;
    *(undefined1 *)(*(int *)(param_10 + 8) + 0x8a) = 1;
    (**(code **)(param_10 + 4))(0);
  }
  return;
}



// ===== 80271ce4 FUN_80271ce4 =====

int FUN_80271ce4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else if (*(char *)((int)param_9 + 0x8a) == '\x01') {
    iVar2 = thunk_FUN_8026f7d8(*param_9);
    if (iVar2 == 0) {
      *(undefined1 *)((int)param_9 + 0x8a) = 2;
    }
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  else {
    iVar2 = -8;
  }
  return iVar2;
}



// ===== 80271d50 FUN_80271d50 =====

int FUN_80271d50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,undefined4 param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else if (*(char *)((int)param_9 + 0x8a) == '\x01') {
    *(undefined4 *)(param_11 + 4) = param_10;
    *(undefined4 **)(param_11 + 8) = param_9;
    iVar2 = FUN_8026eb68(*param_9,FUN_80271dd8,param_11);
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  else {
    iVar2 = -8;
  }
  return iVar2;
}



// ===== 80271dd8 FUN_80271dd8 =====

void FUN_80271dd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  
  if (param_9 == 0) {
    *(undefined1 *)(*(int *)(param_10 + 8) + 0x89) = 7;
    *(undefined1 *)(*(int *)(param_10 + 8) + 0x8a) = 2;
  }
  iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  (**(code **)(param_10 + 4))(iVar1,param_10);
  return;
}



// ===== 80271e34 FUN_80271e34 =====

void FUN_80271e34(undefined1 *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  if ((*param_2 == '/') && (param_2[1] == '\0')) {
    *param_1 = 0x2f;
    param_1[1] = 0;
    return;
  }
  iVar1 = FUN_802550d4((int)param_2);
  iVar3 = iVar1 + -1;
  pcVar2 = param_2 + iVar3;
  if (-1 < iVar3) {
    do {
      if (*pcVar2 == '/') {
        if (iVar3 == 0) {
          *param_1 = 0x2f;
          param_1[1] = 0;
          return;
        }
        FUN_8025bdf4((int)param_1,(int)param_2,iVar3);
        param_1[iVar3] = 0;
        return;
      }
      iVar3 = iVar3 + -1;
      pcVar2 = pcVar2 + -1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// ===== 80271f08 FUN_80271f08 =====

void FUN_80271f08(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  puVar4 = (uint *)uVar7;
  uVar5 = 0;
  pcVar6 = param_3;
  do {
    uVar3 = FUN_802550d4((int)param_3);
    if (uVar3 < uVar5) {
LAB_80271fc4:
      FUN_80255a58();
      return;
    }
    if (*pcVar6 == '/') {
      FUN_8025bdf4(iVar2,(int)param_3,uVar5);
      cVar1 = param_3[uVar5 + 1];
      *(undefined1 *)(iVar2 + uVar5) = 0;
      if (cVar1 == '\0') {
        *(undefined1 *)puVar4 = 0;
      }
      else {
        FUN_8025bd34(puVar4,(uint *)(param_3 + uVar5 + 1));
      }
      goto LAB_80271fc4;
    }
    if (*pcVar6 == '\0') {
      FUN_8025bdf4(iVar2,(int)param_3,uVar5);
      *(undefined1 *)(iVar2 + uVar5) = 0;
      *(undefined1 *)puVar4 = 0;
      goto LAB_80271fc4;
    }
    uVar5 = uVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while( true );
}



// ===== 80271fdc FUN_80271fdc =====

void FUN_80271fdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,uint *param_10,char *param_11,uint *param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  uint uStackY_21c;
  undefined4 in_stack_fffffde8;
  uint auStack_198 [32];
  char acStack_118 [128];
  char local_98 [140];
  
  iVar1 = FUN_802550d4((int)param_11);
  if (iVar1 == 0) {
    FUN_8025bd34(param_9,param_10);
  }
  else {
    uVar2 = FUN_80271f08(local_98,acStack_118,param_11);
    iVar1 = FUN_8025beb0((uint *)local_98,(uint *)&DAT_80570c4c);
    if (iVar1 == 0) {
      FUN_80271fdc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   acStack_118,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      iVar1 = FUN_8025beb0((uint *)local_98,(uint *)&DAT_80570c50);
      if (iVar1 == 0) {
        uVar2 = FUN_80271e34((undefined1 *)auStack_198,(char *)param_10);
        FUN_80271fdc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     auStack_198,acStack_118,param_12,param_13,param_14,param_15,param_16);
      }
      else if (local_98[0] == '\0') {
        FUN_8025bd34(param_9,param_10);
      }
      else {
        iVar1 = FUN_8025beb0(param_10,(uint *)&DAT_80570c44);
        if (iVar1 == 0) {
          uVar2 = FUN_8025b994(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)(auStack_198 + -0x20),&DAT_80570c54,local_98,param_12,param_13,
                               param_14,param_15,param_16,in_stack_fffffde8);
        }
        else {
          param_12 = (uint *)local_98;
          uVar2 = FUN_8025b994(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)(auStack_198 + -0x20),&DAT_80570c58,param_10,param_12,param_13,
                               param_14,param_15,param_16,in_stack_fffffde8);
        }
        FUN_80271fdc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     auStack_198 + -0x20,acStack_118,param_12,param_13,param_14,param_15,param_16);
      }
    }
  }
  return;
}



// ===== 80272118 FUN_80272118 =====

uint FUN_80272118(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_8025bfcc(param_1,-0x7fc70a30,8);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}



// ===== 8027214c FUN_8027214c =====

undefined4 FUN_8027214c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8025bfcc(param_1,-0x7fc70a24,9);
  if ((iVar1 == 0) && (*(char *)(param_1 + 9) != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 802721a4 FUN_802721a4 =====

uint FUN_802721a4(void)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(DAT_80571aa0 + -2);
  return uVar1 >> 5;
}



// ===== 802721b8 FUN_802721b8 =====

void FUN_802721b8(void)

{
  return;
}



// ===== 802721bc FUN_802721bc =====

int FUN_802721bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 in_stack_fffffd08;
  char acStack_2c0 [128];
  char acStack_240 [124];
  undefined4 uStack_1c4;
  int aiStack_1c0 [109];
  
  puVar4 = &uStack_1c4;
  pcVar3 = s_MetroTRK___Defaulting_to_GDEV_Ha_8033dc68 + 0x24;
  iVar6 = 0x29;
  do {
    pcVar1 = pcVar3 + 4;
    pcVar3 = pcVar3 + 8;
    uVar2 = *(undefined4 *)pcVar3;
    puVar4[1] = *(undefined4 *)pcVar1;
    puVar4 = puVar4 + 2;
    *puVar4 = uVar2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar5 = 0;
  iVar6 = 0;
  if (param_9 < 0) {
    iVar7 = 0x29;
    do {
      if (param_9 == *(int *)((int)aiStack_1c0 + iVar6)) {
        if ((((param_9 == -0x72) || (param_9 == -0x74)) || (param_9 == -0x75)) ||
           ((param_9 == -9 || (param_9 == -0xc)))) {
          uVar8 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)acStack_240,s_ISFS_error_code___d_8038f5e8,param_9,puVar4,in_r7,
                               in_r8,in_r9,in_r10,in_stack_fffffd08);
          FUN_80273118(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,acStack_240,
                       param_9,puVar4,in_r7,in_r8,in_r9,in_r10,in_stack_fffffd08);
        }
        FUN_802721b8();
        return aiStack_1c0[iVar5 + 1];
      }
      iVar5 = iVar5 + 2;
      iVar6 = iVar6 + 8;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar8 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_CAUTION__Unexpected_error_code___8038f5fc,param_9,aiStack_1c0,puVar4,
                         in_r7,in_r8,in_r9,in_r10,in_stack_fffffd08);
    uVar8 = FUN_8025b994(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_2c0,s_ISFS_unexpected_error_code___d_8038f630,param_9,puVar4,
                         in_r7,in_r8,in_r9,in_r10,in_stack_fffffd08);
    FUN_80273118(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,acStack_2c0,param_9
                 ,puVar4,in_r7,in_r8,in_r9,in_r10,in_stack_fffffd08);
    FUN_802721b8();
    param_9 = -0x40;
  }
  return param_9;
}



// ===== 8027231c FUN_8027231c =====

void FUN_8027231c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,uint *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_802550d4((int)param_10);
  if (iVar1 == 0) {
    FUN_8025bd34(param_9,(uint *)&DAT_80570c48);
  }
  else if (*(char *)param_10 == '/') {
    FUN_8025bd34(param_9,param_10);
    iVar1 = FUN_802550d4((int)param_9);
    if (((iVar1 != 0) && (*(char *)((int)param_9 + iVar1 + -1) == '/')) && (iVar1 != 1)) {
      *(undefined1 *)((int)param_9 + iVar1 + -1) = 0;
    }
  }
  else {
    FUN_80271fdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (uint *)&DAT_8038f580,(char *)param_10,param_12,param_13,param_14,param_15,param_16
                );
  }
  return;
}



// ===== 802723e4 FUN_802723e4 =====

int FUN_802723e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 uStackY_1c;
  undefined4 in_stack_ffffffe8;
  undefined4 local_14;
  
  uVar5 = FUN_8022c2b0();
  uVar3 = (undefined4)uVar5;
  if (DAT_80571aa0 == 1) {
    FUN_8022c2d8();
    iVar1 = -3;
  }
  else if (DAT_80571aa0 == 2) {
    FUN_8022c2d8();
    iVar1 = 0;
  }
  else {
    DAT_80571aa0 = 1;
    uVar2 = FUN_8022c2d8();
    iVar1 = FUN_8026d950(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,uVar3
                         ,param_11,param_12,param_13,param_14,param_15,param_16);
    if (iVar1 == 0) {
      iVar1 = FUN_802de0e8();
      if (iVar1 == 0) {
        iVar1 = FUN_802de670((undefined4 *)((int)register0x00000004 + -0x18));
      }
      if (iVar1 == 0) {
        param_11 = &DAT_80503420;
        iVar1 = FUN_802de5d8(in_stack_ffffffe8,local_14,0x80503420);
        uVar3 = local_14;
      }
      if (iVar1 == 0) {
        param_1 = FUN_8025bd34((uint *)&DAT_8038f580,(uint *)&DAT_80503420);
        uVar3 = extraout_r4;
      }
      FUN_802de13c();
      if (iVar1 != 0) {
        FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_Failed_to_set_home_directory__8038f650,uVar3,param_11,param_12,param_13,
                     param_14,param_15,param_16,in_stack_ffffffe8);
      }
      uVar4 = FUN_8022d8b8(-0x7fc70a40);
      uVar5 = FUN_8022c2b0();
      uVar3 = (undefined4)uVar5;
      DAT_80571aa0 = 2;
      FUN_8022c2d8();
      FUN_80226610(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570c40,uVar3,
                   param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      iVar1 = 0;
    }
    else {
      FUN_8022c2b0();
      DAT_80571aa0 = 0;
      FUN_8022c2d8();
      iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1);
    }
  }
  return iVar1;
}



// ===== 80272510 FUN_80272510 =====

void FUN_80272510(void)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_28 [10];
  
  lVar1 = FUN_80255a08();
  if (lVar1 == 2) {
    local_28[0] = 0;
    uVar2 = FUN_8023029c();
    FUN_8026ebec(&LAB_802725dc,local_28);
    do {
      uVar3 = FUN_8023029c();
      uVar3 = FUN_80255b5c((int)((ulonglong)uVar3 >> 0x20) -
                           ((uint)((uint)uVar3 < (uint)uVar2) + (int)((ulonglong)uVar2 >> 0x20)),
                           (uint)uVar3 - (uint)uVar2,0,DAT_800000f8 / 4000);
      if (((uint)uVar3 < 500) + 0x80000000 <= ((uint)((ulonglong)uVar3 >> 0x20) ^ 0x80000000))
      break;
    } while (local_28[0] == 0);
  }
  FUN_80255a54();
  return;
}



// ===== 802725e8 FUN_802725e8 =====

int FUN_802725e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,uint param_10,int param_11,int param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int local_58;
  char cStack_51;
  uint local_50 [17];
  
  if (param_11 == 0) {
    local_58 = 0;
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    local_50[8] = 0;
    local_50[9] = 0;
    local_50[10] = 0;
    local_50[0xb] = 0;
    local_50[0xc] = 0;
    local_50[0xd] = 0;
    local_50[0xe] = 0;
    local_50[0xf] = 0;
    iVar2 = param_12;
    iVar1 = FUN_802550d4((int)param_9);
    if (iVar1 == 0) {
      FUN_8025bd34(local_50,(uint *)&DAT_80570c48);
    }
    else if (*(char *)param_9 == '/') {
      FUN_8025bd34(local_50,param_9);
      iVar2 = FUN_802550d4((int)local_50);
      if (((iVar2 != 0) && (*(char *)((int)local_50 + iVar2 + -1) == '/')) && (iVar2 != 1)) {
        *(undefined1 *)((int)local_50 + iVar2 + -1) = 0;
      }
    }
    else {
      FUN_80271fdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_50,
                   (uint *)&DAT_8038f580,(char *)param_9,iVar2,param_13,param_14,param_15,param_16);
    }
    if ((param_12 == 0) && (iVar2 = FUN_8025bfcc((int)local_50,-0x7fc70a30,8), iVar2 == 0)) {
      iVar2 = -0x66;
    }
    else {
      iVar2 = FUN_8026dde0(local_50,0,&local_58);
      if (iVar2 == 0) {
        FUN_8022c2b0();
        FUN_8025bd34((uint *)&DAT_8038f580,local_50);
        FUN_8022c2d8();
      }
    }
  }
  else {
    iVar2 = param_12;
    iVar1 = FUN_802550d4((int)param_9);
    if (iVar1 == 0) {
      FUN_8025bd34((uint *)(param_10 + 0x34),(uint *)&DAT_80570c48);
    }
    else if (*(char *)param_9 == '/') {
      FUN_8025bd34((uint *)(param_10 + 0x34),param_9);
      iVar2 = FUN_802550d4(param_10 + 0x34);
      if (((iVar2 != 0) && (*(char *)(iVar2 + param_10 + 0x33) == '/')) && (iVar2 != 1)) {
        *(undefined1 *)(iVar2 + param_10 + 0x33) = 0;
      }
    }
    else {
      FUN_80271fdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint *)(param_10 + 0x34),(uint *)&DAT_8038f580,(char *)param_9,iVar2,param_13,
                   param_14,param_15,param_16);
    }
    if ((param_12 == 0) && (iVar2 = FUN_8025bfcc(param_10 + 0x34,-0x7fc70a30,8), iVar2 == 0)) {
      iVar2 = -0x66;
    }
    else {
      iVar2 = FUN_8026df34(param_10 + 0x34,0,(int *)(param_10 + 0x30),0x802728c0,param_10);
    }
  }
  return iVar2;
}



// ===== 8027287c FUN_8027287c =====

int FUN_8027287c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9)

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  if (DAT_80571aa0 == 2) {
    iVar1 = FUN_802725e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0
                         ,0,in_r7,in_r8,in_r9,in_r10);
    iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1);
  }
  else {
    iVar1 = -0x80;
  }
  return iVar1;
}



// ===== 802728c0 FUN_802728c0 =====

void FUN_802728c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  
  if (param_9 == 0) {
    FUN_8022c2b0();
    param_1 = FUN_8025bd34((uint *)&DAT_8038f580,(uint *)(param_10 + 0x34));
    FUN_8022c2d8();
  }
  iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  (**(code **)(param_10 + 4))(iVar1,param_10);
  return;
}



// ===== 8027293c FUN_8027293c =====

undefined4 FUN_8027293c(uint *param_1)

{
  undefined4 uVar1;
  
  if (DAT_80571aa0 == 2) {
    FUN_8025bd34(param_1,(uint *)&DAT_80503420);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffff80;
  }
  return uVar1;
}



// ===== 80272990 FUN_80272990 =====

void FUN_80272990(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  
  iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  (**(code **)(param_10 + 4))(iVar1,param_10);
  return;
}



// ===== 802729cc FUN_802729cc =====

void FUN_802729cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  int local_68;
  char cStack_61;
  uint local_60 [2];
  char cStack_57;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar7 = FUN_80255a0c();
  puVar2 = (uint *)((ulonglong)uVar7 >> 0x20);
  puVar5 = (undefined1 *)uVar7;
  iVar4 = param_12;
  iVar6 = param_13;
  uVar7 = extraout_f1;
  iVar3 = FUN_802550d4((int)puVar2);
  if (iVar3 != 0) {
    if (param_12 == 0) {
      local_60[0] = 0;
      local_60[1] = 0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      iVar3 = FUN_802550d4((int)puVar2);
      if (iVar3 == 0) {
        FUN_8025bd34(local_60,(uint *)&DAT_80570c48);
      }
      else if (*(char *)puVar2 == '/') {
        FUN_8025bd34(local_60,puVar2);
        iVar4 = FUN_802550d4((int)local_60);
        if (((iVar4 != 0) && (*(char *)((int)local_60 + iVar4 + -1) == '/')) && (iVar4 != 1)) {
          *(undefined1 *)((int)local_60 + iVar4 + -1) = 0;
        }
      }
      else {
        FUN_80271fdc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_60,
                     (uint *)&DAT_8038f580,(char *)puVar2,iVar4,iVar6,param_14,param_15,param_16);
      }
      if (param_13 == 0) {
        iVar4 = FUN_8025bfcc((int)local_60,-0x7fc70a24,9);
        if ((iVar4 == 0) && (cStack_57 != '\0')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_80272c88;
      }
      local_68 = 0;
      iVar4 = FUN_8026dde0(local_60,0,&local_68);
      if ((iVar4 == 0) || (iVar4 == -0x66)) {
        *puVar5 = 2;
      }
      else if (iVar4 == -0x65) {
        *puVar5 = 1;
      }
    }
    else {
      iVar3 = FUN_802550d4((int)puVar2);
      if (iVar3 == 0) {
        FUN_8025bd34((uint *)(param_11 + 0x34),(uint *)&DAT_80570c48);
      }
      else if (*(char *)puVar2 == '/') {
        FUN_8025bd34((uint *)(param_11 + 0x34),puVar2);
        iVar4 = FUN_802550d4(param_11 + 0x34);
        if (((iVar4 != 0) && (*(char *)(iVar4 + param_11 + 0x33) == '/')) && (iVar4 != 1)) {
          *(undefined1 *)(iVar4 + param_11 + 0x33) = 0;
        }
      }
      else {
        FUN_80271fdc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint *)(param_11 + 0x34),(uint *)&DAT_8038f580,(char *)puVar2,iVar4,iVar6,
                     param_14,param_15,param_16);
      }
      if (param_13 == 0) {
        iVar4 = FUN_8025bfcc(param_11 + 0x34,-0x7fc70a24,9);
        if ((iVar4 == 0) && (*(char *)(param_11 + 0x3d) != '\0')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_80272c88;
      }
      *(undefined1 **)(param_11 + 0x88) = puVar5;
      FUN_8026df34(param_11 + 0x34,0,(int *)(param_11 + 0x30),0x80272ce8,param_11);
    }
  }
LAB_80272c88:
  FUN_80255a58();
  return;
}



// ===== 80272ca0 FUN_80272ca0 =====

int FUN_80272ca0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 extraout_f1;
  
  if (DAT_80571aa0 == 2) {
    *(undefined4 *)(param_12 + 4) = param_11;
    iVar1 = FUN_802729cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_12,1,1,param_14,param_15,param_16);
    iVar1 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1);
  }
  else {
    iVar1 = -0x80;
  }
  return iVar1;
}



// ===== 80272ce8 FUN_80272ce8 =====

void FUN_80272ce8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  
  if ((param_9 == 0) || (param_9 == -0x66)) {
    param_9 = 0;
    **(undefined1 **)(param_10 + 0x88) = 2;
  }
  else if (param_9 == -0x65) {
    param_9 = 0;
    **(undefined1 **)(param_10 + 0x88) = 1;
  }
  iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  (**(code **)(param_10 + 4))(iVar1,param_10);
  return;
}



// ===== 80272d60 FUN_80272d60 =====

undefined * FUN_80272d60(void)

{
  return &DAT_80503420;
}



// ===== 80272d6c FUN_80272d6c =====

void FUN_80272d6c(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  FUN_8000443c((int)param_1,0,0xf0a0);
  param_1[1] = param_2;
  *param_1 = 0x5749424e;
  iVar1 = FUN_8025e84c(param_3,-0x7fa8f3a0);
  if (iVar1 == 0) {
    FUN_8025e7dc((int)(param_1 + 8),-0x7fa8f39c,0x20);
  }
  else {
    FUN_8025e7dc((int)(param_1 + 8),param_3,0x20);
  }
  iVar1 = FUN_8025e84c(param_4,-0x7fa8f3a0);
  if (iVar1 == 0) {
    FUN_8025e7dc((int)(param_1 + 0x18),-0x7fa8f39c,0x20);
  }
  else {
    FUN_8025e7dc((int)(param_1 + 0x18),param_4,0x20);
  }
  return;
}



// ===== 80272e48 FUN_80272e48 =====

int FUN_80272e48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,undefined4 param_10,undefined4 *param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 extraout_f1;
  uint local_58 [19];
  
  puVar3 = param_11;
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    local_58[4] = 0;
    local_58[5] = 0;
    local_58[6] = 0;
    local_58[7] = 0;
    local_58[8] = 0;
    local_58[9] = 0;
    local_58[10] = 0;
    local_58[0xb] = 0;
    local_58[0xc] = 0;
    local_58[0xd] = 0;
    local_58[0xe] = 0;
    local_58[0xf] = 0;
    FUN_8027231c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58,param_9,
                 puVar3,param_12,param_13,param_14,param_15,param_16);
    iVar2 = FUN_8026e4b0(local_58,param_10,param_11);
    iVar2 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}



// ===== 80272f00 FUN_80272f00 =====

int FUN_80272f00(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_18;
  int local_14;
  
  *param_1 = 0;
  iVar1 = -0x75;
  *param_2 = 0;
  do {
    if (*param_3 == 0) {
      return iVar1;
    }
    local_14 = 0;
    local_18 = 0;
    iVar1 = FUN_8026e4b0(*param_3,&local_14,&local_18);
    if (iVar1 == 0) {
      *param_1 = *param_1 + local_14;
      *param_2 = *param_2 + local_18;
    }
    else if (iVar1 != -0x6a) {
      return iVar1;
    }
    iVar1 = 0;
    param_3 = param_3 + 1;
  } while( true );
}



// ===== 80272fbc FUN_80272fbc =====

int FUN_80272fbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,uint *param_11)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c [4];
  
  local_1c[0] = -1;
  local_20 = -1;
  local_24 = -1;
  local_28 = -1;
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    puVar3 = FUN_80272d60();
    iVar2 = FUN_8026e4b0(puVar3,local_1c,&local_20);
    if (iVar2 == 0) {
      uVar4 = extraout_f1;
      iVar2 = FUN_80272f00(&local_24,&local_28,(int *)&PTR_s__meta_8038f6f0);
      if (iVar2 == 0) {
        uVar1 = (uint)(0x400 < (uint)(local_1c[0] + param_9));
        if (0x21 < (uint)(local_20 + param_10)) {
          uVar1 = uVar1 | 2;
        }
        if (0x4400 < (uint)(local_24 + param_9)) {
          uVar1 = uVar1 | 4;
        }
        if (4000 < (uint)(local_28 + param_10)) {
          uVar1 = uVar1 | 8;
        }
        *param_11 = uVar1;
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_802721bc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
      }
    }
    else {
      iVar2 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2
                          );
    }
  }
  return iVar2;
}



// ===== 802730c4 FUN_802730c4 =====

uint FUN_802730c4(void)

{
  bool bVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  bVar1 = DAT_80570c78 != -0xff;
  if (!bVar1) {
    DAT_80570c78 = -0xfe;
  }
  FUN_8022c2d8();
  uVar2 = countLeadingZeros((uint)bVar1);
  return uVar2 >> 5;
}



// ===== 80273118 FUN_80273118 =====

undefined4
FUN_80273118(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte in_cr1;
  undefined4 local_78;
  char *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  char local_18 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_58 = param_1;
    local_50 = param_2;
    local_48 = param_3;
    local_40 = param_4;
    local_38 = param_5;
    local_30 = param_6;
    local_28 = param_7;
    local_20 = param_8;
  }
  local_78 = param_9;
  local_74 = param_10;
  local_70 = param_11;
  local_6c = param_12;
  local_68 = param_13;
  local_64 = param_14;
  local_60 = param_15;
  local_5c = param_16;
  uVar1 = FUN_802730c4();
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_14 = &param_17;
    local_10 = &local_78;
    local_18[0] = '\x02';
    local_18[1] = '\0';
    local_18[2] = '\0';
    local_18[3] = '\0';
    FUN_8025b7b8(-0x7fafcb80,(char *)0x100,param_10,local_18);
    DAT_80571aac = 1;
    DAT_80571aa8 = param_9;
    iVar3 = FUN_8026e898(s__shared2_test2_nanderr_log_8038f720,3,FUN_80273210,0);
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 80273210 FUN_80273210 =====

void FUN_80273210(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auStack_78 [8];
  undefined1 local_70;
  undefined1 local_67;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  
  DAT_80571aac = DAT_80571aac + 1;
  if (DAT_80571aac == 2) {
    if (param_9 < 0) {
      if (DAT_80571aa8 != (code *)0x0) {
        (*DAT_80571aa8)(0);
      }
    }
    else {
      DAT_80570c78 = param_9;
      iVar1 = FUN_8026e950(param_9,0,0,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
  }
  else if (DAT_80571aac == 3) {
    if (param_9 == 0) {
      iVar1 = FUN_8026e9fc(DAT_80570c78,&DAT_80503580,0x100,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 4) {
    if (param_9 == 0x100) {
      iVar1 = FUN_8026e950(DAT_80570c78,0,0,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 5) {
    if (param_9 == 0) {
      DAT_8050367f = 0;
      uVar2 = FUN_8025c46c(&DAT_80503580);
      FUN_8000443c(-0x7fafc980,0x20,0xfe);
      uVar4 = FUN_8023029c();
      FUN_802304e8((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,&local_38);
      puVar3 = FUN_80272d60();
      uVar4 = FUN_8025bdf4((int)auStack_78,(int)(puVar3 + 7),0x11);
      local_67 = 0;
      local_70 = 0x2d;
      iVar1 = (int)uVar2 / 0x3f + ((int)uVar2 >> 0x1f);
      iVar1 = FUN_8025b8bc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fafc980
                           ,(char *)0x100,s__d__04d__02d__02d__02d__02d__02d_8038f73c,
                           uVar2 + (iVar1 - (iVar1 >> 0x1f)) * -0x3f + 1,local_24,local_28 + 1,
                           local_2c,local_30,local_34);
      if (iVar1 < 0x100) {
        (&DAT_80503680)[iVar1] = 0x20;
      }
      DAT_8050377e = 0xd;
      DAT_8050377f = 10;
      iVar1 = FUN_8026eac0(DAT_80570c78,&DAT_80503680,0x100,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 6) {
    if (param_9 == 0x100) {
      uVar2 = FUN_8025c46c(&DAT_80503580);
      iVar1 = FUN_8026e950(DAT_80570c78,uVar2 << 8,0,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 7) {
    uVar2 = FUN_8025c46c(&DAT_80503580);
    if (param_9 == uVar2 << 8) {
      iVar1 = FUN_8026eac0(DAT_80570c78,&DAT_80503680,0x100,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 8) {
    if (param_9 == 0x100) {
      iVar1 = FUN_8026eb68(DAT_80570c78,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 9) {
    if (param_9 == 0) {
      DAT_80570c78 = -0xff;
      if (DAT_80571aa8 != (code *)0x0) {
        (*DAT_80571aa8)(1);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  return;
}



// ===== 80273694 FUN_80273694 =====

void FUN_80273694(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 in_stack_fffffff8;
  
  uVar5 = FUN_8022c2b0();
  uVar3 = (undefined4)uVar5;
  if (DAT_80571ac6 == '\0') {
    DAT_80571ac6 = '\x01';
    DAT_80571ab0 = 1;
    FUN_8022c2d8();
    FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570c80,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
    uVar4 = FUN_8022efd4(&DAT_80503780);
    uVar3 = extraout_r4;
    uVar1 = FUN_80225448();
    if ((uVar1 & 0x10000000) != 0) {
      DAT_80571ac4 = 1;
    }
    iVar2 = FUN_802723e4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,uVar3,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    if ((iVar2 != 0) ||
       (iVar2 = FUN_80273850(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x80503920,0x4000,0), iVar2 != 0)) {
      DAT_80571ab0 = 2;
    }
  }
  else {
    FUN_8022c2d8();
  }
  return;
}



// ===== 80273734 FUN_80273734 =====

char FUN_80273734(void)

{
  undefined *puVar1;
  int iVar2;
  char cVar3;
  
  FUN_8022c2b0();
  cVar3 = DAT_80571ab0;
  if (DAT_80571ab0 == '\x03') {
    DAT_80571ab0 = 1;
    FUN_8022c2d8();
    iVar2 = FUN_80273ce8();
    if (iVar2 == 0) {
      FUN_8022c2b0();
      if (DAT_805038ec != &DAT_80503920) {
        FUN_80004338(0x80503920,(uint)DAT_805038ec,0x4000);
      }
      DAT_80571ac5 = 0;
      FUN_8022c2d8();
    }
    else {
      FUN_8022c2b0();
      puVar1 = DAT_805038ec;
      FUN_8000443c((int)DAT_805038ec,0,0x4000);
      FUN_80004338((uint)puVar1,0x80570d78,4);
      FUN_80004338((uint)(puVar1 + 0x3ffc),0x80570d80,4);
      *(undefined2 *)(puVar1 + 6) = 8;
      DAT_80571ac5 = 0;
      FUN_8022c2d8();
    }
    cVar3 = '\0';
    DAT_80571ab0 = '\0';
  }
  else {
    FUN_8022c2d8();
  }
  return cVar3;
}



// ===== 80273850 FUN_80273850 =====

undefined4
FUN_80273850(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,uint param_10,undefined4 param_11)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  if (param_10 < 0x4000) {
    uVar1 = 0xffffff80;
  }
  else {
    pcVar3 = s__shared2_sys_SYSCONF_8033dde8;
    uVar1 = 1;
    pcVar2 = s__title_00000001_00000002_data_se_8033de00;
    DAT_80571ab0 = 1;
    DAT_805038e0 = 0;
    DAT_805038da = 0;
    DAT_805038fc = 0;
    DAT_80503900 = 0;
    DAT_805038e4 = s__shared2_sys_SYSCONF_8033dde8;
    DAT_805038e8 = s__title_00000001_00000002_data_se_8033de00;
    DAT_805038f0 = 0x80003800;
    DAT_805038f4 = 0x4000;
    DAT_805038f8 = 0x100;
    DAT_805038dc = param_11;
    DAT_805038ec = param_9;
    FUN_8000443c(param_9,0,0x4000);
    FUN_80004338(param_9,0x80570d78,4);
    uVar4 = FUN_80004338(param_9 + 0x3ffc,0x80570d80,4);
    *(undefined2 *)(param_9 + 6) = 8;
    DAT_805038d9 = 0;
    DAT_80571ac0 = 0;
    DAT_80571ab8 = 0;
    DAT_80571ab4 = 0;
    uVar1 = FUN_80271bf4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (&DAT_805038e4)[DAT_805038da],&DAT_80503788,1,FUN_80273964,-0x7fafc7ec,
                         pcVar2,pcVar3,uVar1);
  }
  return uVar1;
}



// ===== 80273964 FUN_80273964 =====

void FUN_80273964(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  
  if (param_9 == 0) {
    DAT_805038d9 = '\x01';
    iVar1 = FUN_802711b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80503788,(&DAT_805038ec)[DAT_805038da],(&DAT_805038f4)[DAT_805038da],
                         FUN_80273a34,-0x7fafc7ec);
    param_1 = extraout_f1;
    if (iVar1 == 0) {
      return;
    }
  }
  if (DAT_805038da == 0) {
    DAT_805038e0 = param_9;
  }
  (&DAT_805038fc)[DAT_805038da] = 0;
  if ((DAT_805038d9 == '\0') ||
     (iVar1 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (undefined4 *)&DAT_80503788,&LAB_80273ce4,-0x7fafc7ec), iVar1 != 0)) {
    FUN_80273ba8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 80273a34 FUN_80273a34 =====

void FUN_80273a34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  if (param_9 == (&DAT_805038f4)[DAT_805038da]) {
    (&DAT_805038fc)[DAT_805038da] = param_9;
    DAT_805038d9 = '\0';
    iVar1 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)&DAT_80503788,FUN_80273b1c,-0x7fafc7ec);
    if (iVar1 == 0) {
      return;
    }
  }
  if ((DAT_805038da == 0) && (DAT_805038e0 = -0x80, param_9 != 0)) {
    DAT_805038e0 = param_9;
  }
  (&DAT_805038fc)[DAT_805038da] = 0;
  if ((DAT_805038d9 == '\0') ||
     (iVar1 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (undefined4 *)&DAT_80503788,&LAB_80273ce4,-0x7fafc7ec), iVar1 != 0)) {
    FUN_80273ba8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 80273b1c FUN_80273b1c =====

void FUN_80273b1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  if (param_9 == 0) {
    FUN_80273ba8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    if (DAT_805038da == 0) {
      DAT_805038e0 = param_9;
    }
    (&DAT_805038fc)[DAT_805038da] = 0;
    if ((DAT_805038d9 == '\0') ||
       (iVar1 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (undefined4 *)&DAT_80503788,&LAB_80273ce4,-0x7fafc7ec), iVar1 != 0)) {
      FUN_80273ba8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  return;
}



// ===== 80273ba8 FUN_80273ba8 =====

void FUN_80273ba8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  do {
    uVar1 = DAT_805038ec;
    uVar2 = DAT_805038da + 1;
    DAT_805038da = (byte)uVar2;
    if (1 < (uVar2 & 0xff)) {
      if (DAT_805038e0 != 0) {
        FUN_8000443c(DAT_805038ec,0,0x4000);
        FUN_80004338(uVar1,0x80570d78,4);
        FUN_80004338(uVar1 + 0x3ffc,0x80570d80,4);
        *(undefined2 *)(uVar1 + 6) = 8;
        DAT_805038fc = DAT_805038f4;
      }
      DAT_800038ff = 0;
      if (DAT_805038dc != (code *)0x0) {
        (*DAT_805038dc)(DAT_805038e0);
        DAT_805038dc = (code *)0x0;
      }
      DAT_80571ab0 = 3;
      return;
    }
    DAT_805038d9 = 0;
    iVar3 = FUN_80271bf4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 *)((int)&DAT_805038e4 + (uVar2 * 4 & 0x3fc)),&DAT_80503788,1,
                         FUN_80273964,-0x7fafc7ec,in_r8,in_r9,in_r10);
    param_1 = extraout_f1;
  } while (iVar3 != 0);
  return;
}



// ===== 80273ce8 FUN_80273ce8 =====

void FUN_80273ce8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  ushort *puVar9;
  undefined **ppuVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined1 auStack_58 [28];
  int local_3c;
  
  uVar15 = FUN_802559f4();
  iVar1 = (int)((ulonglong)uVar15 >> 0x20);
  uVar4 = (uint)uVar15;
  ppuVar10 = &PTR_s_IPL_CB_8038f7f8;
  if ((0xb < uVar4) && (uVar4 < 0x4001)) {
    DAT_80571abc = 0x24;
    uVar14 = (iVar1 + uVar4) - 4;
    iVar2 = FUN_802592d8(iVar1,-0x7fa8f288,4);
    if ((iVar2 == 0) && (iVar2 = FUN_802592d8(uVar14,-0x7fa8f280,4), iVar2 == 0)) {
      if (uVar4 < 0x4000) {
        FUN_8000443c(uVar14,0,0x4000 - uVar4);
        uVar14 = uVar14 + (0x4000 - uVar4);
        FUN_80004338(uVar14,0x80570d80,4);
      }
      if (iVar1 + 6U <= uVar14) {
        uVar13 = (uint)*(ushort *)(iVar1 + 4);
        puVar12 = (ushort *)(iVar1 + 6);
        uVar11 = (int)puVar12 + ((uVar13 * 2 + 2) - iVar1);
        puVar9 = puVar12;
        for (uVar8 = 0; uVar8 < uVar13; uVar8 = uVar8 + 1) {
          if ((((uVar4 < uVar11) || (uVar4 < (uint)((int)puVar9 - iVar1))) || (uVar11 != *puVar9))
             || (uVar3 = FUN_80273f34((byte *)(iVar1 + uVar11),(uint)auStack_58), uVar3 == 0))
          goto LAB_80273f1c;
          puVar9 = puVar9 + 1;
          uVar11 = uVar11 + local_3c;
        }
        if ((uVar11 <= uVar4) && (uVar11 == puVar12[uVar8])) {
          uVar4 = uVar14 - 0x46;
          if (iVar1 + uVar11 <= uVar4) {
            FUN_8000443c(uVar4,0,uVar14 - uVar4);
            iVar2 = DAT_80571abc * 2;
            for (; (ppuVar10 < &PTR_s_IPL_CB_8038f7f8 + iVar2 &&
                   (puVar7 = *ppuVar10, puVar7 != (undefined *)0x0)); ppuVar10 = ppuVar10 + 2) {
              iVar5 = FUN_802550d4((int)puVar7);
              puVar9 = puVar12;
              for (uVar8 = 0; uVar8 < uVar13; uVar8 = uVar8 + 1) {
                if ((iVar5 == (*(byte *)(iVar1 + (uint)*puVar9) & 0x1f) + 1) &&
                   (iVar6 = FUN_802592d8((int)puVar7,iVar1 + (uint)*puVar9 + 1,iVar5), iVar6 == 0))
                {
                  *(short *)((uVar14 - 2) + (int)ppuVar10[1] * -2) =
                       ((short)puVar12 + (short)(uVar8 << 1)) - (short)((ulonglong)uVar15 >> 0x20);
                  break;
                }
                puVar9 = puVar9 + 1;
              }
            }
            DAT_80571ac0 = (uVar14 - 2) - iVar1;
            DAT_80571ab4 = uVar4 - (iVar1 + uVar11);
            DAT_80571ab8 = uVar13;
          }
        }
      }
    }
  }
LAB_80273f1c:
  FUN_80255a40();
  return;
}



// ===== 80273f34 FUN_80273f34 =====

uint FUN_80273f34(byte *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  byte bVar5;
  
  FUN_8000443c(param_2,0,0x20);
  bVar5 = *param_1;
  *(byte **)(param_2 + 0x14) = param_1 + 1;
  uVar3 = bVar5 & 0x1f;
  bVar5 = bVar5 & 0xe0;
  puVar4 = (ushort *)(param_1 + uVar3 + 2);
  *(uint *)(param_2 + 0xc) = uVar3 + 1;
  *(ushort **)(param_2 + 0x18) = puVar4;
  if (bVar5 == 0x80) {
    *(undefined4 *)(param_2 + 0x10) = 2;
  }
  else if (bVar5 < 0x80) {
    if (bVar5 == 0x40) {
      bVar1 = *(byte *)puVar4;
      *(byte **)(param_2 + 0x18) = param_1 + uVar3 + 3;
      *(uint *)(param_2 + 0x10) = bVar1 + 1;
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
    }
    else if (bVar5 < 0x40) {
      if (bVar5 != 0x20) goto LAB_802740a4;
      uVar2 = *puVar4;
      *(byte **)(param_2 + 0x18) = param_1 + uVar3 + 4;
      *(uint *)(param_2 + 0x10) = uVar2 + 1;
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 2;
    }
    else {
      if (bVar5 != 0x60) goto LAB_802740a4;
LAB_80273fdc:
      *(undefined4 *)(param_2 + 0x10) = 1;
    }
  }
  else if (bVar5 == 0xc0) {
    *(undefined4 *)(param_2 + 0x10) = 8;
  }
  else {
    if (0xbf < bVar5) {
      if (bVar5 != 0xe0) goto LAB_802740a4;
      goto LAB_80273fdc;
    }
    if (bVar5 != 0xa0) goto LAB_802740a4;
    *(undefined4 *)(param_2 + 0x10) = 4;
  }
  if ((bVar5 == 0x40) || (bVar5 == 0x20)) {
    *(undefined1 *)(param_2 + 9) = 0x40;
  }
  else {
    *(byte *)(param_2 + 8) = bVar5;
    FUN_80004338(param_2,*(uint *)(param_2 + 0x18),*(int *)(param_2 + 0x10));
  }
  *(int *)(param_2 + 0x1c) =
       *(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) + *(int *)(param_2 + 0x1c) + 1;
LAB_802740a4:
  return (-*(uint *)(param_2 + 0x10) | *(uint *)(param_2 + 0x10)) >> 0x1f;
}



// ===== 802740cc FUN_802740cc =====

void FUN_802740cc(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = FUN_80255a00();
  iVar3 = DAT_80571ac0;
  uVar9 = DAT_80571ab8;
  if ((uVar4 < DAT_80571abc) && (DAT_80571ac0 != 0)) {
    uVar4 = (uint)*(ushort *)(&DAT_80503920 + uVar4 * -2 + DAT_80571ac0);
    if ((uVar4 != 0) && (DAT_80571ab8 != 0)) {
      puVar7 = (ushort *)(&DAT_80503920 + uVar4);
      iVar6 = (uint)*(ushort *)(&DAT_80503922 + uVar4) - (uint)*(ushort *)(&DAT_80503920 + uVar4);
      uVar1 = (&DAT_80503926)[DAT_80571ab8];
      uVar8 = iVar6 + 2;
      FUN_802591b4((uint)puVar7,(uint)(&DAT_80503922 + uVar4),
                   (uint)*(ushort *)(&DAT_80503920 + uVar4) - (uVar4 + 2));
      puVar5 = &DAT_80503924 + uVar9;
      uVar9 = uVar9 & 0x7fffffff;
      if ((ushort *)((int)&DAT_80503924 + 1) < puVar5) {
        do {
          if (puVar5 < puVar7) {
            *puVar5 = *puVar5 - 2;
          }
          else {
            *puVar5 = *puVar5 - (short)uVar8;
          }
          puVar5 = puVar5 + -1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      uVar9 = (uint)*puVar7;
      FUN_802591b4((uint)(&DAT_80503920 + uVar9),(uint)(&DAT_80503922 + uVar9 + iVar6),
                   (uint)uVar1 - (uVar9 + uVar8));
      FUN_8000443c((int)(&DAT_80503920 + (uVar1 - uVar8)),0,uVar8);
      iVar6 = 0;
      for (uVar9 = DAT_80571abc; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar2 = iVar6 * -2;
        uVar1 = *(ushort *)(&DAT_80503920 + iVar2 + iVar3);
        if (uVar4 <= uVar1) {
          if (uVar4 < uVar1) {
            *(ushort *)(&DAT_80503920 + iVar2 + iVar3) = uVar1 - 2;
          }
          else {
            *(undefined2 *)(&DAT_80503920 + iVar2 + iVar3) = 0;
          }
        }
        iVar6 = iVar6 + 1;
      }
      DAT_80571ab4 = DAT_80571ab4 + uVar8;
      DAT_80571ac5 = 1;
      DAT_80571ab8 = DAT_80571ab8 - 1;
      DAT_80503924 = (undefined2)DAT_80571ab8;
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 8027425c FUN_8027425c =====

void FUN_8027425c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined **ppuVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  undefined *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  undefined8 uVar14;
  
  uVar14 = FUN_802559f8();
  puVar4 = (undefined *)((ulonglong)uVar14 >> 0x20);
  iVar8 = (int)uVar14;
  ppuVar6 = &PTR_s_IPL_CB_8038f7f8;
  iVar13 = 1;
  if ((((DAT_80571abc <= puVar4) || (param_3 == 0)) || (0xfffe < DAT_80571ab8)) ||
     (DAT_80571ac0 == 0)) goto LAB_802744bc;
  if (iVar8 == 0xa0) {
    param_4 = 4;
  }
  else if (iVar8 < 0xa0) {
    if (iVar8 == 0x60) {
LAB_8027430c:
      param_4 = 1;
    }
    else if (iVar8 < 0x60) {
      if (((iVar8 != 0x40) || (param_4 == 0)) || (0x10000 < param_4)) goto LAB_802744bc;
      if (param_4 < 0x101) {
        iVar13 = 2;
      }
      else {
        iVar8 = 0x20;
        iVar13 = 3;
      }
    }
    else {
      if (iVar8 != 0x80) goto LAB_802744bc;
      param_4 = 2;
    }
  }
  else {
    if (iVar8 == 0xe0) goto LAB_8027430c;
    if ((0xdf < iVar8) || (iVar8 != 0xc0)) goto LAB_802744bc;
    param_4 = 8;
  }
  for (; (puVar10 = *ppuVar6, puVar10 != (undefined *)0x0 && (ppuVar6[1] != puVar4));
      ppuVar6 = ppuVar6 + 2) {
  }
  if (((puVar10 != (undefined *)0x0) &&
      (uVar5 = FUN_802550d4((int)puVar10), uVar2 = DAT_80571ab8, uVar5 < 0x21)) &&
     (iVar13 = iVar13 + param_4 + uVar5, iVar13 + 2U <= DAT_80571ab4)) {
    puVar7 = &DAT_80503926;
    uVar3 = (uint)DAT_80503926;
    puVar9 = &DAT_80503926 + DAT_80571ab8;
    FUN_802591b4((uint)(&DAT_80503922 + uVar3),(uint)(&DAT_80503920 + uVar3),
                 (&DAT_80503926)[DAT_80571ab8] - uVar3);
    do {
      *puVar7 = *puVar7 + 2;
      puVar7 = puVar7 + 1;
    } while (puVar7 <= puVar9);
    uVar1 = *puVar9;
    pbVar11 = &DAT_80503920 + uVar1;
    *pbVar11 = (byte)iVar8 | (char)uVar5 - 1U;
    FUN_80004338(uVar1 + 0x80503921,(uint)puVar10,uVar5);
    pbVar12 = pbVar11 + uVar5 + 1;
    if (iVar8 == 0x40) {
      *pbVar12 = (char)param_4 - 1;
      pbVar12 = pbVar11 + uVar5 + 2;
    }
    else if (iVar8 == 0x20) {
      *pbVar12 = (byte)(param_4 - 1 >> 8);
      pbVar11[uVar5 + 2] = (byte)(param_4 - 1);
      pbVar12 = pbVar11 + uVar5 + 3;
    }
    FUN_80004338((uint)pbVar12,param_3,param_4);
    DAT_80571ac5 = 1;
    uVar5 = DAT_80571ab8 + 1;
    *(short *)(&DAT_80503920 + (int)puVar4 * -2 + DAT_80571ac0) = (short)puVar9 + -0x3920;
    DAT_80571ab4 = DAT_80571ab4 - (iVar13 + 2);
    DAT_80571ab8 = uVar5;
    (&DAT_80503928)[uVar2] = *puVar9 + (short)iVar13;
    DAT_80503924 = (undefined2)uVar5;
  }
LAB_802744bc:
  FUN_80255a44();
  return;
}



// ===== 802744d4 FUN_802744d4 =====

void FUN_802744d4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_38 [9];
  char local_2f;
  int local_28;
  uint local_20;
  
  uVar3 = FUN_80255a0c();
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  FUN_8022c2b0();
  if (uVar1 != 0) {
    if (((param_3 < DAT_80571abc) && (DAT_80571ac0 != 0)) &&
       (*(ushort *)(&DAT_80503920 + param_3 * -2 + DAT_80571ac0) != 0)) {
      uVar2 = FUN_80273f34(&DAT_80503920 +
                           *(ushort *)
                            (&DAT_80503920 +
                            *(ushort *)(&DAT_80503920 + param_3 * -2 + DAT_80571ac0)),
                           (uint)auStack_38);
    }
    else {
      uVar2 = 0;
    }
    if (((uVar2 != 0) && (local_2f != '\0')) && (local_28 == (int)uVar3)) {
      FUN_80004338(uVar1,local_20,(int)uVar3);
    }
  }
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 802745b4 FUN_802745b4 =====

void FUN_802745b4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_38 [9];
  char local_2f;
  uint local_28;
  uint local_20;
  
  uVar5 = FUN_80255a0c();
  uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
  uVar4 = (uint)uVar5;
  FUN_8022c2b0();
  if (uVar1 != 0) {
    if (((param_3 < DAT_80571abc) && (DAT_80571ac0 != 0)) &&
       (*(ushort *)(&DAT_80503920 + param_3 * -2 + DAT_80571ac0) != 0)) {
      uVar2 = FUN_80273f34(&DAT_80503920 +
                           *(ushort *)
                            (&DAT_80503920 +
                            *(ushort *)(&DAT_80503920 + param_3 * -2 + DAT_80571ac0)),
                           (uint)auStack_38);
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      if ((local_2f != '\0') && (local_28 == uVar4)) {
        iVar3 = FUN_802592d8(local_20,uVar1,uVar4);
        if (iVar3 != 0) {
          FUN_80004338(local_20,uVar1,uVar4);
          DAT_80571ac5 = 1;
        }
        goto LAB_802746b4;
      }
      FUN_802740cc();
    }
    FUN_8027425c(param_3,0x40,uVar1,uVar4);
  }
LAB_802746b4:
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 802746d8 FUN_802746d8 =====

undefined4 FUN_802746d8(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [8];
  byte local_30;
  int local_28;
  uint local_20;
  
  FUN_8022c2b0();
  if (((param_2 < DAT_80571abc) && (DAT_80571ac0 != 0)) &&
     (*(ushort *)(&DAT_80503920 + param_2 * -2 + DAT_80571ac0) != 0)) {
    uVar1 = FUN_80273f34(&DAT_80503920 +
                         *(ushort *)
                          (&DAT_80503920 + *(ushort *)(&DAT_80503920 + param_2 * -2 + DAT_80571ac0))
                         ,(uint)auStack_38);
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    if (local_30 == param_3) {
      iVar2 = FUN_802592d8(local_20,param_1,local_28);
      if (iVar2 != 0) {
        FUN_80004338(local_20,param_1,local_28);
        DAT_80571ac5 = 1;
      }
      uVar3 = 1;
      goto LAB_802747c4;
    }
    FUN_802740cc();
  }
  uVar3 = FUN_8027425c(param_2,param_3,param_1,0);
LAB_802747c4:
  FUN_8022c2d8();
  return uVar3;
}



// ===== 802747f0 FUN_802747f0 =====

undefined4 FUN_802747f0(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [8];
  char local_30;
  int local_28;
  uint local_20;
  
  uVar2 = 0;
  FUN_8022c2b0();
  if (((param_2 < DAT_80571abc) && (DAT_80571ac0 != 0)) &&
     (*(ushort *)(&DAT_80503920 + param_2 * -2 + DAT_80571ac0) != 0)) {
    uVar1 = FUN_80273f34(&DAT_80503920 +
                         *(ushort *)
                          (&DAT_80503920 + *(ushort *)(&DAT_80503920 + param_2 * -2 + DAT_80571ac0))
                         ,(uint)auStack_38);
  }
  else {
    uVar1 = 0;
  }
  if ((uVar1 != 0) && (local_30 == '`')) {
    FUN_80004338(param_1,local_20,local_28);
    uVar2 = 1;
  }
  FUN_8022c2d8();
  return uVar2;
}



// ===== 802748c4 FUN_802748c4 =====

undefined4 FUN_802748c4(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [8];
  char local_30;
  int local_28;
  uint local_20;
  
  uVar2 = 0;
  FUN_8022c2b0();
  if (((param_2 < DAT_80571abc) && (DAT_80571ac0 != 0)) &&
     (*(ushort *)(&DAT_80503920 + param_2 * -2 + DAT_80571ac0) != 0)) {
    uVar1 = FUN_80273f34(&DAT_80503920 +
                         *(ushort *)
                          (&DAT_80503920 + *(ushort *)(&DAT_80503920 + param_2 * -2 + DAT_80571ac0))
                         ,(uint)auStack_38);
  }
  else {
    uVar1 = 0;
  }
  if ((uVar1 != 0) && (local_30 == '`')) {
    FUN_80004338(param_1,local_20,local_28);
    uVar2 = 1;
  }
  FUN_8022c2d8();
  return uVar2;
}



// ===== 80274998 FUN_80274998 =====

undefined4 FUN_80274998(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [8];
  char local_30;
  int local_28;
  uint local_20;
  
  uVar2 = 0;
  FUN_8022c2b0();
  if (((param_2 < DAT_80571abc) && (DAT_80571ac0 != 0)) &&
     (*(ushort *)(&DAT_80503920 + param_2 * -2 + DAT_80571ac0) != 0)) {
    uVar1 = FUN_80273f34(&DAT_80503920 +
                         *(ushort *)
                          (&DAT_80503920 + *(ushort *)(&DAT_80503920 + param_2 * -2 + DAT_80571ac0))
                         ,(uint)auStack_38);
  }
  else {
    uVar1 = 0;
  }
  if ((uVar1 != 0) && (local_30 == -0x60)) {
    FUN_80004338(param_1,local_20,local_28);
    uVar2 = 1;
  }
  FUN_8022c2d8();
  return uVar2;
}



// ===== 80274a6c FUN_80274a6c =====

void FUN_80274a6c(undefined1 param_1,uint param_2)

{
  undefined1 local_8 [8];
  
  local_8[0] = param_1;
  FUN_802746d8((uint)local_8,param_2,0x60);
  return;
}



// ===== 80274a98 FUN_80274a98 =====

void FUN_80274a98(void)

{
  FUN_802300d0(&DAT_80503780);
  return;
}



// ===== 80274aa4 FUN_80274aa4 =====

void FUN_80274aa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined *param_9)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  ulonglong uVar5;
  
  uVar5 = FUN_8022c2b0();
  if (DAT_80571ab0 == '\0') {
    DAT_80571ab0 = '\x01';
    if (param_9 == (undefined *)0x0) {
      param_9 = FUN_80274a98;
    }
    DAT_80503908 = 0;
    DAT_805038d9 = '\0';
    DAT_8050390c = 0x4000;
    DAT_80503904 = (code *)param_9;
    if (DAT_80571ac5 == '\0') {
      FUN_8022c2d8();
      pcVar1 = DAT_80503904;
      if (DAT_80503908 != 0) {
        DAT_80571ac5 = '\x01';
      }
      if (DAT_80503904 != (code *)0x0) {
        DAT_80503904 = (code *)0x0;
        (*pcVar1)(DAT_80503908);
        if (DAT_80503780 != 0) {
          FUN_802300d0(&DAT_80503780);
        }
      }
      DAT_80571ab0 = (char)DAT_80503908;
    }
    else {
      DAT_80571ac5 = '\0';
      uVar4 = FUN_80004338(0x80507920,0x80503920,0x4000);
      FUN_8022c2d8();
      DAT_805038d8 = 0;
      iVar3 = FUN_80272ca0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s__shared2_sys_SYSCONF_8033dde8,&DAT_805038d0,FUN_80274cc0,0x80503814,
                           in_r7,in_r8,in_r9,in_r10);
      if (iVar3 != 0) {
        DAT_80503908 = 2;
        if (DAT_805038d9 != '\0') {
          DAT_805038d8 = 9;
          iVar3 = FUN_80271d50(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (undefined4 *)&DAT_80503788,FUN_80274cc0,-0x7fafc7ec);
          if (iVar3 == 0) {
            return;
          }
        }
        pcVar1 = DAT_80503904;
        if (DAT_80503908 != 0) {
          DAT_80571ac5 = '\x01';
        }
        if (DAT_80503904 != (code *)0x0) {
          DAT_80503904 = (code *)0x0;
          (*pcVar1)(DAT_80503908);
          if (DAT_80503780 != 0) {
            FUN_802300d0(&DAT_80503780);
          }
        }
        DAT_80571ab0 = (char)DAT_80503908;
      }
    }
  }
  else {
    if (param_9 != (undefined *)0x0) {
      if (DAT_80571ab0 == '\x01') {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      (*(code *)param_9)(uVar2,(int)uVar5);
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 80274cc0 FUN_80274cc0 =====

void FUN_80274cc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  code *pcVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  
  pcVar1 = DAT_80503904;
  switch(DAT_805038d8) {
  case 0:
    if ((param_9 == 0) && (DAT_805038d0 == '\x01')) {
      DAT_805038d8 = 1;
      iVar2 = FUN_802718cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint *)s__shared2_sys_SYSCONF_8033dde8,-0x7fafc730,FUN_80274cc0,
                           -0x7fafc7ec,&DAT_80503780,param_14,param_15,param_16);
    }
    else {
LAB_80274d58:
      DAT_805038d8 = 2;
      iVar2 = FUN_80271088(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint *)s__shared2_sys_SYSCONF_8033dde8,FUN_80274cc0,-0x7fafc7ec,param_12
                           ,&DAT_80503780,param_14,param_15,param_16);
    }
    break;
  case 1:
    if ((param_9 != 0) || (DAT_805038d7 != '?')) goto LAB_80274d58;
  case 5:
    DAT_805038d8 = 6;
    iVar2 = FUN_80271bf4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_sys_SYSCONF_8033dde8,&DAT_80503788,2,FUN_80274cc0,-0x7fafc7ec,
                         param_14,param_15,param_16);
    param_1 = extraout_f1_01;
    break;
  case 2:
    DAT_805038d8 = 3;
    iVar2 = FUN_80272ca0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_sys_8033ddd8,&DAT_805038d0,FUN_80274cc0,0x80503814,&DAT_80503780
                         ,param_14,param_15,param_16);
    break;
  case 3:
    if ((param_9 == 0) && (DAT_805038d0 == '\x02')) goto switchD_80274cfc_caseD_4;
    DAT_805038d8 = 4;
    iVar2 = FUN_802714e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_sys_8033ddd8,0x3f,0,FUN_80274cc0,-0x7fafc7ec,param_14,param_15,
                         param_16);
    param_1 = extraout_f1;
    break;
  case 4:
switchD_80274cfc_caseD_4:
    DAT_805038d8 = 5;
    iVar2 = FUN_80270ec8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_sys_SYSCONF_8033dde8,0x3f,0,FUN_80274cc0,-0x7fafc7ec,param_14,
                         param_15,param_16);
    param_1 = extraout_f1_00;
    break;
  case 6:
    if (param_9 == 0) {
      DAT_805038d9 = '\x01';
      DAT_805038d8 = 7;
      iVar2 = FUN_80271290(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_80503788,&DAT_80507920,DAT_8050390c,FUN_80274cc0,-0x7fafc7ec);
      param_1 = extraout_f1_02;
      break;
    }
    goto LAB_80274f48;
  case 7:
    if (param_9 != DAT_8050390c) goto LAB_80274f48;
    DAT_805038d9 = '\0';
    DAT_805038d8 = 8;
    iVar2 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)&DAT_80503788,FUN_80274cc0,-0x7fafc7ec);
    break;
  case 8:
    if (param_9 != 0) goto LAB_80274f48;
  case 9:
    if (DAT_80503908 != 0) {
      DAT_80571ac5 = 1;
    }
    if (DAT_80503904 != (code *)0x0) {
      DAT_80503904 = (code *)0x0;
      (*pcVar1)(DAT_80503908);
      if (DAT_80503780 != 0) {
        FUN_802300d0(&DAT_80503780);
      }
    }
    DAT_80571ab0 = (undefined1)DAT_80503908;
  default:
    goto switchD_80274cfc_default;
  }
  if (iVar2 != 0) {
LAB_80274f48:
    DAT_80503908 = 2;
    if (DAT_805038d9 != '\0') {
      DAT_805038d8 = 9;
      iVar2 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (undefined4 *)&DAT_80503788,FUN_80274cc0,-0x7fafc7ec);
      if (iVar2 == 0) {
        return;
      }
    }
    pcVar1 = DAT_80503904;
    if (DAT_80503908 != 0) {
      DAT_80571ac5 = 1;
    }
    if (DAT_80503904 != (code *)0x0) {
      DAT_80503904 = (code *)0x0;
      (*pcVar1)(DAT_80503908);
      if (DAT_80503780 != 0) {
        FUN_802300d0(&DAT_80503780);
      }
    }
    DAT_80571ab0 = (undefined1)DAT_80503908;
  }
switchD_80274cfc_default:
  return;
}



// ===== 80274ff8 FUN_80274ff8 =====

char FUN_80274ff8(void)

{
  int iVar1;
  char local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,1);
  if (iVar1 == 0) {
    local_8[0] = '\0';
  }
  else if (local_8[0] != '\x01') {
    local_8[0] = '\0';
  }
  return local_8[0];
}



// ===== 8027504c FUN_8027504c =====

int FUN_8027504c(void)

{
  int iVar1;
  byte local_8 [8];
  
  iVar1 = FUN_802748c4((uint)local_8,5);
  if (iVar1 == 0) {
    local_8[0] = 0;
  }
  else if ((char)local_8[0] < -0x20) {
    local_8[0] = 0xe0;
  }
  else if (' ' < (char)local_8[0]) {
    local_8[0] = 0x20;
  }
  return (int)(char)(local_8[0] & 0xfe);
}



// ===== 802750c0 FUN_802750c0 =====

void FUN_802750c0(undefined4 param_1)

{
  FUN_802744d4(param_1,2,9);
  return;
}



// ===== 802750cc FUN_802750cc =====

byte FUN_802750cc(void)

{
  int iVar1;
  uint uVar2;
  byte local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0xb);
  if (iVar1 == 0) {
    uVar2 = FUN_80275594();
    if ((char)uVar2 == '\0') {
      local_8[0] = 0;
    }
    else {
      local_8[0] = 1;
    }
  }
  else if (9 < local_8[0]) {
    local_8[0] = 1;
  }
  return local_8[0];
}



// ===== 80275138 FUN_80275138 =====

char FUN_80275138(void)

{
  int iVar1;
  char local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0xe);
  if (iVar1 == 0) {
    local_8[0] = '\0';
  }
  else if (local_8[0] != '\x01') {
    local_8[0] = '\0';
  }
  return local_8[0];
}



// ===== 8027518c FUN_8027518c =====

char FUN_8027518c(void)

{
  int iVar1;
  char local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0xf);
  if (iVar1 == 0) {
    local_8[0] = '\x01';
  }
  else if (local_8[0] != '\x01') {
    local_8[0] = '\0';
  }
  return local_8[0];
}



// ===== 802751e0 FUN_802751e0 =====

char FUN_802751e0(void)

{
  int iVar1;
  char local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0x11);
  if (iVar1 == 0) {
    local_8[0] = '\x01';
  }
  else if (((local_8[0] != '\0') && (local_8[0] != '\x01')) && (local_8[0] != '\x02')) {
    local_8[0] = '\x01';
  }
  return local_8[0];
}



// ===== 80275244 FUN_80275244 =====

undefined4 FUN_80275244(void)

{
  int iVar1;
  undefined4 local_8 [2];
  
  iVar1 = FUN_80274998((uint)local_8,0);
  if (iVar1 == 0) {
    local_8[0] = 0xb49d800;
  }
  return local_8[0];
}



// ===== 80275284 FUN_80275284 =====

void FUN_80275284(undefined4 param_1)

{
  FUN_802744d4(param_1,0x461,0x1c);
  return;
}



// ===== 80275290 FUN_80275290 =====

void FUN_80275290(undefined4 param_1)

{
  FUN_802745b4(param_1,0x461,0x1c);
  return;
}



// ===== 8027529c FUN_8027529c =====

void FUN_8027529c(undefined4 param_1)

{
  FUN_802744d4(param_1,0x205,0x1d);
  return;
}



// ===== 802752a8 FUN_802752a8 =====

void FUN_802752a8(undefined4 param_1)

{
  FUN_802745b4(param_1,0x205,0x1d);
  return;
}



// ===== 802752b4 FUN_802752b4 =====

uint FUN_802752b4(void)

{
  int iVar1;
  uint local_8 [2];
  
  iVar1 = FUN_80274998((uint)local_8,0x1e);
  if (iVar1 == 0) {
    local_8[0] = 2;
  }
  else if (local_8[0] == 0) {
    local_8[0] = 1;
  }
  else if (5 < local_8[0]) {
    local_8[0] = 5;
  }
  return local_8[0];
}



// ===== 8027531c FUN_8027531c =====

char FUN_8027531c(void)

{
  int iVar1;
  char local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0x20);
  if (iVar1 == 0) {
    local_8[0] = '\x01';
  }
  else if (local_8[0] != '\x01') {
    local_8[0] = '\0';
  }
  return local_8[0];
}



// ===== 80275370 FUN_80275370 =====

void FUN_80275370(undefined1 param_1)

{
  FUN_80274a6c(param_1,0x20);
  return;
}



// ===== 80275378 FUN_80275378 =====

char FUN_80275378(void)

{
  int iVar1;
  char local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0x21);
  if (iVar1 == 0) {
    local_8[0] = '\0';
  }
  else if (local_8[0] != '\x01') {
    local_8[0] = '\0';
  }
  return local_8[0];
}



// ===== 802753cc FUN_802753cc =====

byte FUN_802753cc(void)

{
  int iVar1;
  byte local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0x1f);
  if (iVar1 == 0) {
    local_8[0] = 0x59;
  }
  else if (0x7f < local_8[0]) {
    local_8[0] = 0x7f;
  }
  return local_8[0];
}



// ===== 80275420 FUN_80275420 =====

void FUN_80275420(undefined1 param_1)

{
  FUN_80274a6c(param_1,0x1f);
  return;
}



// ===== 80275428 FUN_80275428 =====

undefined4 FUN_80275428(int param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar6 = 0x73b5dbfa;
  bVar1 = false;
  uVar7 = 0;
  uVar2 = 0;
  uVar5 = 0;
  iVar8 = 0x80;
  do {
    if (*(byte *)(uVar5 + 0x80003800) != 0) {
      uVar3 = (*(byte *)(uVar5 + 0x80003800) ^ uVar6) & 0xff;
      if ((*(char *)(param_1 + uVar7) == '\0') && (uVar3 == 0x3d)) {
        bVar1 = true;
        break;
      }
      uVar3 = countLeadingZeros((uVar3 ^ (int)*(char *)(param_1 + uVar7)) & 0xdf);
      uVar7 = uVar7 + 1 & -(uVar3 >> 5 & 1);
    }
    uVar3 = uVar6 >> 0x1f | uVar6 << 1;
    if (*(byte *)(uVar5 + 0x80003801) != 0) {
      uVar4 = (*(byte *)(uVar5 + 0x80003801) ^ uVar3) & 0xff;
      if ((*(char *)(param_1 + uVar7) == '\0') && (uVar4 == 0x3d)) {
        bVar1 = true;
        uVar5 = uVar5 + 1;
        uVar6 = uVar3;
        break;
      }
      uVar4 = countLeadingZeros((uVar4 ^ (int)*(char *)(param_1 + uVar7)) & 0xdf);
      uVar7 = uVar7 + 1 & -(uVar4 >> 5 & 1);
    }
    uVar6 = (uVar6 & 0x7fffffff) >> 0x1e | uVar3 << 1;
    uVar5 = uVar5 + 2;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (bVar1) {
    while ((uVar5 + 1 < 0x100 && (uVar2 < param_3))) {
      uVar6 = uVar6 >> 0x1f | uVar6 << 1;
      uVar7 = 0;
      if ((*(byte *)(uVar5 + 0x80003801) != 0) &&
         ((uVar7 = (*(byte *)(uVar5 + 0x80003801) ^ uVar6) & 0xff, uVar7 == 0xd || (uVar7 == 10))))
      {
        uVar7 = 0;
      }
      *param_2 = (char)uVar7;
      uVar2 = uVar2 + 1;
      param_2 = param_2 + 1;
      uVar5 = uVar5 + 1;
      if (uVar7 == 0) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 80275594 FUN_80275594 =====

uint FUN_80275594(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint auStack_18 [4];
  
  pbVar3 = &DAT_8038f940;
  iVar2 = FUN_80275428(-0x7fa8f278,(undefined1 *)auStack_18,4);
  if (iVar2 != 0) {
    for (; bVar1 = *pbVar3, bVar1 != 0xff; pbVar3 = pbVar3 + 5) {
      iVar2 = FUN_8025beb0((uint *)(pbVar3 + 1),auStack_18);
      if (iVar2 == 0) {
        return (uint)bVar1;
      }
    }
  }
  return 0xffffffff;
}



// ===== 80275618 FUN_80275618 =====

uint FUN_80275618(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint auStack_18 [4];
  
  pbVar3 = &DAT_8038f988;
  iVar2 = FUN_80275428(-0x7fa8f270,(undefined1 *)auStack_18,3);
  if (iVar2 != 0) {
    for (; bVar1 = *pbVar3, bVar1 != 0xff; pbVar3 = pbVar3 + 4) {
      iVar2 = FUN_8025beb0((uint *)(pbVar3 + 1),auStack_18);
      if (iVar2 == 0) {
        return (uint)bVar1;
      }
    }
  }
  return 0xffffffff;
}



// ===== 8027569c FUN_8027569c =====

void FUN_8027569c(undefined4 param_1,undefined4 param_2,short *param_3,int param_4,int param_5)

{
  bool bVar1;
  short sVar2;
  double dVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;
  
  uVar18 = FUN_802559e8();
  piVar4 = (int *)(uVar18 >> 0x20);
  local_88 = DAT_8033de30;
  local_84 = DAT_8033de34;
  local_80 = DAT_8033de38;
  local_7c = DAT_8033de3c;
  local_78 = DAT_8033de40;
  local_74 = DAT_8033de44;
  local_70 = DAT_8033de48;
  local_6c = DAT_8033de4c;
  local_68 = DAT_8033de50;
  local_64 = DAT_8033de54;
  local_60 = DAT_8033de58;
  local_5c = DAT_8033de5c;
  local_58 = DAT_8033de60;
  local_54 = DAT_8033de64;
  local_50 = DAT_8033de68;
  local_4c = DAT_8033de6c;
  FUN_8000443c(param_5,0,(param_4 + 1) / 2);
  dVar3 = DOUBLE_805772c0;
  if ((uVar18 & 1) == 0) {
    iVar11 = 0;
    uVar12 = 0x7f;
    iVar5 = 0;
    iVar17 = 0;
    iVar16 = 0;
    iVar15 = 0;
  }
  else {
    iVar11 = *piVar4;
    uVar12 = piVar4[1];
    iVar5 = piVar4[2];
    iVar17 = piVar4[3];
    iVar16 = piVar4[4];
    iVar15 = piVar4[5];
  }
  uVar7 = 0;
  if (0 < param_4) {
    do {
      sVar2 = *param_3;
      param_3 = param_3 + 1;
      uVar8 = (uint)(sVar2 < iVar11);
      uVar14 = sVar2 - iVar11;
      uVar6 = (int)uVar14 >> 0x1f;
      iVar17 = (uVar6 ^ uVar14) - uVar6;
      bVar1 = (int)uVar12 <= iVar17;
      if (bVar1) {
        iVar17 = iVar17 - uVar12;
      }
      uVar6 = (uint)bVar1;
      iVar16 = (int)uVar12 / 2;
      bVar1 = iVar16 <= iVar17;
      if (bVar1) {
        iVar17 = iVar17 - iVar16;
      }
      uVar14 = (uint)bVar1;
      iVar15 = iVar16 / 2;
      bVar1 = iVar15 <= iVar17;
      if (bVar1) {
        iVar17 = iVar17 - iVar15;
      }
      uVar10 = (uint)bVar1;
      iVar5 = (uVar8 * -2 + 1) * (iVar15 * uVar10 + uVar12 * uVar6 + iVar15 / 2 + iVar16 * uVar14);
      if (0xffff < iVar5) {
        iVar5 = 0xffff;
      }
      if (iVar5 < -0x10000) {
        iVar5 = -0x10000;
      }
      iVar11 = iVar11 + iVar5;
      if (0x7fff < iVar11) {
        iVar11 = 0x7fff;
      }
      if (iVar11 < -0x8000) {
        iVar11 = -0x8000;
      }
      iVar13 = uVar6 * 4;
      uStack_44 = uVar12 ^ 0x80000000;
      iVar9 = uVar14 * 2;
      local_48 = 0x43300000;
      uVar12 = (uint)(((double)CONCAT44(0x43300000,uVar12 ^ 0x80000000) - dVar3) *
                     *(double *)(&local_88 + (iVar9 + uVar10 + iVar13) * 2));
      *(byte *)(param_5 + (int)uVar7 / 2) =
           *(byte *)(param_5 + (int)uVar7 / 2) |
           (byte)(uVar8 * 8 + uVar10 + iVar9 + iVar13 << ((uVar7 & 1) - 1 & 4));
      local_40 = (longlong)(int)uVar12;
      if ((int)uVar12 < 0x80) {
        uVar12 = 0x7f;
      }
      if (0x5fff < (int)uVar12) {
        uVar12 = 0x6000;
      }
      uVar7 = uVar7 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  *piVar4 = iVar11;
  piVar4[1] = uVar12;
  piVar4[2] = iVar5;
  piVar4[3] = iVar17;
  piVar4[4] = iVar16;
  piVar4[5] = iVar15;
  FUN_80255a34();
  return;
}



// ===== 80275974 FUN_80275974 =====

undefined4
FUN_80275974(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,int *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r30;
  
  if (*param_9 != 0x55aa382d) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570d98,0x4a,
                 s_ARCInitHandle__bad_archive_forma_8038f998,param_12,param_13,param_14,param_15,
                 param_16,unaff_r30);
  }
  *param_10 = (int)param_9;
  iVar2 = (int)param_9 + param_9[1];
  param_10[1] = iVar2;
  param_10[2] = (int)param_9 + param_9[3];
  iVar1 = *(int *)(iVar2 + 8);
  param_10[3] = iVar1;
  param_10[4] = iVar2 + iVar1 * 0xc;
  param_10[5] = param_9[2];
  param_10[6] = 0;
  return 1;
}



// ===== 80275a14 FUN_80275a14 =====

void FUN_80275a14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined8 extraout_f1_00;
  undefined8 uVar12;
  char acStackY_9c [4];
  undefined4 in_stack_ffffff68;
  
  uVar12 = FUN_80255a08();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  iVar8 = *(int *)(iVar6 + 4);
  uVar11 = extraout_f1;
  uVar1 = FUN_80275d08(iVar6,(char *)uVar12);
  if (-1 < (int)uVar1) {
    if ((*(uint *)(iVar8 + uVar1 * 0xc) & 0xff000000) == 0) {
      *param_11 = iVar6;
      iVar8 = iVar8 + uVar1 * 0xc;
      param_11[1] = *(int *)(iVar8 + 4);
      param_11[2] = *(int *)(iVar8 + 8);
    }
    goto LAB_80275ca0;
  }
  iVar9 = *(int *)(iVar6 + 0x18);
  iVar8 = *(int *)(iVar6 + 4);
  if (iVar9 == 0) {
    iVar6 = 0;
  }
  else {
    param_13 = *(int *)(iVar6 + 0x10);
    iVar2 = *(int *)(iVar8 + iVar9 * 0xc + 4);
    pcVar10 = (char *)(param_13 + (*(uint *)(iVar8 + iVar9 * 0xc) & 0xffffff));
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar2 = iVar2 * 0xc;
      iVar3 = *(int *)(iVar8 + iVar2 + 4);
      pcVar5 = (char *)(param_13 + (*(uint *)(iVar8 + iVar2) & 0xffffff));
      if (iVar3 == 0) {
        iVar6 = 0;
      }
      else {
        iVar3 = iVar3 * 0xc;
        param_12 = 0x80;
        pcVar4 = (char *)(param_13 + (*(uint *)(iVar8 + iVar3) & 0xffffff));
        iVar6 = FUN_80275f6c(iVar6,*(undefined4 *)(iVar8 + iVar3 + 4),(int)(acStackY_9c + 4),0x80);
        uVar11 = extraout_f1_00;
        if (iVar6 == 0x80) {
          iVar6 = 0x80;
        }
        else {
          acStackY_9c[iVar6 + 4] = '/';
          param_12 = 0x80 - (iVar6 + 1);
          pcVar7 = acStackY_9c + iVar6 + 5;
          iVar2 = param_12;
          for (; (iVar2 != 0 && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
            iVar2 = iVar2 + -1;
            *pcVar7 = *pcVar4;
            pcVar7 = pcVar7 + 1;
          }
          iVar6 = iVar6 + 1 + (param_12 - iVar2);
        }
      }
      if (iVar6 == 0x80) {
        iVar6 = 0x80;
      }
      else {
        acStackY_9c[iVar6 + 4] = '/';
        param_12 = 0x80 - (iVar6 + 1);
        pcVar4 = acStackY_9c + iVar6 + 5;
        iVar2 = param_12;
        for (; (iVar2 != 0 && (*pcVar5 != '\0')); pcVar5 = pcVar5 + 1) {
          iVar2 = iVar2 + -1;
          *pcVar4 = *pcVar5;
          pcVar4 = pcVar4 + 1;
        }
        iVar6 = iVar6 + 1 + (param_12 - iVar2);
      }
    }
    if (iVar6 == 0x80) {
      iVar6 = 0x80;
    }
    else {
      acStackY_9c[iVar6 + 4] = '/';
      param_12 = 0x80 - (iVar6 + 1);
      pcVar5 = acStackY_9c + iVar6 + 5;
      iVar2 = param_12;
      for (; (iVar2 != 0 && (*pcVar10 != '\0')); pcVar10 = pcVar10 + 1) {
        iVar2 = iVar2 + -1;
        *pcVar5 = *pcVar10;
        pcVar5 = pcVar5 + 1;
      }
      iVar6 = iVar6 + 1 + (param_12 - iVar2);
    }
  }
  if (iVar6 != 0x80) {
    if ((*(uint *)(iVar8 + iVar9 * 0xc) & 0xff000000) != 0) {
      if (iVar6 == 0x7f) goto LAB_80275c48;
      acStackY_9c[iVar6 + 4] = '/';
      iVar6 = iVar6 + 1;
    }
    acStackY_9c[iVar6 + 4] = '\0';
  }
LAB_80275c48:
  FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_Warning__ARCOpen____file___s__wa_8038f9bc,(char *)uVar12,acStackY_9c + 4,param_12,
               param_13,param_14,param_15,param_16,in_stack_ffffff68);
LAB_80275ca0:
  FUN_80255a54();
  return;
}



// ===== 80275cb8 FUN_80275cb8 =====

undefined4 FUN_80275cb8(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (-1 < (int)param_2) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      if ((*(uint *)(iVar1 + param_2 * 0xc) & 0xff000000) == 0) {
        *param_3 = param_1;
        iVar1 = iVar1 + param_2 * 0xc;
        param_3[1] = *(int *)(iVar1 + 4);
        param_3[2] = *(int *)(iVar1 + 8);
        return 1;
      }
    }
  }
  return 0;
}



// ===== 80275d08 FUN_80275d08 =====

uint FUN_80275d08(int param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  char *pcVar11;
  char *pcVar12;
  
  uVar6 = *(uint *)(param_1 + 0x18);
  iVar7 = *(int *)(param_1 + 4);
LAB_80275d28:
  do {
    while( true ) {
      while( true ) {
        cVar1 = *param_2;
        if (cVar1 == '\0') {
          return uVar6;
        }
        if (cVar1 != '/') break;
        uVar6 = 0;
        param_2 = param_2 + 1;
      }
      if (cVar1 == '.') break;
LAB_80275dc4:
      for (pcVar5 = param_2; (cVar1 = *pcVar5, cVar1 != '\0' && (cVar1 != '/')); pcVar5 = pcVar5 + 1
          ) {
      }
      iVar3 = uVar6 * 0xc;
      uVar6 = uVar6 + 1;
      uVar4 = -(int)cVar1 | (int)cVar1;
LAB_80275f30:
      if (*(uint *)(iVar7 + iVar3 + 8) <= uVar6) {
        return 0xffffffff;
      }
      puVar10 = (uint *)(iVar7 + uVar6 * 0xc);
      while( true ) {
        if (((*puVar10 & 0xff000000) == 0) && ((int)uVar4 < 0)) goto LAB_80275f10;
        uVar8 = *puVar10 & 0xffffff;
        pcVar12 = (char *)(*(int *)(param_1 + 0x10) + uVar8);
        if ((*(char *)(*(int *)(param_1 + 0x10) + uVar8) != '.') || (pcVar12[1] != '\0')) break;
        puVar10 = puVar10 + 3;
        uVar6 = uVar6 + 1;
      }
      pcVar11 = param_2;
      do {
        if (*pcVar12 == '\0') {
          if ((*pcVar11 == '/') || (*pcVar11 == '\0')) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          goto LAB_80275f08;
        }
        cVar1 = *pcVar12;
        bVar2 = false;
        pcVar12 = pcVar12 + 1;
        uVar8 = (uint)cVar1;
        if (((int)uVar8 < 0) || (0xff < (int)uVar8)) {
          bVar2 = true;
        }
        if (!bVar2) {
          uVar8 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + uVar8);
        }
        cVar1 = *pcVar11;
        bVar2 = false;
        pcVar11 = pcVar11 + 1;
        uVar9 = (uint)cVar1;
        if (((int)uVar9 < 0) || (0xff < (int)uVar9)) {
          bVar2 = true;
        }
        if (!bVar2) {
          uVar9 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + uVar9);
        }
      } while (uVar9 == uVar8);
      bVar2 = false;
LAB_80275f08:
      if (!bVar2) {
LAB_80275f10:
        if ((*(uint *)(iVar7 + uVar6 * 0xc) & 0xff000000) == 0) {
          uVar6 = uVar6 + 1;
        }
        else {
          uVar6 = *(uint *)(iVar7 + uVar6 * 0xc + 8);
        }
        goto LAB_80275f30;
      }
      if (-1 < (int)uVar4) {
        return uVar6;
      }
      param_2 = pcVar5 + 1;
    }
    cVar1 = param_2[1];
    if (cVar1 == '.') {
      if (param_2[2] != '/') {
        if (param_2[2] == '\0') {
          return *(uint *)(iVar7 + uVar6 * 0xc + 4);
        }
        goto LAB_80275dc4;
      }
      param_2 = param_2 + 3;
      uVar6 = *(uint *)(iVar7 + uVar6 * 0xc + 4);
      goto LAB_80275d28;
    }
    if (cVar1 != '/') {
      if (cVar1 == '\0') {
        return uVar6;
      }
      goto LAB_80275dc4;
    }
    param_2 = param_2 + 2;
  } while( true );
}



// ===== 80275f6c FUN_80275f6c =====

void FUN_80275f6c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a0c();
  iVar5 = (int)((ulonglong)uVar10 >> 0x20);
  iVar7 = *(int *)(iVar5 + 4);
  if ((int)uVar10 != 0) {
    iVar1 = (int)uVar10 * 0xc;
    iVar8 = *(int *)(iVar5 + 0x10);
    iVar4 = *(int *)(iVar7 + iVar1 + 4);
    pcVar9 = (char *)(iVar8 + (*(uint *)(iVar7 + iVar1) & 0xffffff));
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else {
      iVar4 = iVar4 * 0xc;
      iVar1 = *(int *)(iVar7 + iVar4 + 4);
      pcVar3 = (char *)(iVar8 + (*(uint *)(iVar7 + iVar4) & 0xffffff));
      if (iVar1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar1 = iVar1 * 0xc;
        pcVar6 = (char *)(iVar8 + (*(uint *)(iVar7 + iVar1) & 0xffffff));
        iVar5 = FUN_80275f6c(iVar5,*(undefined4 *)(iVar7 + iVar1 + 4),param_3,param_4);
        if (iVar5 != param_4) {
          iVar7 = iVar5 + 1;
          *(undefined1 *)(param_3 + iVar5) = 0x2f;
          pcVar2 = (char *)(param_3 + iVar7);
          iVar5 = param_4 - iVar7;
          for (; (iVar5 != 0 && (*pcVar6 != '\0')); pcVar6 = pcVar6 + 1) {
            iVar5 = iVar5 + -1;
            *pcVar2 = *pcVar6;
            pcVar2 = pcVar2 + 1;
          }
          iVar5 = iVar7 + ((param_4 - iVar7) - iVar5);
        }
      }
      if (iVar5 != param_4) {
        iVar7 = iVar5 + 1;
        *(undefined1 *)(param_3 + iVar5) = 0x2f;
        pcVar6 = (char *)(param_3 + iVar7);
        iVar5 = param_4 - iVar7;
        for (; (iVar5 != 0 && (*pcVar3 != '\0')); pcVar3 = pcVar3 + 1) {
          iVar5 = iVar5 + -1;
          *pcVar6 = *pcVar3;
          pcVar6 = pcVar6 + 1;
        }
        iVar5 = iVar7 + ((param_4 - iVar7) - iVar5);
      }
    }
    if (iVar5 != param_4) {
      iVar7 = param_4 - (iVar5 + 1);
      *(undefined1 *)(param_3 + iVar5) = 0x2f;
      pcVar3 = (char *)(param_3 + iVar5 + 1);
      for (; (iVar7 != 0 && (*pcVar9 != '\0')); pcVar9 = pcVar9 + 1) {
        iVar7 = iVar7 + -1;
        *pcVar3 = *pcVar9;
        pcVar3 = pcVar3 + 1;
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80276134 FUN_80276134 =====

int FUN_80276134(undefined4 *param_1)

{
  return *(int *)*param_1 + param_1[1];
}



// ===== 80276148 FUN_80276148 =====

undefined4 FUN_80276148(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// ===== 80276150 FUN_80276150 =====

undefined4 FUN_80276150(void)

{
  return 1;
}



// ===== 80276158 FUN_80276158 =====

undefined4 FUN_80276158(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_80275d08(param_1,param_2);
  if (((int)uVar1 < 0) || ((*(uint *)(*(int *)(param_1 + 4) + uVar1 * 0xc) & 0xff000000) == 0)) {
    uVar2 = 0;
  }
  else {
    *(uint *)(param_1 + 0x18) = uVar1;
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 802761b0 FUN_802761b0 =====

undefined4 FUN_802761b0(int param_1,char *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80275d08(param_1,param_2);
  iVar2 = *(int *)(param_1 + 4);
  if (((int)uVar1 < 0) || ((*(uint *)(iVar2 + uVar1 * 0xc) & 0xff000000) == 0)) {
    return 0;
  }
  param_3[1] = uVar1;
  *param_3 = param_1;
  param_3[2] = uVar1 + 1;
  param_3[3] = *(int *)(iVar2 + uVar1 * 0xc + 8);
  return 1;
}



// ===== 8027622c FUN_8027622c =====

undefined4 FUN_8027622c(int *param_1,int *param_2)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = param_1[2];
  iVar5 = *param_1;
  iVar4 = *(int *)(iVar5 + 4);
  puVar2 = (uint *)(iVar4 + uVar3 * 0xc);
  while( true ) {
    if ((uVar3 <= (uint)param_1[1]) || ((uint)param_1[3] <= uVar3)) {
      return 0;
    }
    *param_2 = iVar5;
    param_2[1] = uVar3;
    param_2[2] = (-(*puVar2 & 0xff000000) | *puVar2 & 0xff000000) >> 0x1f;
    pcVar1 = (char *)(*(int *)(iVar5 + 0x10) + (*puVar2 & 0xffffff));
    param_2[3] = (int)pcVar1;
    if (*pcVar1 != '.') break;
    if (pcVar1[1] != '\0') break;
    puVar2 = puVar2 + 3;
    uVar3 = uVar3 + 1;
  }
  if ((*(uint *)(iVar4 + uVar3 * 0xc) & 0xff000000) == 0) {
    iVar4 = uVar3 + 1;
  }
  else {
    iVar4 = *(int *)(iVar4 + uVar3 * 0xc + 8);
  }
  param_1[2] = iVar4;
  return 1;
}



// ===== 802762e4 FUN_802762e4 =====

undefined4 FUN_802762e4(void)

{
  return 1;
}



// ===== 802762ec FUN_802762ec =====

void FUN_802762ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 *param_11,undefined4 *param_12,
                 int param_13,int *param_14,int *param_15,undefined4 *param_16)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined4 in_stack_ffffffd8;
  
  uVar3 = FUN_802559fc();
  puVar1 = (undefined4 *)uVar3;
  iVar2 = 0;
  if (DAT_80571ac8 == 0) {
    FUN_80226610(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570da0,
                 puVar1,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    DAT_80571ac8 = 1;
  }
  if (param_14 == (int *)0x0) {
    *param_15 = -1;
  }
  else {
    *param_15 = *param_14;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -3;
    *param_11 = 0xffffffff;
  }
  else {
    *param_11 = *puVar1;
  }
  if (param_13 == 0) {
    iVar2 = -3;
  }
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    *param_12 = 0;
    *param_11 = 0xffffffff;
  }
  if (*param_15 < 0) {
    *param_16 = 0;
  }
  if (iVar2 != 0) {
    *puVar1 = 0;
    *param_14 = 0;
  }
  FUN_80255a48();
  return;
}



// ===== 802763e4 FUN_802763e4 =====

int FUN_802763e4(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == 10) {
    return 1;
  }
  if (param_1 == 0xd) {
    uVar1 = countLeadingZeros(param_2 + -10);
    return (uVar1 >> 5) + 1;
  }
  return 0;
}



// ===== 80276418 FUN_80276418 =====

undefined4 FUN_80276418(int param_1,int param_2,int param_3,int param_4)

{
  if (param_4 == 0) {
    if (param_3 == 2) {
      return 1;
    }
    if (param_3 < 2) {
      if (0 < param_3) {
        return 2;
      }
    }
    else if (param_3 < 4) {
      return 1;
    }
  }
  else {
    FUN_8000443c(param_1,0,param_2 - 1);
    if (param_3 == 2) {
      *(undefined1 *)(param_1 + param_2 + -1) = 0xd;
      return 1;
    }
    if (param_3 < 2) {
      if (0 < param_3) {
        *(undefined1 *)(param_1 + param_2 + -1) = 0xd;
        FUN_8000443c(param_1 + param_2,0,param_2 - 1);
        *(undefined1 *)(param_1 + param_2 * 2 + -1) = 10;
        return 2;
      }
    }
    else if (param_3 < 4) {
      *(undefined1 *)(param_1 + param_2 + -1) = 10;
      return 1;
    }
  }
  return 0;
}



// ===== 80276528 FUN_80276528 =====

void FUN_80276528(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,byte *param_11,int *param_12)

{
  FUN_80276538(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,0);
  return;
}



// ===== 80276530 FUN_80276530 =====

void FUN_80276530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,ushort *param_11,int *param_12)

{
  FUN_80276894(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,0);
  return;
}



// ===== 80276538 FUN_80276538 =====

void FUN_80276538(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,byte *param_11,int *param_12,int param_13)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  int local_48;
  int local_44;
  int local_40;
  int local_3c [15];
  
  uVar10 = FUN_802559f0();
  puVar6 = (undefined2 *)((ulonglong)uVar10 >> 0x20);
  piVar4 = (int *)uVar10;
  local_3c[0] = -1;
  local_40 = -1;
  local_44 = 1;
  local_48 = 1;
  iVar9 = 0;
  iVar8 = 0;
  iVar2 = FUN_802762ec(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (-(int)puVar6 | (uint)puVar6) >> 0x1f,piVar4,&local_40,&local_44,
                       (-(int)param_11 | (uint)param_11) >> 0x1f,param_12,local_3c,&local_48);
  if ((iVar2 == 0) && (DAT_80570da8 != 0)) {
    do {
      while( true ) {
        uVar7 = (uint)*param_11;
        if (((uVar7 == 0) || ((local_3c[0] <= iVar9 && (local_48 != 0)))) ||
           ((local_40 <= iVar8 && (local_44 != 0)))) goto LAB_80276860;
        if (param_13 < 1) break;
        bVar1 = false;
        if ((1 < local_3c[0] - iVar9) || (local_48 == 0)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar5 = (uint)param_11[1];
        }
        else {
          uVar5 = 0;
        }
        iVar2 = FUN_802763e4(uVar7,uVar5);
        if (iVar2 < 1) break;
        iVar3 = FUN_80276418((int)puVar6,2,param_13,local_44);
        if ((local_40 - iVar8 < iVar3) && (local_44 != 0)) goto LAB_80276860;
        param_11 = param_11 + iVar2;
        iVar9 = iVar9 + iVar2;
        iVar8 = iVar8 + iVar3;
        if (local_44 != 0) {
          puVar6 = puVar6 + iVar3;
        }
      }
      if (((uVar7 < 0x81) || (0x9f < uVar7)) && ((uVar7 < 0xe0 || (0xfc < uVar7)))) {
        if (0x80 < uVar7) {
          if (uVar7 == 0xa0) {
            uVar7 = 0xf8f0;
          }
          else if (uVar7 < 0xe0) {
            uVar7 = uVar7 + 0xfec0 & 0xffff;
          }
          else {
            if (uVar7 < 0xfd) goto LAB_80276860;
            uVar7 = uVar7 + 0xf7f4 & 0xffff;
          }
        }
      }
      else {
        if ((local_3c[0] - iVar9 < 2) && (local_48 != 0)) goto LAB_80276860;
        param_11 = param_11 + 1;
        uVar5 = (uint)*param_11;
        if (((uVar5 < 0x40) || (0x7e < uVar5)) && ((uVar5 < 0x80 || (0xfc < uVar5))))
        goto LAB_80276860;
        if (uVar7 < 0xf0) {
          iVar2 = uVar7 - 0xc1;
          if (uVar7 < 0xa0) {
            iVar2 = uVar7 - 0x81;
          }
          iVar3 = uVar5 - 0x41;
          if (uVar5 < 0x7f) {
            iVar3 = uVar5 - 0x40;
          }
          uVar7 = (uint)*(ushort *)(&DAT_8033de70 + (iVar2 * 0xbc + iVar3) * 2);
        }
        else if (uVar7 < 0xfa) {
          iVar2 = uVar5 - 0x41;
          if (uVar5 < 0x7f) {
            iVar2 = uVar5 - 0x40;
          }
          uVar7 = (uVar7 - 0xf0) * 0xbc + iVar2 + 0xe000 & 0xffff;
        }
        else {
          iVar2 = uVar5 - 0x41;
          if (uVar5 < 0x7f) {
            iVar2 = uVar5 - 0x40;
          }
          uVar7 = (uint)*(ushort *)(&DAT_8033de70 + ((uVar7 - 0xcb) * 0xbc + iVar2) * 2);
        }
        iVar9 = iVar9 + 1;
      }
      if (uVar7 == 0) goto LAB_80276860;
      if (local_44 != 0) {
        *puVar6 = (short)uVar7;
        puVar6 = puVar6 + 1;
      }
      iVar8 = iVar8 + 1;
      param_11 = param_11 + 1;
      iVar9 = iVar9 + 1;
    } while( true );
  }
LAB_8027687c:
  FUN_80255a3c();
  return;
LAB_80276860:
  if (param_12 != (int *)0x0) {
    *param_12 = iVar9;
  }
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar8;
  }
  goto LAB_8027687c;
}



// ===== 80276894 FUN_80276894 =====

void FUN_80276894(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,ushort *param_11,int *param_12,int param_13)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  char local_48;
  char local_47;
  int local_44;
  int local_40;
  int local_3c;
  int local_38 [14];
  
  uVar10 = FUN_802559f8();
  pcVar7 = (char *)((ulonglong)uVar10 >> 0x20);
  piVar4 = (int *)uVar10;
  local_38[0] = -1;
  local_3c = -1;
  local_40 = 1;
  local_44 = 1;
  iVar9 = 0;
  iVar8 = 0;
  iVar2 = FUN_802762ec(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (-(int)pcVar7 | (uint)pcVar7) >> 0x1f,piVar4,&local_3c,&local_40,
                       (-(int)param_11 | (uint)param_11) >> 0x1f,param_12,local_38,&local_44);
  if ((iVar2 == 0) && (DAT_80570da8 != 0)) {
    if ((0 < local_38[0]) && (local_44 != 0)) {
      if (*param_11 == 0xfeff) {
        iVar9 = 1;
        param_11 = param_11 + 1;
      }
      else if (*param_11 == 0xfffe) {
        if (piVar4 != (int *)0x0) {
          *piVar4 = 0;
        }
        *param_12 = 0;
        goto LAB_80276b24;
      }
    }
    while (((uVar6 = (uint)*param_11, uVar6 != 0 && ((iVar9 < local_38[0] || (local_44 == 0)))) &&
           ((iVar8 < local_3c || (local_40 == 0))))) {
      if (param_13 < 1) {
LAB_80276a58:
        FUN_80276b3c(&local_48,uVar6);
        if (local_48 == '\0') break;
        if (local_47 == '\0') {
          if (local_40 != 0) {
            *pcVar7 = local_48;
            pcVar7 = pcVar7 + 1;
          }
        }
        else if (local_40 == 0) {
          iVar8 = iVar8 + 1;
        }
        else {
          if (local_3c - iVar8 < 2) break;
          *pcVar7 = local_48;
          iVar8 = iVar8 + 1;
          pcVar7[1] = local_47;
          pcVar7 = pcVar7 + 2;
        }
        iVar8 = iVar8 + 1;
        param_11 = param_11 + 1;
        iVar9 = iVar9 + 1;
      }
      else {
        bVar1 = false;
        if ((1 < local_38[0] - iVar9) || (local_44 == 0)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar5 = (uint)param_11[1];
        }
        else {
          uVar5 = 0;
        }
        iVar2 = FUN_802763e4(uVar6,uVar5);
        if (iVar2 < 1) goto LAB_80276a58;
        iVar3 = FUN_80276418((int)pcVar7,1,param_13,local_40);
        if ((local_3c - iVar8 < iVar3) && (local_40 != 0)) break;
        param_11 = param_11 + iVar2;
        iVar9 = iVar9 + iVar2;
        iVar8 = iVar8 + iVar3;
        if (local_40 != 0) {
          pcVar7 = pcVar7 + iVar3;
        }
      }
    }
    if (param_12 != (int *)0x0) {
      *param_12 = iVar9;
    }
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar8;
    }
  }
LAB_80276b24:
  FUN_80255a44();
  return;
}



// ===== 80276b3c FUN_80276b3c =====

void FUN_80276b3c(char *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  cVar1 = (char)param_2;
  if (param_2 < 0x80) {
    *param_1 = cVar1;
    param_1[1] = '\0';
    return;
  }
  if ((0xff60 < param_2) && (param_2 < 0xffa0)) {
    param_1[1] = '\0';
    *param_1 = cVar1 + '@';
    return;
  }
  if ((0xd7ff < param_2) && (param_2 < 0xf900)) {
    if ((0xdfff < param_2) && (param_2 < 0xe758)) {
      uVar3 = (param_2 - 0xe000) % 0xbc;
      cVar1 = (char)uVar3 + 'A';
      *param_1 = (char)(((param_2 - 0xe000) - uVar3) / 0xbc) + -0x10;
      if (uVar3 < 0x3f) {
        cVar1 = (char)uVar3 + '@';
      }
      param_1[1] = cVar1;
      return;
    }
    if ((param_2 < 0xf8f0) || (0xf8f3 < param_2)) {
      param_1[1] = '\0';
      *param_1 = '\0';
      return;
    }
    if (param_2 == 0xf8f0) {
      *param_1 = -0x60;
    }
    else {
      *param_1 = cVar1 + '\f';
    }
    param_1[1] = '\0';
    return;
  }
  uVar4 = param_2 & 0xff;
  uVar3 = param_2 >> 8 & 0xff;
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)*(ushort *)(&DAT_80347ed8 + (uVar4 - 1) * 2);
  }
  uVar4 = *(ushort *)(&DAT_80347ed8 + uVar4 * 2) - 1;
  while (1 < (int)(uVar4 - uVar5)) {
    iVar2 = uVar5 + uVar4;
    uVar6 = iVar2 / 2;
    iVar2 = ((iVar2 - (iVar2 >> 0x1f)) * 2 & 0xfffffffcU) - uVar6;
    if ((byte)(&DAT_803427e0)[iVar2] == uVar3) {
      cVar1 = (&DAT_803427e2)[iVar2];
      *param_1 = (&DAT_803427e1)[iVar2];
      param_1[1] = cVar1;
      return;
    }
    if (uVar3 < (byte)(&DAT_803427e0)[iVar2]) {
      uVar4 = uVar6;
    }
    else if ((byte)(&DAT_803427e0)[iVar2] < uVar3) {
      uVar5 = uVar6;
    }
  }
  iVar2 = uVar5 * 3;
  if ((byte)(&DAT_803427e0)[iVar2] == uVar3) {
    cVar1 = (&DAT_803427e2)[iVar2];
    *param_1 = (&DAT_803427e1)[iVar2];
    param_1[1] = cVar1;
    return;
  }
  iVar2 = uVar4 * 3;
  if ((byte)(&DAT_803427e0)[iVar2] == uVar3) {
    cVar1 = (&DAT_803427e2)[iVar2];
    *param_1 = (&DAT_803427e1)[iVar2];
    param_1[1] = cVar1;
    return;
  }
  param_1[1] = '\0';
  *param_1 = '\0';
  return;
}



// ===== 80276d50 FUN_80276d50 =====

undefined4 FUN_80276d50(void)

{
  FUN_80284b24();
  return 0;
}



// ===== 80276d80 FUN_80276d80 =====

undefined4 FUN_80276d80(void)

{
  FUN_80284b24();
  return 0;
}



// ===== 80276db0 FUN_80276db0 =====

undefined4 FUN_80276db0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  uVar2 = 0;
  iVar1 = FUN_80286d1c();
  if (param_1 == 0) {
    if (iVar1 == 3) {
      iVar1 = FUN_8028846c();
      if (iVar1 == 0) {
        if (param_2 != 4) {
          if (3 < param_2) {
            if (param_2 == 6) {
              FUN_8022c2b0();
              if (DAT_80571ae0 == 0) {
                FUN_8022c2d8();
              }
              else if (DAT_80571aed == '\0') {
                DAT_80571aed = '\x01';
                DAT_80570db4 = 1;
                FUN_80284b24();
                FUN_8022c2d8();
              }
              else {
                FUN_8022c2d8();
              }
              return 0;
            }
            if (5 < param_2) {
              return 0;
            }
            if (DAT_805714fc == 0) {
              FUN_8022c2b0();
              if (DAT_80571ae0 == 0) {
                FUN_8022c2d8();
              }
              else if (DAT_80571aed == '\0') {
                DAT_80571aed = '\x01';
                DAT_80570db4 = 1;
                FUN_80284b24();
                FUN_8022c2d8();
              }
              else {
                FUN_8022c2d8();
              }
            }
            else {
              FUN_8022c2b0();
              if (DAT_80571aed == '\0') {
                DAT_80571aed = '\x01';
                FUN_802872d0(0,0);
                iVar1 = 10;
                puVar3 = &DAT_8050fb0d;
                do {
                  FUN_8000443c((int)puVar3,0,0x46);
                  iVar1 = iVar1 + 1;
                  puVar3 = puVar3 + 0x46;
                } while (iVar1 < 0xe);
                FUN_80226a70((int *)&DAT_8050b920);
                FUN_80287218(0);
                FUN_80286afc();
                FUN_8022c2d8();
              }
              else {
                FUN_8022c2d8();
              }
            }
            return 0;
          }
          if (param_2 != 1) {
            if (param_2 < 1) {
              if (param_2 < 0) {
                return 0;
              }
              FUN_80284b24();
              FUN_80286ab0(FUN_80276d50,FUN_80276d80);
            }
            FUN_8022c2b0();
            if (DAT_80571aed == '\0') {
              DAT_80571aed = '\x01';
              FUN_802872d0(0,0);
              iVar1 = 10;
              puVar3 = &DAT_8050fb0d;
              do {
                FUN_8000443c((int)puVar3,0,0x46);
                iVar1 = iVar1 + 1;
                puVar3 = puVar3 + 0x46;
              } while (iVar1 < 0xe);
              FUN_80226a70((int *)&DAT_8050b920);
              FUN_80287218(0);
              FUN_80286afc();
              FUN_8022c2d8();
            }
            else {
              FUN_8022c2d8();
            }
            return 0;
          }
        }
        FUN_8022c2b0();
        if (DAT_80571ae0 == 0) {
          FUN_8022c2d8();
        }
        else if (DAT_80571aed == '\0') {
          DAT_80571aed = '\x01';
          DAT_80570db4 = 1;
          FUN_80284b24();
          FUN_8022c2d8();
        }
        else {
          FUN_8022c2d8();
        }
        uVar2 = 0;
      }
      else {
        FUN_80286ff4();
        uVar2 = 0;
      }
    }
    else if (iVar1 == 5) {
      FUN_80287094();
      uVar2 = 0;
    }
    else if ((iVar1 == 4) || (iVar1 - 1U < 2)) {
      uVar2 = 0;
    }
    else if (iVar1 == 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 802770fc FUN_802770fc =====

void FUN_802770fc(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar8 = FUN_80255a00();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  puVar4 = (undefined4 *)uVar8;
  iVar7 = (&DAT_8050b950)[iVar5];
  FUN_8022c2b0();
  iVar6 = *(int *)(iVar7 + 0x8bc);
  FUN_8022c2d8();
  if (iVar6 == 0) {
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar7 + 0x8c0);
    FUN_8022c2d8();
    if (cVar1 == '\0') {
      local_50 = *puVar4;
      local_4c = puVar4[1];
      local_48 = puVar4[2];
      local_44 = puVar4[3];
      local_40 = puVar4[4];
      local_3c = puVar4[5];
      local_38 = puVar4[6];
      local_34 = puVar4[7];
      local_30 = puVar4[8];
      local_2c = puVar4[9];
      local_28 = puVar4[10];
      local_24 = puVar4[0xb];
      FUN_8027dc10();
    }
    else {
      iVar6 = -2;
    }
  }
  else if ((iVar6 != -2) && (iVar6 == -3)) {
    FUN_8022c2b0();
    *(undefined4 *)(iVar7 + 0x8bc) = 0;
    FUN_8022c2d8();
  }
  if (iVar6 == -2) {
    lVar9 = FUN_802302bc();
    uVar8 = FUN_80255b5c((int)((ulonglong)lVar9 >> 0x20) -
                         ((uint)((uint)lVar9 < *(uint *)(iVar7 + 0x90c)) + *(int *)(iVar7 + 0x908)),
                         (uint)lVar9 - *(uint *)(iVar7 + 0x90c),0,DAT_800000f8 >> 2);
    if ((1 < (int)uVar8) && (DAT_80571b02 != '\0')) {
      if (*(char *)(iVar7 + 0x910) == '\0') {
        lVar9 = FUN_802302bc();
        *(longlong *)(iVar7 + 0x908) = lVar9;
        iVar6 = (&DAT_8050b950)[iVar5];
        FUN_8022c2b0();
        iVar6 = *(int *)(iVar6 + 0x8bc);
        FUN_8022c2d8();
        if (iVar6 != -1) {
          iVar5 = (&DAT_8050b950)[iVar5];
          FUN_8022c2b0();
          bVar2 = *(byte *)(iVar5 + 0x8c3);
          FUN_8022c2d8();
          uVar3 = FUN_802893e0((uint)bVar2);
          if (uVar3 == 0) {
            FUN_8000443c((int)auStack_58,0,6);
          }
          else {
            FUN_80004338((uint)auStack_58,uVar3,6);
          }
          FUN_80294bd8((int)auStack_58);
        }
      }
      else {
        FUN_8022c2b0();
        *(undefined4 *)(iVar7 + 0x8bc) = 0xfffffffd;
        FUN_8022c2d8();
      }
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 802772d8 FUN_802772d8 =====

void FUN_802772d8(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = (&DAT_8050b950)[param_1];
  uVar2 = ((uint)*(byte *)(iVar4 + 0x983) * 9 +
           ((uint)*(ushort *)(iVar4 + 0x984) * 100 >> 1 & 0xffff) & 0xffff) / 10;
  uVar3 = 100;
  if (uVar2 < 0x65) {
    uVar3 = uVar2;
  }
  *(char *)(iVar4 + 0x983) = (char)uVar3;
  *(undefined2 *)(iVar4 + 0x984) = 0;
  if (*(char *)(iVar4 + 0x8cd) == '\0') {
    if (uVar3 < 0x4b) {
      *(undefined1 *)(iVar4 + 0x8cd) = 1;
      *(undefined1 *)(iVar4 + 0x8ce) = 0;
      return;
    }
    if (0x4f < uVar3) {
      return;
    }
    cVar1 = *(char *)(iVar4 + 0x8ce);
    *(char *)(iVar4 + 0x8ce) = cVar1 + '\x01';
    if (cVar1 == -1) {
      return;
    }
    *(undefined1 *)(iVar4 + 0x8cd) = 1;
    *(undefined1 *)(iVar4 + 0x8ce) = 0;
    return;
  }
  if (0x55 < uVar3) {
    *(undefined1 *)(iVar4 + 0x8cd) = 0;
    *(undefined1 *)(iVar4 + 0x8ce) = 0;
    return;
  }
  if (uVar3 < 0x51) {
    return;
  }
  cVar1 = *(char *)(iVar4 + 0x8ce);
  *(char *)(iVar4 + 0x8ce) = cVar1 + '\x01';
  if ((byte)(cVar1 + 1U) < 0x14) {
    return;
  }
  *(undefined1 *)(iVar4 + 0x8cd) = 0;
  *(undefined1 *)(iVar4 + 0x8ce) = 0;
  return;
}



// ===== 802773dc FUN_802773dc =====

void FUN_802773dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  uVar4 = *(uint *)(iVar2 + 0x8b8);
  if (uVar4 < 3) {
    if ((*(char *)(iVar3 + 0x29) == '\0') && (*(char *)(param_3 + 0x29) == '\0')) {
      uVar4 = (int)*(short *)(iVar3 + 4) - (int)*(short *)(param_3 + 4);
      if ((int)uVar4 < 0) {
        uVar4 = (int)*(short *)(param_3 + 4) - (int)*(short *)(iVar3 + 4);
      }
      uVar6 = (int)*(short *)(iVar3 + 2) - (int)*(short *)(param_3 + 2);
      if ((int)uVar6 < 0) {
        uVar6 = (int)*(short *)(param_3 + 2) - (int)*(short *)(iVar3 + 2);
      }
      uVar7 = (int)*(short *)(iVar3 + 6) - (int)*(short *)(param_3 + 6);
      if ((int)uVar7 < 0) {
        uVar7 = (int)*(short *)(param_3 + 6) - (int)*(short *)(iVar3 + 6);
      }
      if ((int)(((int)(uVar7 ^ 0xc) >> 1) - ((uVar7 ^ 0xc) & uVar7)) < 0 ||
          ((int)(((int)(uVar6 ^ 0xc) >> 1) - ((uVar6 ^ 0xc) & uVar6)) < 0 ||
          (int)(((int)(uVar4 ^ 0xc) >> 1) - ((uVar4 ^ 0xc) & uVar4)) < 0)) {
        sVar1 = *(short *)(iVar2 + 0x8fc);
        *(short *)(iVar2 + 0x8fc) = sVar1 + 1;
        if (DAT_80570db8 < (ushort)(sVar1 + 1U)) {
          *(undefined2 *)(iVar2 + 0x8fc) = 0;
          *(undefined2 *)(iVar2 + 0x8fe) = 0;
        }
      }
      else {
        uVar4 = *(ushort *)(iVar2 + 0x8fe) + 1;
        uVar4 = uVar4 - (uVar4 / DAT_80570dbc) * (uint)DAT_80570dbc;
        *(short *)(iVar2 + 0x8fe) = (short)uVar4;
        if (((uVar4 & 0xffff) == DAT_80570dbc - 1) && (*(short *)(iVar2 + 0x8fc) != 0)) {
          *(short *)(iVar2 + 0x8fc) = *(short *)(iVar2 + 0x8fc) + -1;
        }
      }
      iVar8 = 4;
      do {
        uVar4 = (int)*(short *)(iVar3 + 10) - (int)*(short *)(param_3 + 10);
        if ((int)uVar4 < 0) {
          uVar4 = (int)*(short *)(param_3 + 10) - (int)*(short *)(iVar3 + 10);
        }
        uVar6 = (int)*(short *)(iVar3 + 8) - (int)*(short *)(param_3 + 8);
        if ((int)uVar6 < 0) {
          uVar6 = (int)*(short *)(param_3 + 8) - (int)*(short *)(iVar3 + 8);
        }
        if ((int)(((int)(uVar6 ^ 2) >> 1) - ((uVar6 ^ 2) & uVar6)) < 0 ||
            (int)(((int)(uVar4 ^ 2) >> 1) - ((uVar4 ^ 2) & uVar4)) < 0) {
          sVar1 = *(short *)(iVar2 + 0x8f8);
          *(short *)(iVar2 + 0x8f8) = sVar1 + 1;
          if (DAT_80570dba < (ushort)(sVar1 + 1U)) {
            *(undefined2 *)(iVar2 + 0x8f8) = 0;
          }
        }
        else {
          uVar4 = *(ushort *)(iVar2 + 0x8fa) + 1;
          uVar4 = uVar4 - (uVar4 / DAT_80570dbe) * (uint)DAT_80570dbe;
          *(short *)(iVar2 + 0x8fa) = (short)uVar4;
          if (((uVar4 & 0xffff) == DAT_80570dbe - 1) && (*(short *)(iVar2 + 0x8f8) != 0)) {
            *(short *)(iVar2 + 0x8f8) = *(short *)(iVar2 + 0x8f8) + -1;
          }
        }
        param_3 = param_3 + 8;
        iVar3 = iVar3 + 8;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  else if (uVar4 - 3 < 3) {
    if ((*(char *)(iVar3 + 0x29) == '\0') && (*(char *)(param_3 + 0x29) == '\0')) {
      uVar4 = (int)*(short *)(iVar3 + 4) - (int)*(short *)(param_3 + 4);
      if ((int)uVar4 < 0) {
        uVar4 = (int)*(short *)(param_3 + 4) - (int)*(short *)(iVar3 + 4);
      }
      uVar6 = (int)*(short *)(iVar3 + 2) - (int)*(short *)(param_3 + 2);
      if ((int)uVar6 < 0) {
        uVar6 = (int)*(short *)(param_3 + 2) - (int)*(short *)(iVar3 + 2);
      }
      uVar7 = (int)*(short *)(iVar3 + 6) - (int)*(short *)(param_3 + 6);
      if ((int)uVar7 < 0) {
        uVar7 = (int)*(short *)(param_3 + 6) - (int)*(short *)(iVar3 + 6);
      }
      if ((int)(((int)(uVar7 ^ 0xc) >> 1) - ((uVar7 ^ 0xc) & uVar7)) < 0 ||
          ((int)(((int)(uVar6 ^ 0xc) >> 1) - ((uVar6 ^ 0xc) & uVar6)) < 0 ||
          (int)(((int)(uVar4 ^ 0xc) >> 1) - ((uVar4 ^ 0xc) & uVar4)) < 0)) {
        sVar1 = *(short *)(iVar2 + 0x8fc);
        *(short *)(iVar2 + 0x8fc) = sVar1 + 1;
        if (DAT_80570db8 < (ushort)(sVar1 + 1U)) {
          *(undefined2 *)(iVar2 + 0x8fc) = 0;
          *(undefined2 *)(iVar2 + 0x8fe) = 0;
        }
      }
      else {
        uVar4 = *(ushort *)(iVar2 + 0x8fe) + 1;
        uVar4 = uVar4 - (uVar4 / DAT_80570dbc) * (uint)DAT_80570dbc;
        *(short *)(iVar2 + 0x8fe) = (short)uVar4;
        if (((uVar4 & 0xffff) == DAT_80570dbc - 1) && (*(short *)(iVar2 + 0x8fc) != 0)) {
          *(short *)(iVar2 + 0x8fc) = *(short *)(iVar2 + 0x8fc) + -1;
        }
      }
      iVar9 = 4;
      iVar8 = iVar3;
      iVar5 = param_3;
      do {
        uVar4 = (int)*(short *)(iVar8 + 10) - (int)*(short *)(iVar5 + 10);
        if ((int)uVar4 < 0) {
          uVar4 = (int)*(short *)(iVar5 + 10) - (int)*(short *)(iVar8 + 10);
        }
        uVar6 = (int)*(short *)(iVar8 + 8) - (int)*(short *)(iVar5 + 8);
        if ((int)uVar6 < 0) {
          uVar6 = (int)*(short *)(iVar5 + 8) - (int)*(short *)(iVar8 + 8);
        }
        if ((int)(((int)(uVar6 ^ 2) >> 1) - ((uVar6 ^ 2) & uVar6)) < 0 ||
            (int)(((int)(uVar4 ^ 2) >> 1) - ((uVar4 ^ 2) & uVar4)) < 0) {
          sVar1 = *(short *)(iVar2 + 0x8f8);
          *(short *)(iVar2 + 0x8f8) = sVar1 + 1;
          if (DAT_80570dba < (ushort)(sVar1 + 1U)) {
            *(undefined2 *)(iVar2 + 0x8f8) = 0;
          }
        }
        else {
          uVar4 = *(ushort *)(iVar2 + 0x8fa) + 1;
          uVar4 = uVar4 - (uVar4 / DAT_80570dbe) * (uint)DAT_80570dbe;
          *(short *)(iVar2 + 0x8fa) = (short)uVar4;
          if (((uVar4 & 0xffff) == DAT_80570dbe - 1) && (*(short *)(iVar2 + 0x8f8) != 0)) {
            *(short *)(iVar2 + 0x8f8) = *(short *)(iVar2 + 0x8f8) + -1;
          }
        }
        iVar5 = iVar5 + 8;
        iVar8 = iVar8 + 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      uVar4 = (int)*(short *)(iVar3 + 0x2c) - (int)*(short *)(param_3 + 0x2c);
      if ((int)uVar4 < 0) {
        uVar4 = (int)*(short *)(param_3 + 0x2c) - (int)*(short *)(iVar3 + 0x2c);
      }
      uVar6 = (int)*(short *)(iVar3 + 0x2a) - (int)*(short *)(param_3 + 0x2a);
      if ((int)uVar6 < 0) {
        uVar6 = (int)*(short *)(param_3 + 0x2a) - (int)*(short *)(iVar3 + 0x2a);
      }
      uVar7 = (int)*(short *)(iVar3 + 0x2e) - (int)*(short *)(param_3 + 0x2e);
      if ((int)uVar7 < 0) {
        uVar7 = (int)*(short *)(param_3 + 0x2e) - (int)*(short *)(iVar3 + 0x2e);
      }
      if ((int)(((int)(uVar7 ^ 0xc) >> 1) - ((uVar7 ^ 0xc) & uVar7)) < 0 ||
          ((int)(((int)(uVar6 ^ 0xc) >> 1) - ((uVar6 ^ 0xc) & uVar6)) < 0 ||
          (int)(((int)(uVar4 ^ 0xc) >> 1) - ((uVar4 ^ 0xc) & uVar4)) < 0)) {
        sVar1 = *(short *)(iVar2 + 0x900);
        *(short *)(iVar2 + 0x900) = sVar1 + 1;
        if (DAT_80570db8 < (ushort)(sVar1 + 1U)) {
          *(undefined2 *)(iVar2 + 0x900) = 0;
          *(undefined2 *)(iVar2 + 0x902) = 0;
        }
      }
      else {
        uVar4 = *(ushort *)(iVar2 + 0x902) + 1;
        uVar4 = uVar4 - (uVar4 / DAT_80570dbc) * (uint)DAT_80570dbc;
        *(short *)(iVar2 + 0x902) = (short)uVar4;
        if (((uVar4 & 0xffff) == DAT_80570dbc - 1) && (*(short *)(iVar2 + 0x900) != 0)) {
          *(short *)(iVar2 + 0x900) = *(short *)(iVar2 + 0x900) + -1;
        }
      }
    }
  }
  else if (uVar4 - 6 < 3) {
    if ((*(char *)(iVar3 + 0x29) == '\0') && (*(char *)(param_3 + 0x29) == '\0')) {
      uVar4 = (int)*(short *)(iVar3 + 4) - (int)*(short *)(param_3 + 4);
      if ((int)uVar4 < 0) {
        uVar4 = (int)*(short *)(param_3 + 4) - (int)*(short *)(iVar3 + 4);
      }
      uVar6 = (int)*(short *)(iVar3 + 2) - (int)*(short *)(param_3 + 2);
      if ((int)uVar6 < 0) {
        uVar6 = (int)*(short *)(param_3 + 2) - (int)*(short *)(iVar3 + 2);
      }
      uVar7 = (int)*(short *)(iVar3 + 6) - (int)*(short *)(param_3 + 6);
      if ((int)uVar7 < 0) {
        uVar7 = (int)*(short *)(param_3 + 6) - (int)*(short *)(iVar3 + 6);
      }
      if ((int)(((int)(uVar7 ^ 0xc) >> 1) - ((uVar7 ^ 0xc) & uVar7)) < 0 ||
          ((int)(((int)(uVar6 ^ 0xc) >> 1) - ((uVar6 ^ 0xc) & uVar6)) < 0 ||
          (int)(((int)(uVar4 ^ 0xc) >> 1) - ((uVar4 ^ 0xc) & uVar4)) < 0)) {
        sVar1 = *(short *)(iVar2 + 0x8fc);
        *(short *)(iVar2 + 0x8fc) = sVar1 + 1;
        if (DAT_80570db8 < (ushort)(sVar1 + 1U)) {
          *(undefined2 *)(iVar2 + 0x8fc) = 0;
          *(undefined2 *)(iVar2 + 0x8fe) = 0;
        }
      }
      else {
        uVar4 = *(ushort *)(iVar2 + 0x8fe) + 1;
        uVar4 = uVar4 - (uVar4 / DAT_80570dbc) * (uint)DAT_80570dbc;
        *(short *)(iVar2 + 0x8fe) = (short)uVar4;
        if (((uVar4 & 0xffff) == DAT_80570dbc - 1) && (*(short *)(iVar2 + 0x8fc) != 0)) {
          *(short *)(iVar2 + 0x8fc) = *(short *)(iVar2 + 0x8fc) + -1;
        }
      }
      iVar8 = 4;
      do {
        uVar4 = (int)*(short *)(iVar3 + 10) - (int)*(short *)(param_3 + 10);
        if ((int)uVar4 < 0) {
          uVar4 = (int)*(short *)(param_3 + 10) - (int)*(short *)(iVar3 + 10);
        }
        uVar6 = (int)*(short *)(iVar3 + 8) - (int)*(short *)(param_3 + 8);
        if ((int)uVar6 < 0) {
          uVar6 = (int)*(short *)(param_3 + 8) - (int)*(short *)(iVar3 + 8);
        }
        if ((int)(((int)(uVar6 ^ 2) >> 1) - ((uVar6 ^ 2) & uVar6)) < 0 ||
            (int)(((int)(uVar4 ^ 2) >> 1) - ((uVar4 ^ 2) & uVar4)) < 0) {
          sVar1 = *(short *)(iVar2 + 0x8f8);
          *(short *)(iVar2 + 0x8f8) = sVar1 + 1;
          if (DAT_80570dba < (ushort)(sVar1 + 1U)) {
            *(undefined2 *)(iVar2 + 0x8f8) = 0;
          }
        }
        else {
          uVar4 = *(ushort *)(iVar2 + 0x8fa) + 1;
          uVar4 = uVar4 - (uVar4 / DAT_80570dbe) * (uint)DAT_80570dbe;
          *(short *)(iVar2 + 0x8fa) = (short)uVar4;
          if (((uVar4 & 0xffff) == DAT_80570dbe - 1) && (*(short *)(iVar2 + 0x8f8) != 0)) {
            *(short *)(iVar2 + 0x8f8) = *(short *)(iVar2 + 0x8f8) + -1;
          }
        }
        param_3 = param_3 + 8;
        iVar3 = iVar3 + 8;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  else if ((*(char *)(iVar3 + 0x29) == '\0') && (*(char *)(param_3 + 0x29) == '\0')) {
    uVar4 = (int)*(short *)(iVar3 + 4) - (int)*(short *)(param_3 + 4);
    if ((int)uVar4 < 0) {
      uVar4 = (int)*(short *)(param_3 + 4) - (int)*(short *)(iVar3 + 4);
    }
    uVar6 = (int)*(short *)(iVar3 + 2) - (int)*(short *)(param_3 + 2);
    if ((int)uVar6 < 0) {
      uVar6 = (int)*(short *)(param_3 + 2) - (int)*(short *)(iVar3 + 2);
    }
    uVar7 = (int)*(short *)(iVar3 + 6) - (int)*(short *)(param_3 + 6);
    if ((int)uVar7 < 0) {
      uVar7 = (int)*(short *)(param_3 + 6) - (int)*(short *)(iVar3 + 6);
    }
    if ((int)(((int)(uVar7 ^ 0xc) >> 1) - ((uVar7 ^ 0xc) & uVar7)) < 0 ||
        ((int)(((int)(uVar6 ^ 0xc) >> 1) - ((uVar6 ^ 0xc) & uVar6)) < 0 ||
        (int)(((int)(uVar4 ^ 0xc) >> 1) - ((uVar4 ^ 0xc) & uVar4)) < 0)) {
      sVar1 = *(short *)(iVar2 + 0x8fc);
      *(short *)(iVar2 + 0x8fc) = sVar1 + 1;
      if (DAT_80570db8 < (ushort)(sVar1 + 1U)) {
        *(undefined2 *)(iVar2 + 0x8fc) = 0;
        *(undefined2 *)(iVar2 + 0x8fe) = 0;
      }
    }
    else {
      uVar4 = *(ushort *)(iVar2 + 0x8fe) + 1;
      uVar4 = uVar4 - (uVar4 / DAT_80570dbc) * (uint)DAT_80570dbc;
      *(short *)(iVar2 + 0x8fe) = (short)uVar4;
      if (((uVar4 & 0xffff) == DAT_80570dbc - 1) && (*(short *)(iVar2 + 0x8fc) != 0)) {
        *(short *)(iVar2 + 0x8fc) = *(short *)(iVar2 + 0x8fc) + -1;
      }
    }
    iVar8 = 4;
    do {
      uVar4 = (int)*(short *)(iVar3 + 10) - (int)*(short *)(param_3 + 10);
      if ((int)uVar4 < 0) {
        uVar4 = (int)*(short *)(param_3 + 10) - (int)*(short *)(iVar3 + 10);
      }
      uVar6 = (int)*(short *)(iVar3 + 8) - (int)*(short *)(param_3 + 8);
      if ((int)uVar6 < 0) {
        uVar6 = (int)*(short *)(param_3 + 8) - (int)*(short *)(iVar3 + 8);
      }
      if ((int)(((int)(uVar6 ^ 2) >> 1) - ((uVar6 ^ 2) & uVar6)) < 0 ||
          (int)(((int)(uVar4 ^ 2) >> 1) - ((uVar4 ^ 2) & uVar4)) < 0) {
        sVar1 = *(short *)(iVar2 + 0x8f8);
        *(short *)(iVar2 + 0x8f8) = sVar1 + 1;
        if (DAT_80570dba < (ushort)(sVar1 + 1U)) {
          *(undefined2 *)(iVar2 + 0x8f8) = 0;
        }
      }
      else {
        uVar4 = *(ushort *)(iVar2 + 0x8fa) + 1;
        uVar4 = uVar4 - (uVar4 / DAT_80570dbe) * (uint)DAT_80570dbe;
        *(short *)(iVar2 + 0x8fa) = (short)uVar4;
        if (((uVar4 & 0xffff) == DAT_80570dbe - 1) && (*(short *)(iVar2 + 0x8f8) != 0)) {
          *(short *)(iVar2 + 0x8f8) = *(short *)(iVar2 + 0x8f8) + -1;
        }
      }
      param_3 = param_3 + 8;
      iVar3 = iVar3 + 8;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  FUN_80255a58();
  return;
}



// ===== 80277f88 FUN_80277f88 =====

void FUN_80277f88(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = -1;
  iVar4 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar4 + 0x8c8));
  iVar2 = iVar4 + (uVar1 >> 5 & 0xff) * 0x60;
  if ((*(int *)(iVar4 + 0x8b8) - 3U < 3) && (*(short *)(iVar2 + 0xa0) == 0x1c10)) {
    iVar3 = 1;
  }
  if (*(int *)(iVar4 + 0x8b8) - 6U < 3) {
    if (*(short *)(iVar2 + 0xa0) == 0x1c10) {
      iVar3 = 1;
    }
    if (*(char *)(iVar2 + 0xc9) == '\0') {
      if (*(short *)(iVar2 + 0xca) == 0x1450) {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 0;
    }
  }
  if (iVar3 < 0) {
    *(undefined2 *)(iVar4 + 0x912) = 0;
  }
  else {
    *(short *)(iVar4 + 0x912) = *(short *)(iVar4 + 0x912) + (short)iVar3;
  }
  FUN_8022c2d8();
  if (600 < *(ushort *)(iVar4 + 0x912)) {
    iVar2 = (&DAT_8050b950)[param_1];
    FUN_8022c2b0();
    *(undefined1 *)(iVar2 + 0x911) = 0;
    FUN_8022c2d8();
  }
  return;
}



// ===== 80278094 FUN_80278094 =====

void FUN_80278094(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  iVar3 = FUN_80255a00();
  iVar5 = (&DAT_8050b950)[iVar3];
  bVar1 = false;
  if (*(int *)(iVar5 + 0x8bc) != -1) {
    FUN_8022c2b0();
    uVar2 = countLeadingZeros((uint)*(byte *)(iVar5 + 0x8c8));
    uVar2 = iVar5 + (uVar2 >> 5 & 0xff) * 0x60 + 0xa0;
    iVar4 = FUN_802773dc(iVar5,uVar2,iVar5 + 0x40);
    if (iVar4 != 0) {
      FUN_80004338(iVar5 + 0x40,uVar2,0x60);
    }
    if (*(char *)(iVar5 + 0x69) != '\0') {
      FUN_8000443c(iVar5 + 0x40,0,0x60);
    }
    FUN_8022c2d8();
    FUN_80277f88(iVar3);
    if (iVar4 == 0) {
      if (DAT_80571b02 != 0) {
        lVar6 = FUN_802302bc();
        uVar7 = FUN_80255b5c((int)((ulonglong)lVar6 >> 0x20) -
                             ((uint)((uint)lVar6 < *(uint *)(iVar5 + 0x8f4)) +
                             *(int *)(iVar5 + 0x8f0)),(uint)lVar6 - *(uint *)(iVar5 + 0x8f4),0,
                             DAT_800000f8 >> 2);
        if ((int)((uint)DAT_80571b02 * 0x3c) < (int)uVar7) {
          iVar4 = (&DAT_8050b950)[iVar3];
          FUN_8022c2b0();
          iVar5 = *(int *)(iVar4 + 0x8bc);
          FUN_8022c2d8();
          if (iVar5 != -1) {
            FUN_8022c2b0();
            if (*(char *)(iVar4 + 0x986) == '\0') {
              *(undefined1 *)(iVar4 + 0x986) = 1;
              FUN_8022c2d8();
              FUN_8027a874(iVar3,0,&DAT_8027a08c);
            }
            else {
              FUN_8022c2d8();
            }
          }
        }
      }
    }
    else {
      bVar1 = true;
      lVar6 = FUN_802302bc();
      *(longlong *)(iVar5 + 0x8f0) = lVar6;
    }
    if (bVar1) {
      FUN_8023f948();
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 80278218 FUN_80278218 =====

void FUN_80278218(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 extraout_f1;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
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
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  FUN_802559ec();
  iVar3 = FUN_80286d1c();
  if (iVar3 == 3) {
    if (DAT_80570db4 < 0) {
      iVar3 = 0;
      piVar8 = &DAT_8050b950;
      pcVar9 = &DAT_80571ad8;
      pcVar7 = &DAT_80571adc;
      do {
        bVar1 = false;
        if (*pcVar9 == '\x05') {
          iVar10 = *piVar8;
          if (*(int *)(iVar10 + 0x8d8) == 0) {
LAB_802784b4:
            bVar1 = false;
          }
          else {
            FUN_8022c2b0();
            FUN_8022c2b0();
            cVar2 = *(char *)(iVar10 + 0x5ed) - *(char *)(iVar10 + 0x5ec);
            if (cVar2 < '\0') {
              cVar2 = cVar2 + (char)*(undefined4 *)(iVar10 + 0x5f4);
            }
            FUN_8022c2d8();
            if (cVar2 == '\0') {
              FUN_8022c2d8();
              goto LAB_802784b4;
            }
            FUN_80004338((uint)&local_98,*(int *)(iVar10 + 0x5f0) + *(char *)(iVar10 + 0x5ec) * 0x30
                         ,0x30);
            FUN_8022c2d8();
            if ((local_98 != 0x12) && (*(int *)(iVar10 + 0x840) == 0)) goto LAB_802784b4;
            local_68 = local_98;
            local_64 = local_94;
            local_60 = local_90;
            local_5c = local_8c;
            local_58 = local_88;
            local_54 = local_84;
            local_50 = local_80;
            local_4c = local_7c;
            local_48 = local_78;
            local_44 = local_74;
            local_40 = local_70;
            local_3c = local_6c;
            iVar4 = FUN_802770fc();
            if (iVar4 != 0) goto LAB_802784b4;
            FUN_8022c2b0();
            FUN_8022c2b0();
            cVar2 = *(char *)(iVar10 + 0x5ed) - *(char *)(iVar10 + 0x5ec);
            if (cVar2 < '\0') {
              cVar2 = cVar2 + (char)*(undefined4 *)(iVar10 + 0x5f4);
            }
            FUN_8022c2d8();
            if (cVar2 == '\0') {
              FUN_8022c2d8();
            }
            else {
              FUN_8000443c(*(int *)(iVar10 + 0x5f0) + *(char *)(iVar10 + 0x5ec) * 0x30,0,0x30);
              cVar2 = *(char *)(iVar10 + 0x5ec);
              iVar4 = *(int *)(iVar10 + 0x5f4) + -1;
              *(byte *)(iVar10 + 0x5ec) =
                   cVar2 + 1U &
                   ~((char)~((byte)((uint)(cVar2 - iVar4) >> 0x18) |
                            (byte)((uint)(iVar4 - cVar2) >> 0x18)) >> 7);
              FUN_8022c2d8();
            }
            bVar1 = true;
          }
          if (bVar1) {
            *pcVar9 = '\0';
          }
        }
        if (!bVar1) {
          iVar10 = *piVar8;
          if (*(int *)(iVar10 + 0x8d8) == 0) {
LAB_8027866c:
            bVar6 = 0;
          }
          else {
            FUN_8022c2b0();
            FUN_8022c2b0();
            cVar2 = *(char *)(iVar10 + 0x161) - *(char *)(iVar10 + 0x160);
            if (cVar2 < '\0') {
              cVar2 = cVar2 + (char)*(undefined4 *)(iVar10 + 0x168);
            }
            FUN_8022c2d8();
            if (cVar2 == '\0') {
              FUN_8022c2d8();
              goto LAB_8027866c;
            }
            FUN_80004338((uint)&local_f8,*(int *)(iVar10 + 0x164) + *(char *)(iVar10 + 0x160) * 0x30
                         ,0x30);
            FUN_8022c2d8();
            local_c8 = local_f8;
            local_c4 = local_f4;
            local_c0 = local_f0;
            local_bc = local_ec;
            local_b8 = local_e8;
            local_b4 = local_e4;
            local_b0 = local_e0;
            local_ac = local_dc;
            local_a8 = local_d8;
            local_a4 = local_d4;
            local_a0 = local_d0;
            local_9c = local_cc;
            iVar4 = FUN_802770fc();
            if (iVar4 != 0) goto LAB_8027866c;
            FUN_8022c2b0();
            FUN_8022c2b0();
            cVar2 = *(char *)(iVar10 + 0x161) - *(char *)(iVar10 + 0x160);
            if (cVar2 < '\0') {
              cVar2 = cVar2 + (char)*(undefined4 *)(iVar10 + 0x168);
            }
            FUN_8022c2d8();
            if (cVar2 == '\0') {
              FUN_8022c2d8();
            }
            else {
              FUN_8000443c(*(int *)(iVar10 + 0x164) + *(char *)(iVar10 + 0x160) * 0x30,0,0x30);
              cVar2 = *(char *)(iVar10 + 0x160);
              iVar4 = *(int *)(iVar10 + 0x168) + -1;
              *(byte *)(iVar10 + 0x160) =
                   cVar2 + 1U &
                   ~((char)~((byte)((uint)(cVar2 - iVar4) >> 0x18) |
                            (byte)((uint)(iVar4 - cVar2) >> 0x18)) >> 7);
              FUN_8022c2d8();
            }
            bVar6 = 1;
          }
          bVar1 = (bool)(bVar1 | bVar6);
        }
        iVar10 = *piVar8;
        if (*(int *)(iVar10 + 0x8bc) != -1) {
          if (bVar1) {
LAB_802786bc:
            *(undefined4 *)(*piVar8 + 0x8d0) = 0;
          }
          else {
            FUN_8022c2b0();
            cVar2 = *(char *)(iVar10 + 0x161) - *(char *)(iVar10 + 0x160);
            if (cVar2 < '\0') {
              cVar2 = cVar2 + (char)*(undefined4 *)(iVar10 + 0x168);
            }
            FUN_8022c2d8();
            if ('\0' < cVar2) goto LAB_802786bc;
            if (*pcVar7 == '\x05') {
              *(undefined4 *)(*piVar8 + 0x8d0) = 0;
              FUN_8027dc10();
            }
          }
          if (*(int *)(*piVar8 + 0x8d0) == 0) {
            cVar2 = '\0';
          }
          else {
            cVar2 = *pcVar7 + '\x01';
          }
          *pcVar7 = cVar2;
        }
        if (DAT_80571ad4 == 5) {
          FUN_80278094();
        }
        if (DAT_80571ad2 == 10) {
          FUN_802772d8(iVar3);
        }
        cVar2 = *pcVar9 + '\x01';
        if (*pcVar9 == '\x05') {
          cVar2 = '\x05';
        }
        iVar3 = iVar3 + 1;
        *pcVar9 = cVar2;
        pcVar9 = pcVar9 + 1;
        piVar8 = piVar8 + 1;
        pcVar7 = pcVar7 + 1;
      } while (iVar3 < 4);
      if (DAT_80571ad6 == 60000) {
        FUN_8022770c(0x800031a2,1);
        FUN_80284b24();
        if ((int)(char)DAT_80571aec != (uint)DAT_800031a2) {
          FUN_8022c2b0();
          DAT_80571aec = DAT_800031a2;
          FUN_8022c2d8();
          uVar11 = FUN_80284b24();
          FUN_8028712c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80571aec);
        }
      }
      DAT_80571ad2 = DAT_80571ad2 + 1 &
                     ~((short)~((ushort)(DAT_80571ad2 - 10 >> 0x10) |
                               (ushort)(10 - (uint)DAT_80571ad2 >> 0x10)) >> 0xf);
      DAT_80571ad4 = DAT_80571ad4 + 1 &
                     ~((char)~((byte)(DAT_80571ad4 - 5 >> 0x18) |
                              (byte)(5 - (uint)DAT_80571ad4 >> 0x18)) >> 7);
      DAT_80571ad6 = DAT_80571ad6 + 1 &
                     ~((short)~((ushort)(DAT_80571ad6 - 60000 >> 0x10) |
                               (ushort)(60000 - (uint)DAT_80571ad6 >> 0x10)) >> 0xf);
      if (((DAT_80571af9 != '\0') && (cVar2 = FUN_80273734(), cVar2 == '\0')) &&
         (iVar3 = FUN_80275290(&DAT_8050f850), iVar3 == 1)) {
        FUN_80274aa4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (undefined *)0x0);
        DAT_80571af9 = '\0';
      }
      if ((DAT_80571aee != '\0') && (cVar2 = FUN_80273734(), cVar2 == '\0')) {
        uVar5 = FUN_802752b4();
        uVar5 = uVar5 & 0xff;
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        DAT_80571b01 = (undefined1)uVar5;
        if (5 < uVar5) {
          DAT_80571b01 = 5;
        }
        bVar6 = FUN_80275378();
        uVar5 = countLeadingZeros(bVar6 - 1);
        DAT_80571b00 = (undefined1)(uVar5 >> 5);
        bVar6 = FUN_8027531c();
        uVar5 = countLeadingZeros(bVar6 - 1);
        DAT_80571afc = uVar5 >> 5;
        bVar6 = FUN_802753cc();
        DAT_80571afa = bVar6;
        if (bVar6 == 0) {
          DAT_80571afa = 0;
        }
        if (0x7e < bVar6) {
          DAT_80571afa = 0x7f;
        }
        DAT_80571aee = '\0';
      }
      FUN_8029281c();
    }
    else {
      DAT_80571ae4 = DAT_80571ae4 + -1;
      if (DAT_80571ae4 < 1) {
        FUN_80284b24();
        FUN_802901a4();
        FUN_80226a70((int *)&DAT_8050b920);
        FUN_80287218(0);
        FUN_80286afc();
      }
    }
  }
  else if ((iVar3 == 2) && (DAT_80571ae8 == 0)) {
    DAT_80571ae8 = 1;
    FUN_80287274(FUN_80279ad4);
    FUN_80287218(FUN_80279f48);
    DAT_80571ae4 = 0x32;
  }
  FUN_80255a38();
  return;
}



// ===== 802789b4 FUN_802789b4 =====

void FUN_802789b4(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = FUN_80255a0c();
  iVar2 = (&DAT_8050b950)[iVar1];
  *(undefined1 *)(iVar2 + 0x8c8) = 0;
  *(undefined4 *)(iVar2 + 0x850) = 0;
  *(undefined4 *)(iVar2 + 0x8d4) = 0;
  *(undefined4 *)(iVar2 + 0x89c) = 0;
  *(undefined4 *)(iVar2 + 0x8a0) = 0;
  *(undefined4 *)(iVar2 + 0x8a8) = 0;
  *(undefined4 *)(iVar2 + 0x8ac) = 0;
  *(undefined4 *)(iVar2 + 0x8b0) = 0;
  *(undefined4 *)(iVar2 + 0x8b4) = 0;
  *(undefined4 *)(iVar2 + 0x8b8) = 0;
  *(undefined4 *)(iVar2 + 0x8bc) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0x8c1) = 0xfd;
  *(undefined1 *)(iVar2 + 0x8c2) = 0;
  *(undefined1 *)(iVar2 + 0x911) = 0;
  *(undefined2 *)(iVar2 + 0x912) = 0;
  *(undefined1 *)(iVar2 + 0x8c0) = 0;
  *(undefined1 *)(iVar2 + 0x8ca) = 0xc;
  *(undefined1 *)(iVar2 + 0x8cb) = 0;
  *(undefined1 *)(iVar2 + 0x8cc) = 0;
  *(undefined2 *)(iVar2 + 0x8f8) = 0;
  *(undefined2 *)(iVar2 + 0x8fa) = 0;
  *(undefined2 *)(iVar2 + 0x8fc) = 0;
  *(undefined2 *)(iVar2 + 0x8fe) = 0;
  *(undefined2 *)(iVar2 + 0x900) = 0;
  *(undefined2 *)(iVar2 + 0x902) = 0;
  lVar3 = FUN_802302bc();
  *(longlong *)(iVar2 + 0x8f0) = lVar3;
  lVar3 = FUN_802302bc();
  *(longlong *)(iVar2 + 0x908) = lVar3;
  *(undefined1 *)(iVar2 + 0x910) = 0;
  *(undefined1 *)(iVar2 + 0x8c9) = 0;
  *(undefined4 *)(iVar2 + 0x8c4) = 0;
  *(undefined4 *)(iVar2 + 0x974) = 0;
  *(undefined4 *)(iVar2 + 0x978) = 0;
  *(undefined2 *)(iVar2 + 0x980) = 0;
  *(undefined4 *)(iVar2 + 0x97c) = 0;
  *(undefined1 *)(iVar2 + 0x8c3) = 0xff;
  *(undefined4 *)(iVar2 + 0x8d8) = 0;
  *(undefined4 *)(iVar2 + 0x8dc) = 0;
  *(undefined4 *)(iVar2 + 0x8e0) = 0;
  *(undefined1 *)(iVar2 + 0x8cd) = 1;
  *(undefined1 *)(iVar2 + 0x8ce) = 0;
  *(undefined1 *)(iVar2 + 0x8cf) = 0;
  *(undefined1 *)(iVar2 + 0x982) = 0;
  *(undefined1 *)(iVar2 + 0x983) = 0;
  *(undefined2 *)(iVar2 + 0x984) = 0;
  *(undefined1 *)(iVar2 + 0x986) = 1;
  *(undefined1 *)(iVar2 + 0x98c) = 0;
  *(undefined4 *)(iVar2 + 0x988) = 0;
  *(undefined1 *)(iVar2 + 0x98e) = 0;
  FUN_8000443c(iVar2 + 0x838,0,0x18);
  FUN_8000443c(iVar2 + 0x934,0,0x40);
  FUN_8000443c(iVar2 + 0xa0,0,0xc0);
  FUN_8000443c(iVar2 + 0x40,0,0x60);
  FUN_8000443c(iVar2 + 0x854,0,0x2e);
  FUN_8000443c(iVar2 + 0x882,0,0x1a);
  FUN_8000443c(iVar2 + 0x914,0,0x10);
  FUN_8000443c(iVar2 + 0x924,0,8);
  FUN_8000443c(iVar2 + 0x92c,0,8);
  FUN_8000443c(iVar2,0,0x38);
  *(undefined4 *)(iVar2 + 0x38) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x3c) = 0xffffffff;
  *(int *)(iVar2 + 0x164) = iVar2 + 0x16c;
  *(undefined4 *)(iVar2 + 0x168) = 0x18;
  *(int *)(iVar2 + 0x5f0) = iVar2 + 0x5f8;
  *(undefined4 *)(iVar2 + 0x5f4) = 0xc;
  FUN_8022c2b0();
  *(undefined1 *)(iVar2 + 0x160) = 0;
  *(undefined1 *)(iVar2 + 0x161) = 0;
  FUN_8000443c(*(int *)(iVar2 + 0x164),0,*(int *)(iVar2 + 0x168) * 0x30);
  FUN_8022c2d8();
  FUN_8022c2b0();
  *(undefined1 *)(iVar2 + 0x5ec) = 0;
  *(undefined1 *)(iVar2 + 0x5ed) = 0;
  FUN_8000443c(*(int *)(iVar2 + 0x5f0),0,*(int *)(iVar2 + 0x5f4) * 0x30);
  FUN_8022c2d8();
  iVar2 = iVar1 * 0x14;
  (&DAT_80571ad8)[iVar1] = 0;
  *(undefined4 *)(&DAT_8050f0b0 + iVar2) = 0;
  *(undefined4 *)(&DAT_8050f0b4 + iVar2) = 0;
  *(undefined2 *)(&DAT_8050f0b8 + iVar2) = 0;
  *(undefined4 *)(&DAT_8050f0bc + iVar2) = 0;
  *(undefined4 *)(&DAT_8050f0c0 + iVar2) = 0;
  (&DAT_80571adc)[iVar1] = 0;
  FUN_80255a58();
  return;
}



// ===== 80278c28 FUN_80278c28 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80278c28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  byte bVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffd8;
  
  FUN_80255a00();
  FUN_8022c2b0();
  _DAT_cd0000c0 = _DAT_cd0000c0 | 0x100;
  FUN_8022c2d8();
  DAT_8050c960 = 0xff;
  DAT_8050c961 = 0xff;
  DAT_8050c962 = 0xff;
  DAT_8050c963 = 0xff;
  DAT_8050c964 = 0xff;
  DAT_8050c965 = 0xff;
  DAT_8050c966 = 0xff;
  DAT_8050c967 = 0xff;
  DAT_8050c968 = 0xff;
  DAT_8050c969 = 0xff;
  DAT_8050c96a = 0xff;
  DAT_8050c96b = 0xff;
  DAT_8050c96c = 0xff;
  DAT_8050c96d = 0xff;
  DAT_8050c96e = 0xff;
  DAT_8050c96f = 0xff;
  FUN_80284b24();
  puVar8 = &DAT_8050c980;
  piVar7 = &DAT_8050b950;
  iVar3 = 0;
  puVar6 = &DAT_80571af0;
  puVar5 = &DAT_80571ad8;
  puVar4 = &DAT_80571adc;
  do {
    *piVar7 = (int)puVar8;
    *puVar6 = 0;
    *(undefined4 *)(*piVar7 + 0x8a4) = 0;
    FUN_802789b4();
    uVar9 = FUN_8022efd4((undefined4 *)(puVar8 + 0x8e4));
    iVar3 = iVar3 + 1;
    *puVar5 = 0;
    piVar7 = piVar7 + 1;
    *puVar4 = 0;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 0x9a0;
  } while (iVar3 < 4);
  DAT_80571b02 = 5;
  DAT_80571af4 = FUN_80226620();
  DAT_80571af8 = FUN_802266a4();
  uVar1 = FUN_802752b4();
  uVar1 = uVar1 & 0xff;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  DAT_80571b01 = (undefined1)uVar1;
  if (5 < uVar1) {
    DAT_80571b01 = 5;
  }
  bVar2 = FUN_80275378();
  uVar1 = countLeadingZeros(bVar2 - 1);
  DAT_80571b00 = (undefined1)(uVar1 >> 5);
  bVar2 = FUN_8027531c();
  uVar1 = countLeadingZeros(bVar2 - 1);
  DAT_80571afc = uVar1 >> 5;
  bVar2 = FUN_802753cc();
  uVar1 = (uint)bVar2;
  if (bVar2 == 0) {
    uVar1 = 0;
  }
  if (0x7e < bVar2) {
    uVar1 = 0x7f;
  }
  DAT_80571afa = (undefined1)uVar1;
  DAT_80571ad2 = 0;
  DAT_80571ad4 = 0;
  DAT_80571ad6 = 0;
  DAT_80571aed = 0;
  DAT_80571af9 = 0;
  DAT_80571aee = 1;
  DAT_80571aec = 0xff;
  FUN_80226610(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570db0,1,0,uVar1,
               in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
  FUN_8022671c((undefined4 *)&DAT_8050b920);
  uVar9 = FUN_8023029c();
  FUN_802269ec(&DAT_8050b920,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar9,0,
               DAT_800000f8 / 4000,&LAB_80278994);
  FUN_80255a4c();
  return;
}



// ===== 80278e38 FUN_80278e38 =====

void FUN_80278e38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined8 extraout_f1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_9,param_10);
  DAT_80571ae0 = 1;
  if (DAT_80571ad0 == '\0') {
    uVar2 = FUN_8022d8b8(-0x7fc704d0);
    DAT_80571ad0 = '\x01';
    param_1 = extraout_f1;
  }
  bVar1 = FUN_802869b8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  if (bVar1) {
    DAT_80571ae8 = 0;
    DAT_80570db4 = 0xffffffff;
    DAT_80571ae4 = 0x32;
    FUN_80278c28(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 80278ea8 thunk_FUN_80286fb4 =====

void thunk_FUN_80286fb4(void)

{
  FUN_80289ba4();
  FUN_80286e68(1,0xffffffff,0,1);
  return;
}



// ===== 80278eac thunk_FUN_80287094 =====

undefined4 thunk_FUN_80287094(void)

{
  undefined4 uVar1;
  
  FUN_80289ba4();
  uVar1 = 0;
  FUN_8022c2b0();
  if (DAT_8050f808 == '\x03') {
    if (DAT_8050f7e8 != '\0') {
      if (DAT_8050f10c == '\x03') {
        FUN_8028ffa8();
      }
      DAT_8050f7e8 = '\0';
    }
    uVar1 = 1;
  }
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80278eb0 thunk_FUN_80286e0c =====

undefined4 thunk_FUN_80286e0c(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_80289ba4();
  FUN_8022c2b0();
  uVar1 = DAT_8050f104;
  DAT_8050f104 = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80278eb4 thunk_FUN_80286ab0 =====

void thunk_FUN_80286ab0(undefined4 param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  DAT_8050f7f4 = param_1;
  DAT_8050f7f8 = param_2;
  FUN_8022c2d8();
  return;
}



// ===== 80278eb8 thunk_FUN_80286d1c =====

int thunk_FUN_80286d1c(void)

{
  char cVar1;
  
  FUN_8022c2b0();
  cVar1 = DAT_8050f808;
  FUN_8022c2d8();
  return (int)cVar1;
}



// ===== 80278ebc FUN_80278ebc =====

undefined1 FUN_80278ebc(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  uVar1 = *(undefined1 *)(iVar2 + 0x983);
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80278f00 FUN_80278f00 =====

undefined1 FUN_80278f00(void)

{
  undefined1 uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_80571b00;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80278f34 FUN_80278f34 =====

void FUN_80278f34(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_18 [12];
  
  iVar3 = (&DAT_8050b950)[param_1];
  if (param_2 != -1) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar3 + 0x8dc) = 1;
      if (*(code **)(iVar3 + 0x8a4) != (code *)0x0) {
        (**(code **)(iVar3 + 0x8a4))();
      }
    }
    else {
      FUN_8022c2b0();
      iVar3 = *(int *)(iVar3 + 0x8bc);
      FUN_8022c2d8();
      if (iVar3 != -1) {
        iVar3 = (&DAT_8050b950)[param_1];
        FUN_8022c2b0();
        bVar1 = *(byte *)(iVar3 + 0x8c3);
        FUN_8022c2d8();
        uVar2 = FUN_802893e0((uint)bVar1);
        if (uVar2 == 0) {
          FUN_8000443c((int)auStack_18,0,6);
        }
        else {
          FUN_80004338((uint)auStack_18,uVar2,6);
        }
        FUN_80294bd8((int)auStack_18);
      }
    }
  }
  return;
}



// ===== 80279008 FUN_80279008 =====

void FUN_80279008(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [40];
  
  uVar5 = FUN_80255a0c();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = (&DAT_8050b950)[iVar4];
  if ((int)uVar5 != 0) {
    FUN_8022c2b0();
    *(undefined1 *)(iVar3 + 0x160) = 0;
    *(undefined1 *)(iVar3 + 0x161) = 0;
    FUN_8000443c(*(int *)(iVar3 + 0x164),0,*(int *)(iVar3 + 0x168) * 0x30);
    FUN_8022c2d8();
    if ((int)uVar5 != -1) {
      iVar3 = (&DAT_8050b950)[iVar4];
      FUN_8022c2b0();
      iVar3 = *(int *)(iVar3 + 0x8bc);
      FUN_8022c2d8();
      if (iVar3 != -1) {
        iVar4 = (&DAT_8050b950)[iVar4];
        FUN_8022c2b0();
        bVar1 = *(byte *)(iVar4 + 0x8c3);
        FUN_8022c2d8();
        uVar2 = FUN_802893e0((uint)bVar1);
        if (uVar2 == 0) {
          FUN_8000443c((int)auStack_28,0,6);
        }
        else {
          FUN_80004338((uint)auStack_28,uVar2,6);
        }
        FUN_80294bd8((int)auStack_28);
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802790ec FUN_802790ec =====

void FUN_802790ec(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  undefined2 local_278;
  undefined2 local_276;
  undefined2 local_274 [2];
  uint local_270;
  undefined4 local_26c;
  undefined4 local_268 [2];
  undefined4 local_260;
  uint local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  uint local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  int local_1e4;
  undefined4 local_1e0;
  uint local_1dc;
  undefined4 local_1d8;
  code *local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  int local_1b4;
  undefined4 local_1b0;
  uint local_1ac;
  undefined4 local_1a8;
  code *local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  int local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  code *local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  int local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  code *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  code *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  code *local_e4;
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
  code *local_b4;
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
  code *local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  code *local_24;
  
  uVar7 = FUN_80255a08();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  iVar5 = (&DAT_8050b950)[iVar4];
  if (iVar3 != -1) {
    FUN_8022c2b0();
    uVar2 = countLeadingZeros(iVar3);
    *(uint *)(iVar5 + 0x8e0) = uVar2 >> 5;
    *(undefined4 *)(iVar5 + 0x8bc) = 0;
    FUN_8022c2d8();
    uVar6 = 0x2a;
    if (iVar3 == 0) {
      uVar6 = 0x14;
    }
    uVar2 = countLeadingZeros(iVar3);
    FUN_80284b24();
    FUN_8027de44((char *)(iVar5 + 0x160),0,(uint)*(byte *)(iVar5 + 0x98e),FUN_80279008);
    local_68 = CONCAT22(local_68._0_2_,1);
    local_7c = local_7c & 0xffffff;
    local_80 = 0x1a;
    local_54 = FUN_80279008;
    local_50 = 0x1a;
    local_4c = local_7c;
    local_48 = local_78;
    local_44 = local_74;
    local_40 = local_70;
    local_3c = local_6c;
    local_38 = local_68;
    local_34 = local_64;
    local_30 = local_60;
    local_2c = local_5c;
    local_28 = local_58;
    local_24 = FUN_80279008;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar3 = (int)cVar1;
    if (iVar3 < 0) {
      iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar3) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_50,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar3 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) | (byte)((uint)(iVar3 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    local_c8 = CONCAT22(local_c8._0_2_,1);
    local_dc = CONCAT13((char)((1 << iVar4 & 0xffU) << 4),local_dc._1_3_);
    local_e0 = 0x11;
    local_b4 = FUN_80279008;
    local_b0 = 0x11;
    local_ac = local_dc;
    local_a8 = local_d8;
    local_a4 = local_d4;
    local_a0 = local_d0;
    local_9c = local_cc;
    local_98 = local_c8;
    local_94 = local_c4;
    local_90 = local_c0;
    local_8c = local_bc;
    local_88 = local_b8;
    local_84 = FUN_80279008;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar4 = (int)cVar1;
    if (iVar4 < 0) {
      iVar4 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar4) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_b0,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar4 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    local_268[0] = 0x2a;
    local_274[0] = 0x38;
    local_140 = 0x17;
    local_128 = CONCAT22(local_128._0_2_,6);
    local_114 = FUN_80279008;
    FUN_80004338((uint)&local_13c,(uint)local_268,4);
    FUN_80004338((uint)&local_138,(uint)local_274,2);
    local_124 = iVar5 + 0x934;
    local_120 = CONCAT22(local_274[0],local_120._2_2_);
    local_11c = local_268[0];
    local_110 = local_140;
    local_10c = local_13c;
    local_108 = local_138;
    local_104 = local_134;
    local_100 = local_130;
    local_fc = local_12c;
    local_f8 = local_128;
    local_f0 = local_120;
    local_ec = local_268[0];
    local_e8 = local_118;
    local_e4 = local_114;
    local_f4 = local_124;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar4 = (int)cVar1;
    if (iVar4 < 0) {
      iVar4 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar4) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_110,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar4 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    local_26c = 0x62;
    local_276 = 0x38;
    local_1a0 = 0x17;
    local_188 = CONCAT22(local_188._0_2_,6);
    local_174 = FUN_80279008;
    FUN_80004338((uint)&local_19c,(uint)&local_26c,4);
    FUN_80004338((uint)&local_198,(uint)&local_276,2);
    local_184 = iVar5 + 0x934;
    local_180 = CONCAT22(local_276,local_180._2_2_);
    local_17c = local_26c;
    local_170 = local_1a0;
    local_16c = local_19c;
    local_168 = local_198;
    local_164 = local_194;
    local_160 = local_190;
    local_15c = local_18c;
    local_158 = local_188;
    local_150 = local_180;
    local_14c = local_26c;
    local_148 = local_178;
    local_144 = local_174;
    local_154 = local_184;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar4 = (int)cVar1;
    if (iVar4 < 0) {
      iVar4 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar4) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_170,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar4 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    local_200 = 0x17;
    local_1e8 = CONCAT22(local_1e8._0_2_,6);
    local_1d4 = FUN_80278f34;
    local_278 = uVar6;
    local_270 = -(uVar2 >> 5 & 1) & 0x176c;
    FUN_80004338((uint)&local_1fc,(uint)&local_270,4);
    FUN_80004338((uint)&local_1f8,(uint)&local_278,2);
    local_1e4 = iVar5 + 0x934;
    local_1e0 = CONCAT22(local_278,local_1e0._2_2_);
    local_1dc = local_270;
    local_1d0 = local_200;
    local_1cc = local_1fc;
    local_1c8 = local_1f8;
    local_1c4 = local_1f4;
    local_1c0 = local_1f0;
    local_1bc = local_1ec;
    local_1b8 = local_1e8;
    local_1b0 = local_1e0;
    local_1ac = local_270;
    local_1a8 = local_1d8;
    local_1a4 = local_1d4;
    local_1b4 = local_1e4;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar4 = (int)cVar1;
    if (iVar4 < 0) {
      iVar4 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar4) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_1d0,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar4 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    local_248 = CONCAT22(local_248._0_2_,1);
    local_25c = local_25c & 0xffffff;
    local_260 = 0x15;
    local_234 = 0;
    local_238 = 0;
    local_230 = 0x15;
    local_22c = local_25c;
    local_228 = local_258;
    local_224 = local_254;
    local_220 = local_250;
    local_21c = local_24c;
    local_218 = local_248;
    local_214 = local_244;
    local_210 = local_240;
    local_20c = local_23c;
    local_208 = 0;
    local_204 = 0;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar4 = (int)cVar1;
    if (iVar4 < 0) {
      iVar4 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar4) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_230,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar4 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802799d4 FUN_802799d4 =====

void FUN_802799d4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  uVar1 = FUN_80255a0c();
  uVar1 = FUN_802893e0(uVar1);
  iVar3 = 0;
  iVar5 = 0;
  pcVar4 = &DAT_80571af0;
  do {
    iVar2 = FUN_802592d8((int)(&DAT_8050fb0d + iVar5),uVar1,6);
    if ((iVar2 == 0) && (*pcVar4 == '\0')) {
      (&DAT_80571af0)[iVar3] = 1;
      goto LAB_80279abc;
    }
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar4 + 1;
    iVar5 = iVar5 + 0x46;
  } while (iVar3 < 4);
  iVar3 = 0;
  pcVar4 = &DAT_80571af0;
  iVar5 = 4;
  do {
    if (*pcVar4 == '\0') {
      (&DAT_80571af0)[iVar3] = 1;
      FUN_80004338((uint)(&DAT_8050f851 + (iVar3 + 10) * 0x46),uVar1,6);
      DAT_80571af9 = 1;
      break;
    }
    pcVar4 = pcVar4 + 1;
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
LAB_80279abc:
  FUN_80255a58();
  return;
}



// ===== 80279ad4 FUN_80279ad4 =====

void FUN_80279ad4(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined2 local_b8 [2];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  code *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  code *local_54;
  undefined1 auStack_50 [44];
  code *local_24;
  
  uVar7 = FUN_80255a08();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  bVar1 = *(byte *)(iVar5 + 0x56);
  if ((int)uVar7 == 0) {
    FUN_80284b24();
    iVar5 = (int)(char)(&DAT_8050c960)[bVar1];
    (&DAT_8050c960)[bVar1] = 0xff;
    if (iVar5 == -1) {
      FUN_80284b24();
    }
    else {
      iVar4 = (&DAT_8050b950)[iVar5];
      *(undefined4 *)(iVar4 + 0x8bc) = 0xffffffff;
      if (*(code **)(iVar4 + 0x89c) == (code *)0x0) {
        if (*(code **)(&DAT_8050f0c0 + iVar5 * 0x14) != (code *)0x0) {
          (**(code **)(&DAT_8050f0c0 + iVar5 * 0x14))(iVar5,0xffffffff);
        }
      }
      else {
        (**(code **)(iVar4 + 0x89c))(iVar5,0xffffffff);
      }
      do {
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar4 + 0x161) - *(char *)(iVar4 + 0x160);
        if (cVar2 < '\0') {
          cVar2 = cVar2 + (char)*(undefined4 *)(iVar4 + 0x168);
        }
        FUN_8022c2d8();
        if (cVar2 != '\0') {
          FUN_80004338((uint)auStack_50,*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x160) * 0x30,
                       0x30);
          FUN_8022c2d8();
          if (local_24 != (code *)0x0) {
            (*local_24)(iVar5,0xffffffff);
          }
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar3 = *(char *)(iVar4 + 0x161) - *(char *)(iVar4 + 0x160);
          if (cVar3 < '\0') {
            cVar3 = cVar3 + (char)*(undefined4 *)(iVar4 + 0x168);
          }
          FUN_8022c2d8();
          if (cVar3 == '\0') {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x160) * 0x30,0,0x30);
            cVar3 = *(char *)(iVar4 + 0x160);
            iVar6 = *(int *)(iVar4 + 0x168) + -1;
            *(byte *)(iVar4 + 0x160) =
                 cVar3 + 1U &
                 ~((char)~((byte)((uint)(cVar3 - iVar6) >> 0x18) |
                          (byte)((uint)(iVar6 - cVar3) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
        }
        else {
          FUN_8022c2d8();
        }
      } while (cVar2 != '\0');
      FUN_80284b24();
      if (*(int *)(iVar4 + 0x8ac) != 0) {
        FUN_8027aca8(iVar5,*(int *)(iVar4 + 0x8ac),*(uint *)(iVar4 + 0x8b4));
      }
      FUN_802789b4();
      (&DAT_80571af0)[iVar5] = 0;
      if (*(code **)(iVar4 + 0x8a4) != (code *)0x0) {
        (**(code **)(iVar4 + 0x8a4))(iVar5,0xffffffff);
      }
    }
  }
  else {
    FUN_80284b24();
    iVar4 = FUN_802799d4();
    (&DAT_8050c960)[bVar1] = (char)iVar4;
    iVar4 = (&DAT_8050b950)[iVar4];
    FUN_802789b4();
    iVar5 = FUN_802592d8(iVar5,-0x7fc703fc,0x10);
    if (iVar5 == 0) {
      *(undefined1 *)(iVar4 + 0x8c1) = 0;
    }
    else {
      *(undefined1 *)(iVar4 + 0x8c1) = 0xfb;
    }
    *(byte *)(iVar4 + 0x8c3) = bVar1;
    *(undefined4 *)(iVar4 + 0x8b8) = 0;
    *(undefined4 *)(iVar4 + 0x8d8) = 1;
    *(undefined4 *)(iVar4 + 0x8bc) = 0;
    *(undefined1 *)(iVar4 + 0x983) = 100;
    *(undefined1 *)(iVar4 + 0x986) = 0;
    *(undefined1 *)(iVar4 + 0x98d) = 0;
    local_b4 = 6000;
    local_b8[0] = 1;
    local_b0 = 0x17;
    local_98 = CONCAT22(local_98._0_2_,6);
    local_84 = FUN_802790ec;
    FUN_80004338((uint)&local_ac,(uint)&local_b4,4);
    FUN_80004338((uint)&local_a8,(uint)local_b8,2);
    local_94 = iVar4 + 0x934;
    local_90 = CONCAT22(local_b8[0],local_90._2_2_);
    local_8c = local_b4;
    local_80 = local_b0;
    local_7c = local_ac;
    local_78 = local_a8;
    local_74 = local_a4;
    local_70 = local_a0;
    local_6c = local_9c;
    local_68 = local_98;
    local_60 = local_90;
    local_5c = local_b4;
    local_58 = local_88;
    local_54 = local_84;
    local_64 = local_94;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar2 = *(char *)(iVar4 + 0x161) - *(char *)(iVar4 + 0x160);
    iVar5 = (int)cVar2;
    if (iVar5 < 0) {
      iVar5 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar4 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar4 + 0x168) + -1 == iVar5) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x161) * 0x30,(uint)&local_80,0x30);
      cVar2 = *(char *)(iVar4 + 0x161);
      iVar5 = *(int *)(iVar4 + 0x168) + -1;
      *(byte *)(iVar4 + 0x161) =
           cVar2 + 1U &
           ~((char)~((byte)((uint)(cVar2 - iVar5) >> 0x18) | (byte)((uint)(iVar5 - cVar2) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    FUN_8023f948();
  }
  FUN_80255a54();
  return;
}



// ===== 80279f48 FUN_80279f48 =====

void FUN_80279f48(int param_1,byte *param_2)

{
  int iVar1;
  
  if ((byte)(&DAT_8050c960)[param_1] < 5) {
    iVar1 = FUN_8027fb80((uint)(byte)(&DAT_8050c960)[param_1],param_2);
    if (iVar1 != 0) {
      FUN_80284b24();
    }
  }
  else {
    FUN_80284b24();
  }
  return;
}



// ===== 80279fb4 FUN_80279fb4 =====

void FUN_80279fb4(int param_1,int param_2,short *param_3)

{
  int iVar1;
  
  iVar1 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  if (param_3 != (short *)0x0) {
    if (param_2 == 1) {
      *param_3 = *(short *)(iVar1 + 0x894) - *(short *)(iVar1 + 0x88e);
      param_3[1] = *(short *)(iVar1 + 0x896) - *(short *)(iVar1 + 0x890);
      param_3[2] = *(short *)(iVar1 + 0x898) - *(short *)(iVar1 + 0x892);
    }
    else if ((param_2 < 1) && (-1 < param_2)) {
      *param_3 = *(short *)(iVar1 + 0x87a) - *(short *)(iVar1 + 0x874);
      param_3[1] = *(short *)(iVar1 + 0x87c) - *(short *)(iVar1 + 0x876);
      param_3[2] = *(short *)(iVar1 + 0x87e) - *(short *)(iVar1 + 0x878);
    }
  }
  FUN_8022c2d8();
  return;
}



// ===== 8027a0b0 FUN_8027a0b0 =====

void FUN_8027a0b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8000443c((int)(&DAT_8050f851 + (param_1 + 10) * 0x46),0,0x46);
  DAT_80571af9 = 1;
  iVar1 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  iVar2 = *(int *)(iVar1 + 0x8bc);
  FUN_8022c2d8();
  if (iVar2 != -1) {
    FUN_8022c2b0();
    if (*(char *)(iVar1 + 0x986) == '\0') {
      *(undefined1 *)(iVar1 + 0x986) = 1;
      FUN_8022c2d8();
      FUN_8027a874(param_1,0,&DAT_8027a08c);
    }
    else {
      FUN_8022c2d8();
    }
  }
  return;
}



// ===== 8027a174 ProbeControllerType =====

/* Provavel WPADProbe(chan, u32* type) do RVL_SDK. Identificacao por assinatura (2 args) e
   constantes, AINDA SEM SIMBOLO CONFIRMADO. Tabela de ponteiros por canal em 0x8050B950; *param_2 =
   byte em +0x8C1; retorno = palavra em +0x8BC; byte +0x8C1 == 253 (WPAD_DEV_NOT_FOUND) => -1;
   palavra +0x8DC == 0 => -2. Codigos WPAD: 0=ok, -1=sem controle, -2=ocupado. Chamado internamente
   por KPADReadControllerSamples em 802ba6c0. */

int ProbeControllerType(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(byte *)(iVar2 + 0x8c1);
  }
  iVar1 = *(int *)(iVar2 + 0x8bc);
  if (iVar1 != -1) {
    if (*(char *)(iVar2 + 0x8c1) == -3) {
      iVar1 = -1;
    }
    else if (*(int *)(iVar2 + 0x8dc) == 0) {
      iVar1 = -2;
    }
  }
  FUN_8022c2d8();
  return iVar1;
}



// ===== 8027a200 FUN_8027a200 =====

undefined4 FUN_8027a200(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_80284b24();
  FUN_8022c2b0();
  uVar1 = *(undefined4 *)((&DAT_8050b950)[param_1] + 0x8a8);
  *(undefined4 *)((&DAT_8050b950)[param_1] + 0x8a8) = param_2;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8027a268 FUN_8027a268 =====

undefined4 FUN_8027a268(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_80284b24();
  FUN_8022c2b0();
  uVar1 = *(undefined4 *)((&DAT_8050b950)[param_1] + 0x8a4);
  *(undefined4 *)((&DAT_8050b950)[param_1] + 0x8a4) = param_2;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8027a2d0 FUN_8027a2d0 =====

undefined4 FUN_8027a2d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_80284b24();
  FUN_8022c2b0();
  uVar1 = *(undefined4 *)((&DAT_8050b950)[param_1] + 0x8a0);
  *(undefined4 *)((&DAT_8050b950)[param_1] + 0x8a0) = param_2;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8027a338 FUN_8027a338 =====

undefined4 FUN_8027a338(int param_1)

{
  undefined4 uVar1;
  
  FUN_8022c2b0();
  uVar1 = *(undefined4 *)((&DAT_8050b950)[param_1] + 0x8b8);
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8027a380 FUN_8027a380 =====

void FUN_8027a380(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  iVar2 = (int)uVar7;
  iVar6 = (&DAT_8050b950)[(int)((ulonglong)uVar7 >> 0x20)];
  FUN_8022c2b0();
  iVar4 = *(int *)(iVar6 + 0x8dc);
  iVar5 = *(int *)(iVar6 + 0x8bc);
  iVar3 = *(int *)(iVar6 + 0x8b8);
  FUN_8022c2d8();
  if ((((iVar5 != -1) && (iVar4 != 0)) && (iVar3 != iVar2)) &&
     (bVar1 = FUN_8027de44((char *)(iVar6 + 0x160),iVar2,(uint)*(byte *)(iVar6 + 0x98e),0), bVar1))
  {
    FUN_8022c2b0();
    *(int *)(iVar6 + 0x8b8) = iVar2;
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 8027a434 FUN_8027a434 =====

void FUN_8027a434(int param_1)

{
  int iVar1;
  
  iVar1 = (&DAT_8050b950)[param_1];
  if (*(code **)(iVar1 + 0x988) != (code *)0x0) {
    (**(code **)(iVar1 + 0x988))();
  }
  *(undefined4 *)(iVar1 + 0x988) = 0;
  *(undefined1 *)(iVar1 + 0x98c) = 0;
  return;
}



// ===== 8027a488 FUN_8027a488 =====

void FUN_8027a488(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  uint local_84;
  undefined4 local_70;
  undefined4 local_58;
  uint local_54;
  undefined4 local_40;
  undefined4 local_30;
  code *local_2c;
  
  uVar6 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = (&DAT_8050b950)[iVar2];
  FUN_8022c2b0();
  iVar4 = *(int *)(iVar5 + 0x8dc);
  iVar3 = *(int *)(iVar5 + 0x8bc);
  cVar1 = *(char *)(iVar5 + 0x98c);
  FUN_8022c2d8();
  if (iVar3 != -1) {
    if ((iVar4 == 0) || (cVar1 != '\0')) {
      iVar3 = -2;
    }
    else {
      FUN_8022c2b0();
      *(undefined1 *)(iVar5 + 0x98c) = 1;
      *(undefined **)(iVar5 + 0x988) = param_3;
      FUN_8022c2d8();
      local_84 = local_84 & 0xffffff;
      local_70 = CONCAT22(local_70._0_2_,1);
      local_58 = 0x15;
      local_54 = local_84;
      local_40 = local_70;
      local_2c = FUN_8027a434;
      local_30 = (int)uVar6;
      FUN_8022c2b0();
      FUN_8022c2b0();
      cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
      iVar3 = (int)cVar1;
      if (iVar3 < 0) {
        iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
      }
      FUN_8022c2d8();
      if (*(int *)(iVar5 + 0x168) + -1 == iVar3) {
        FUN_8022c2d8();
        iVar3 = -2;
        FUN_8022c2b0();
        *(undefined1 *)(iVar5 + 0x98c) = 0;
        *(undefined4 *)(iVar5 + 0x988) = 0;
        FUN_8022c2d8();
      }
      else {
        FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
        FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_58,0x30)
        ;
        cVar1 = *(char *)(iVar5 + 0x161);
        iVar3 = *(int *)(iVar5 + 0x168) + -1;
        *(byte *)(iVar5 + 0x161) =
             cVar1 + 1U &
             ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) | (byte)((uint)(iVar3 - cVar1) >> 0x18)
                      ) >> 7);
        FUN_8022c2d8();
        iVar3 = 0;
      }
    }
  }
  if ((iVar3 != 0) && ((code *)param_3 != (code *)0x0)) {
    (*(code *)param_3)(iVar2,iVar3);
  }
  FUN_80255a50();
  return;
}



// ===== 8027a6a8 FUN_8027a6a8 =====

undefined4 FUN_8027a6a8(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  if (*(int *)(iVar2 + 0x8bc) == -1) {
    FUN_8022c2d8();
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_80289434();
    FUN_8022c2d8();
    if ((char)uVar1 < '\0') {
      uVar1 = 0xffffffff;
    }
    else {
      *param_2 = (char)uVar1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 8027a740 FUN_8027a740 =====

void FUN_8027a740(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  if (*(int *)(iVar1 + 0x8bc) == -1) {
    FUN_8022c2d8();
  }
  else if ((DAT_80571afc == 0) && ((param_2 != 0 || (*(int *)(iVar1 + 0x8d4) != 1)))) {
    FUN_8022c2d8();
  }
  else if (((param_2 == 0) && (*(int *)(iVar1 + 0x8d4) == 0)) ||
          ((param_2 == 1 && (*(int *)(iVar1 + 0x8d4) == 1)))) {
    FUN_8022c2d8();
  }
  else {
    *(uint *)(iVar1 + 0x8d4) = (-param_2 | param_2) >> 0x1f;
    *(undefined4 *)(iVar1 + 0x8d0) = 1;
    FUN_8022c2d8();
  }
  return;
}



// ===== 8027a80c FUN_8027a80c =====

void FUN_8027a80c(undefined4 param_1)

{
  FUN_8022c2b0();
  DAT_80571afc = param_1;
  FUN_8022c2d8();
  return;
}



// ===== 8027a840 FUN_8027a840 =====

undefined4 FUN_8027a840(void)

{
  undefined4 uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_80571afc;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8027a874 FUN_8027a874 =====

void FUN_8027a874(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 local_74;
  undefined4 local_60;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_30;
  code *local_1c;
  
  uVar7 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar5 = (&DAT_8050b950)[iVar3];
  FUN_8022c2b0();
  uVar6 = *(uint *)(iVar5 + 0x8bc);
  iVar4 = *(int *)(iVar5 + 0x8dc);
  FUN_8022c2d8();
  if (uVar6 != 0xffffffff) {
    if (iVar4 == 0) {
      uVar6 = 0xfffffffe;
    }
    else {
      local_60 = CONCAT22(local_60._0_2_,1);
      local_74 = CONCAT13((char)((int)uVar7 << 4),local_74._1_3_);
      local_48 = 0x11;
      local_44 = local_74;
      local_30 = local_60;
      local_1c = (code *)param_3;
      FUN_8022c2b0();
      FUN_8022c2b0();
      cVar2 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
      iVar4 = (int)cVar2;
      if (iVar4 < 0) {
        iVar4 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar5 + 0x168));
      }
      FUN_8022c2d8();
      bVar1 = *(int *)(iVar5 + 0x168) + -1 != iVar4;
      if (bVar1) {
        FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
        FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_48,0x30)
        ;
        cVar2 = *(char *)(iVar5 + 0x161);
        iVar4 = *(int *)(iVar5 + 0x168) + -1;
        *(byte *)(iVar5 + 0x161) =
             cVar2 + 1U &
             ~((char)~((byte)((uint)(cVar2 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar2) >> 0x18)
                      ) >> 7);
        FUN_8022c2d8();
      }
      else {
        FUN_8022c2d8();
      }
      uVar6 = (uint)bVar1;
      uVar6 = ~((int)(-uVar6 | uVar6) >> 0x1f) & 0xfffffffe;
    }
  }
  if ((uVar6 != 0) && ((code *)param_3 != (code *)0x0)) {
    (*(code *)param_3)(iVar3,uVar6);
  }
  FUN_80255a54();
  return;
}



// ===== 8027aa5c FUN_8027aa5c =====

uint FUN_8027aa5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined *param_9)

{
  undefined1 uVar1;
  int iVar2;
  char cVar5;
  uint uVar3;
  uint uVar4;
  undefined8 extraout_f1;
  
  cVar5 = FUN_80273734();
  if (cVar5 == '\0') {
    FUN_8022c2b0();
    uVar1 = DAT_80571afa;
    iVar2 = -DAT_80571afc;
    uVar3 = (uint)DAT_80571afc >> 0x18;
    FUN_8022c2d8();
    uVar4 = FUN_80275420(uVar1);
    uVar3 = FUN_80275370((byte)((byte)((uint)iVar2 >> 0x18) | (byte)uVar3) >> 7);
    uVar3 = uVar4 & 1 & uVar3;
    if (uVar3 == 0) {
      if (param_9 != (undefined *)0x0) {
        (*(code *)param_9)(2);
      }
    }
    else {
      FUN_80274aa4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 8027ab08 FUN_8027ab08 =====

void FUN_8027ab08(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_8022c2b0();
  iVar5 = (&DAT_8050b950)[param_1];
  uVar2 = countLeadingZeros((uint)*(byte *)(iVar5 + 0x8c8));
  iVar3 = iVar5 + (uVar2 >> 5 & 0xff) * 0x60;
  cVar1 = *(char *)(iVar3 + 0xc9);
  uVar2 = iVar3 + 0xa0;
  if (cVar1 == -2) {
LAB_8027abf8:
    FUN_80004338(param_2,uVar2,0x2a);
  }
  else {
    if (cVar1 < -2) {
      if (cVar1 == -7) goto LAB_8027abf8;
    }
    else if (cVar1 == '\0') {
      uVar4 = *(uint *)(iVar5 + 0x8b8);
      if (uVar4 < 3) {
        FUN_80004338(param_2,uVar2,0x2a);
      }
      else if (uVar4 - 3 < 3) {
        FUN_80004338(param_2,uVar2,0x32);
      }
      else if (uVar4 - 6 < 3) {
        FUN_80004338(param_2,uVar2,0x36);
      }
      else {
        FUN_80004338(param_2,uVar2,0x5a);
      }
      goto LAB_8027ac84;
    }
    uVar2 = *(uint *)(iVar5 + 0x8b8);
    if (uVar2 < 3) {
      FUN_8000443c(param_2,0,0x2a);
    }
    else if (uVar2 - 3 < 3) {
      FUN_8000443c(param_2,0,0x32);
    }
    else if (uVar2 - 6 < 3) {
      FUN_8000443c(param_2,0,0x36);
    }
    else {
      FUN_8000443c(param_2,0,0x5a);
    }
    *(undefined1 *)(param_2 + 0x29) = *(undefined1 *)(iVar3 + 0xc9);
  }
LAB_8027ac84:
  FUN_8022c2d8();
  return;
}



// ===== 8027aca8 FUN_8027aca8 =====

void FUN_8027aca8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a08();
  iVar3 = (int)uVar10;
  FUN_80284b24();
  FUN_8022c2b0();
  iVar8 = (&DAT_8050b950)[(int)((ulonglong)uVar10 >> 0x20)];
  uVar9 = 0xfc;
  if (*(int *)(iVar8 + 0x8bc) == -1) {
    uVar9 = 0xff;
  }
  uVar1 = *(uint *)(iVar8 + 0x8b8);
  if (uVar1 < 3) {
    iVar7 = 0x2a;
  }
  else if (uVar1 - 3 < 3) {
    iVar7 = 0x32;
  }
  else {
    iVar7 = 0x5a;
    if (uVar1 - 6 < 3) {
      iVar7 = 0x36;
    }
  }
  if (iVar3 == 0) goto LAB_8027ae00;
  FUN_8000443c(iVar3,0,iVar7 * param_3);
  iVar4 = 0;
  if (param_3 != 0) {
    uVar1 = param_3 >> 3;
    uVar2 = param_3;
    if (uVar1 != 0) {
      do {
        *(undefined1 *)(iVar3 + iVar4 + 0x29) = uVar9;
        iVar5 = iVar4 + iVar7 + iVar7;
        *(undefined1 *)(iVar3 + iVar4 + iVar7 + 0x29) = uVar9;
        iVar4 = iVar5 + iVar7;
        *(undefined1 *)(iVar3 + iVar5 + 0x29) = uVar9;
        iVar5 = iVar4 + iVar7;
        *(undefined1 *)(iVar3 + iVar4 + 0x29) = uVar9;
        iVar4 = iVar5 + iVar7;
        *(undefined1 *)(iVar3 + iVar5 + 0x29) = uVar9;
        iVar5 = iVar4 + iVar7;
        *(undefined1 *)(iVar3 + iVar4 + 0x29) = uVar9;
        iVar6 = iVar5 + iVar7;
        *(undefined1 *)(iVar3 + iVar5 + 0x29) = uVar9;
        iVar4 = iVar6 + iVar7;
        *(undefined1 *)(iVar3 + iVar6 + 0x29) = uVar9;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      uVar2 = param_3 & 7;
      if (uVar2 == 0) goto LAB_8027adf4;
    }
    do {
      iVar5 = iVar3 + iVar4;
      iVar4 = iVar4 + iVar7;
      *(undefined1 *)(iVar5 + 0x29) = uVar9;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
LAB_8027adf4:
  *(undefined4 *)(iVar8 + 0x8b0) = 0xffffffff;
  *(uint *)(iVar8 + 0x8b4) = param_3;
LAB_8027ae00:
  *(int *)(iVar8 + 0x8ac) = iVar3;
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}



// ===== 8027ae24 FUN_8027ae24 =====

void FUN_8027ae24(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar3 + 0x8c8));
  iVar2 = iVar3 + (uVar1 >> 5 & 0xff) * 0x60;
  if ((*(ushort *)(iVar2 + 0xa0) & 3) == 3) {
    *(ushort *)(iVar2 + 0xa0) = *(ushort *)(iVar2 + 0xa0) & 0xfffd;
  }
  if ((*(ushort *)(iVar2 + 0xa0) & 0xc) == 0xc) {
    *(ushort *)(iVar2 + 0xa0) = *(ushort *)(iVar2 + 0xa0) & 0xfffb;
  }
  if (*(int *)(iVar3 + 0x8b8) - 6U < 3) {
    if ((*(ushort *)(iVar2 + 0xca) & 0x8002) == 0x8002) {
      *(ushort *)(iVar2 + 0xca) = *(ushort *)(iVar2 + 0xca) & 0x7fff;
    }
    if ((*(ushort *)(iVar2 + 0xca) & 0x4001) == 0x4001) {
      *(ushort *)(iVar2 + 0xca) = *(ushort *)(iVar2 + 0xca) & 0xbfff;
    }
  }
  FUN_8022c2d8();
  return;
}



// ===== 8027aee8 FUN_8027aee8 =====

void FUN_8027aee8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar5 + 0x8c8));
  iVar2 = iVar5 + (uVar1 >> 5 & 0xff) * 0x60;
  uVar1 = iVar2 + 0xa0;
  if (*(int *)(iVar5 + 0x8ac) != 0) {
    uVar3 = *(int *)(iVar5 + 0x8b0) + 1;
    *(uint *)(iVar5 + 0x8b0) = uVar3;
    if (*(uint *)(iVar5 + 0x8b4) <= uVar3) {
      *(undefined4 *)(iVar5 + 0x8b0) = 0;
    }
    uVar3 = *(uint *)(iVar5 + 0x8b8);
    if (uVar3 < 3) {
      FUN_80004338(*(int *)(iVar5 + 0x8ac) + *(int *)(iVar5 + 0x8b0) * 0x2a,uVar1,0x2a);
    }
    else if (uVar3 - 3 < 3) {
      iVar4 = 0x2a;
      if (*(char *)(iVar2 + 0xc9) == '\0') {
        iVar4 = 0x32;
      }
      FUN_80004338(*(int *)(iVar5 + 0x8ac) + *(int *)(iVar5 + 0x8b0) * 0x32,uVar1,iVar4);
    }
    else if (uVar3 - 6 < 3) {
      iVar4 = 0x2a;
      if (*(char *)(iVar2 + 0xc9) == '\0') {
        iVar4 = 0x36;
      }
      FUN_80004338(*(int *)(iVar5 + 0x8ac) + *(int *)(iVar5 + 0x8b0) * 0x36,uVar1,iVar4);
    }
    else {
      iVar4 = 0x2a;
      if (*(char *)(iVar2 + 0xc9) == '\0') {
        iVar4 = 0x5a;
      }
      FUN_80004338(*(int *)(iVar5 + 0x8ac) + *(int *)(iVar5 + 0x8b0) * 0x5a,uVar1,iVar4);
    }
  }
  if (*(code **)(iVar5 + 0x8a8) != (code *)0x0) {
    (**(code **)(iVar5 + 0x8a8))(param_1);
  }
  *(short *)(iVar5 + 0x984) = *(short *)(iVar5 + 0x984) + 1;
  FUN_8022c2d8();
  return;
}



// ===== 8027b068 FUN_8027b068 =====

undefined4 FUN_8027b068(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  uVar2 = *(undefined4 *)(iVar1 + 0x83c);
  FUN_8022c2d8();
  return uVar2;
}



// ===== 8027b0ac FUN_8027b0ac =====

void FUN_8027b0ac(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 local_5f8;
  undefined1 local_5f7;
  undefined1 local_5f6;
  undefined1 local_5f5;
  undefined1 local_5f4;
  undefined1 local_5f3;
  undefined1 local_5f2;
  undefined1 local_5f1;
  undefined1 local_5f0;
  undefined1 local_5ef;
  undefined1 local_5ee [2];
  undefined4 local_5ec;
  undefined4 local_5e8;
  undefined4 local_5e4;
  undefined4 local_5e0;
  undefined4 local_5dc;
  undefined4 local_5d8;
  undefined1 local_5d4;
  undefined1 local_5d3;
  undefined1 local_5d2;
  undefined1 local_5d1;
  undefined1 local_5d0;
  undefined1 local_5cf;
  undefined1 local_5ce;
  undefined4 local_5c8;
  undefined4 local_5c4;
  undefined4 local_5c0;
  undefined4 local_5bc;
  undefined4 local_5b8;
  undefined4 local_5b4;
  undefined4 local_5b0;
  undefined4 local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  code *local_59c;
  undefined4 local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  undefined4 local_580;
  undefined4 local_57c;
  undefined4 local_578;
  undefined4 local_574;
  undefined4 local_570;
  code *local_56c;
  undefined4 local_568;
  uint local_564;
  undefined4 local_560;
  undefined4 local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 local_54c;
  undefined4 local_548;
  undefined4 local_544;
  undefined4 local_540;
  code *local_53c;
  undefined4 local_538;
  uint local_534;
  undefined4 local_530;
  undefined4 local_52c;
  undefined4 local_528;
  undefined4 local_524;
  undefined4 local_520;
  undefined4 local_51c;
  undefined4 local_518;
  undefined4 local_514;
  undefined4 local_510;
  code *local_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  undefined4 local_4e4;
  undefined4 local_4e0;
  code *local_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  undefined4 local_4b8;
  undefined4 local_4b4;
  undefined4 local_4b0;
  code *local_4ac;
  undefined4 local_4a8;
  uint local_4a4;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  code *local_47c;
  undefined4 local_478;
  uint local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450;
  code *local_44c;
  undefined4 local_448;
  uint local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  uint local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  uint local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  code *local_1dc;
  undefined4 local_1d8;
  uint local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  code *local_1ac;
  undefined4 local_1a8;
  uint local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  uint local_174;
  undefined4 local_170;
  undefined4 local_16c;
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
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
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
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar8 = FUN_80255a04();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  iVar6 = (int)uVar8;
  local_5d4 = DAT_805772c8;
  iVar7 = (&DAT_8050b950)[iVar3];
  local_5d3 = DAT_805772c9;
  local_5d2 = DAT_805772ca;
  local_5d1 = DAT_805772cb;
  local_5d0 = DAT_805772cc;
  local_5cf = DAT_805772cd;
  local_5ce = DAT_805772ce;
  FUN_8022c2b0();
  iVar4 = *(int *)(iVar7 + 0x83c);
  iVar2 = *(int *)(iVar7 + 0x8bc);
  iVar5 = *(int *)(iVar7 + 0x8dc);
  FUN_8022c2d8();
  if (iVar2 != -1) {
    if (iVar5 == 0) {
      iVar2 = -2;
    }
    else if (iVar6 == 0) {
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar1;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (iVar6 + 5U <= *(int *)(iVar7 + 0x168) - 1U) {
          local_70 = CONCAT22(local_70._0_2_,1);
          local_84 = CONCAT13(4,local_84._1_3_);
          local_88 = 0x19;
          local_5c = 0;
          local_58 = 0x19;
          local_54 = local_84;
          local_50 = local_80;
          local_4c = local_7c;
          local_48 = local_78;
          local_44 = local_74;
          local_40 = local_70;
          local_3c = local_6c;
          local_38 = local_68;
          local_34 = local_64;
          local_30 = local_60;
          local_2c = 0;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_58,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_5ee[0] = 1;
          local_5d8 = 0x4a20001;
          local_5ef = 1;
          local_b8 = 0x16;
          local_a0 = CONCAT22(local_a0._0_2_,0x15);
          local_8c = 0;
          FUN_80004338((uint)&local_b4,(uint)&local_5d8,4);
          FUN_80004338((uint)&local_b0,(uint)&local_5ef,1);
          FUN_80004338((int)&local_b0 + 1,(uint)local_5ee,1);
          local_e8 = local_b8;
          local_e4 = local_b4;
          local_e0 = local_b0;
          local_dc = local_ac;
          local_d8 = local_a8;
          local_d4 = local_a4;
          local_d0 = local_a0;
          local_cc = local_9c;
          local_c8 = local_98;
          local_c4 = local_94;
          local_c0 = local_90;
          local_bc = local_8c;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_e8,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_5f0 = 0;
          local_5dc = 0x4a20009;
          local_5f1 = 1;
          local_118 = 0x16;
          local_100 = CONCAT22(local_100._0_2_,0x15);
          local_ec = 0;
          FUN_80004338((uint)&local_114,(uint)&local_5dc,4);
          FUN_80004338((uint)&local_110,(uint)&local_5f1,1);
          FUN_80004338((int)&local_110 + 1,(uint)&local_5f0,1);
          local_148 = local_118;
          local_144 = local_114;
          local_140 = local_110;
          local_13c = local_10c;
          local_138 = local_108;
          local_134 = local_104;
          local_130 = local_100;
          local_12c = local_fc;
          local_128 = local_f8;
          local_124 = local_f4;
          local_120 = local_f0;
          local_11c = local_ec;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_148,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_190 = CONCAT22(local_190._0_2_,1);
          local_1a4 = local_1a4 & 0xffffff;
          local_1a8 = 0x14;
          local_17c = 0;
          local_178 = 0x14;
          local_174 = local_1a4;
          local_170 = local_1a0;
          local_16c = local_19c;
          local_168 = local_198;
          local_164 = local_194;
          local_160 = local_190;
          local_15c = local_18c;
          local_158 = local_188;
          local_154 = local_184;
          local_150 = local_180;
          local_14c = 0;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_178,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_1f0 = CONCAT22(local_1f0._0_2_,1);
          local_204 = local_204 & 0xffffff;
          local_208 = 0x15;
          local_1e0 = 0;
          local_1d8 = 0x15;
          local_1d4 = local_204;
          local_1d0 = local_200;
          local_1cc = local_1fc;
          local_1c8 = local_1f8;
          local_1c4 = local_1f4;
          local_1c0 = local_1f0;
          local_1bc = local_1ec;
          local_1b8 = local_1e8;
          local_1b4 = local_1e4;
          local_1b0 = 0;
          local_1dc = (code *)param_3;
          local_1ac = (code *)param_3;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_1d8,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          FUN_8022c2d8();
          goto LAB_8027c6b0;
        }
        iVar2 = -2;
        FUN_8022c2d8();
      }
    }
    else if (iVar6 == 3) {
      local_550 = CONCAT22(local_550._0_2_,1);
      local_564 = local_564 & 0xffffff;
      local_568 = 0x19;
      local_538 = 0x19;
      local_534 = local_564;
      local_530 = local_560;
      local_52c = local_55c;
      local_528 = local_558;
      local_524 = local_554;
      local_520 = local_550;
      local_51c = local_54c;
      local_518 = local_548;
      local_514 = local_544;
      local_510 = local_540;
      local_53c = (code *)param_3;
      local_50c = (code *)param_3;
      FUN_8022c2b0();
      FUN_8022c2b0();
      cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
      iVar6 = (int)cVar1;
      if (iVar6 < 0) {
        iVar6 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
      }
      FUN_8022c2d8();
      if (*(int *)(iVar7 + 0x168) + -1 != iVar6) {
        FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
        FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_538,0x30
                    );
        cVar1 = *(char *)(iVar7 + 0x161);
        iVar3 = *(int *)(iVar7 + 0x168) + -1;
        *(byte *)(iVar7 + 0x161) =
             cVar1 + 1U &
             ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) | (byte)((uint)(iVar3 - cVar1) >> 0x18)
                      ) >> 7);
        FUN_8022c2d8();
        goto LAB_8027c6b0;
      }
      FUN_8022c2d8();
      iVar2 = -2;
    }
    else if (iVar6 < 3) {
      if (iVar6 == 1) {
LAB_8027b888:
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar1;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (iVar6 + 7U <= *(int *)(iVar7 + 0x168) - 1U) {
          local_250 = CONCAT22(local_250._0_2_,1);
          local_264 = CONCAT13(4,local_264._1_3_);
          local_268 = 0x14;
          local_23c = 0;
          local_238 = 0x14;
          local_234 = local_264;
          local_230 = local_260;
          local_22c = local_25c;
          local_228 = local_258;
          local_224 = local_254;
          local_220 = local_250;
          local_21c = local_24c;
          local_218 = local_248;
          local_214 = local_244;
          local_210 = local_240;
          local_20c = 0;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_238,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_2b0 = CONCAT22(local_2b0._0_2_,1);
          local_2c4 = CONCAT13(4,local_2c4._1_3_);
          local_2c8 = 0x19;
          local_29c = 0;
          local_298 = 0x19;
          local_294 = local_2c4;
          local_290 = local_2c0;
          local_28c = local_2bc;
          local_288 = local_2b8;
          local_284 = local_2b4;
          local_280 = local_2b0;
          local_27c = local_2ac;
          local_278 = local_2a8;
          local_274 = local_2a4;
          local_270 = local_2a0;
          local_26c = 0;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_298,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_5f2 = 1;
          local_5e0 = 0x4a20009;
          local_5f3 = 1;
          local_2f8 = 0x16;
          local_2e0 = CONCAT22(local_2e0._0_2_,0x15);
          local_2cc = 0;
          FUN_80004338((uint)&local_2f4,(uint)&local_5e0,4);
          FUN_80004338((uint)&local_2f0,(uint)&local_5f3,1);
          FUN_80004338((int)&local_2f0 + 1,(uint)&local_5f2,1);
          local_328 = local_2f8;
          local_324 = local_2f4;
          local_320 = local_2f0;
          local_31c = local_2ec;
          local_318 = local_2e8;
          local_314 = local_2e4;
          local_310 = local_2e0;
          local_30c = local_2dc;
          local_308 = local_2d8;
          local_304 = local_2d4;
          local_300 = local_2d0;
          local_2fc = local_2cc;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_328,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_5f4 = 0x80;
          local_5e4 = 0x4a20001;
          local_5f5 = 1;
          local_358 = 0x16;
          local_340 = CONCAT22(local_340._0_2_,0x15);
          local_32c = 0;
          FUN_80004338((uint)&local_354,(uint)&local_5e4,4);
          FUN_80004338((uint)&local_350,(uint)&local_5f5,1);
          FUN_80004338((int)&local_350 + 1,(uint)&local_5f4,1);
          local_388 = local_358;
          local_384 = local_354;
          local_380 = local_350;
          local_37c = local_34c;
          local_378 = local_348;
          local_374 = local_344;
          local_370 = local_340;
          local_36c = local_33c;
          local_368 = local_338;
          local_364 = local_334;
          local_360 = local_330;
          local_35c = local_32c;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_388,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_5d0 = DAT_80571afa;
          local_5e8 = 0x4a20001;
          local_5f6 = 7;
          local_3e8 = 0x16;
          local_3d0 = CONCAT22(local_3d0._0_2_,0x15);
          local_3bc = 0;
          FUN_80004338((uint)&local_3e4,(uint)&local_5e8,4);
          FUN_80004338((uint)&local_3e0,(uint)&local_5f6,1);
          FUN_80004338((int)&local_3e0 + 1,(uint)&local_5d4,7);
          local_3b8 = local_3e8;
          local_3b4 = local_3e4;
          local_3b0 = local_3e0;
          local_3ac = local_3dc;
          local_3a8 = local_3d8;
          local_3a4 = local_3d4;
          local_3a0 = local_3d0;
          local_39c = local_3cc;
          local_398 = local_3c8;
          local_394 = local_3c4;
          local_390 = local_3c0;
          local_38c = local_3bc;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_3b8,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_430 = CONCAT22(local_430._0_2_,1);
          local_444 = local_444 & 0xffffff;
          local_448 = 0x19;
          local_41c = 0;
          local_418 = 0x19;
          local_414 = local_444;
          local_410 = local_440;
          local_40c = local_43c;
          local_408 = local_438;
          local_404 = local_434;
          local_400 = local_430;
          local_3fc = local_42c;
          local_3f8 = local_428;
          local_3f4 = local_424;
          local_3f0 = local_420;
          local_3ec = 0;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_418,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_490 = CONCAT22(local_490._0_2_,1);
          local_4a4 = local_4a4 & 0xffffff;
          local_4a8 = 0x15;
          local_480 = 0;
          local_478 = 0x15;
          local_474 = local_4a4;
          local_470 = local_4a0;
          local_46c = local_49c;
          local_468 = local_498;
          local_464 = local_494;
          local_460 = local_490;
          local_45c = local_48c;
          local_458 = local_488;
          local_454 = local_484;
          local_450 = 0;
          local_47c = (code *)param_3;
          local_44c = (code *)param_3;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar3 = (int)cVar1;
          if (iVar3 < 0) {
            iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar3) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_478,
                         0x30);
            cVar1 = *(char *)(iVar7 + 0x161);
            iVar3 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar1 + 1U &
                 ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                          (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          FUN_8022c2d8();
          goto LAB_8027c6b0;
        }
        iVar2 = -2;
        FUN_8022c2d8();
      }
      else if (0 < iVar6) {
        local_4f0 = CONCAT22(local_4f0._0_2_,1);
        local_504 = CONCAT13(4,local_504._1_3_);
        local_508 = 0x19;
        local_4d8 = 0x19;
        local_4d4 = local_504;
        local_4d0 = local_500;
        local_4cc = local_4fc;
        local_4c8 = local_4f8;
        local_4c4 = local_4f4;
        local_4c0 = local_4f0;
        local_4bc = local_4ec;
        local_4b8 = local_4e8;
        local_4b4 = local_4e4;
        local_4b0 = local_4e0;
        local_4dc = (code *)param_3;
        local_4ac = (code *)param_3;
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar1;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (*(int *)(iVar7 + 0x168) + -1 != iVar6) {
          FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
          FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_4d8,
                       0x30);
          cVar1 = *(char *)(iVar7 + 0x161);
          iVar3 = *(int *)(iVar7 + 0x168) + -1;
          *(byte *)(iVar7 + 0x161) =
               cVar1 + 1U &
               ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                        (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
          FUN_8022c2d8();
          goto LAB_8027c6b0;
        }
        FUN_8022c2d8();
        iVar2 = -2;
      }
    }
    else {
      if (iVar6 == 5) goto LAB_8027b888;
      if (iVar6 < 5) {
        local_5ec = 0x4a20008;
        local_5f7 = 1;
        local_5f8 = 1;
        local_598 = 0x16;
        local_580 = CONCAT22(local_580._0_2_,0x15);
        local_56c = (code *)param_3;
        FUN_80004338((uint)&local_594,(uint)&local_5ec,4);
        FUN_80004338((uint)&local_590,(uint)&local_5f8,1);
        FUN_80004338((int)&local_590 + 1,(uint)&local_5f7,1);
        local_5c8 = local_598;
        local_5c4 = local_594;
        local_5c0 = local_590;
        local_5bc = local_58c;
        local_5b8 = local_588;
        local_5b4 = local_584;
        local_5b0 = local_580;
        local_5ac = local_57c;
        local_5a8 = local_578;
        local_5a4 = local_574;
        local_5a0 = local_570;
        local_59c = local_56c;
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar1 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar1;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (*(int *)(iVar7 + 0x168) + -1 != iVar6) {
          FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
          FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_5c8,
                       0x30);
          cVar1 = *(char *)(iVar7 + 0x161);
          iVar3 = *(int *)(iVar7 + 0x168) + -1;
          *(byte *)(iVar7 + 0x161) =
               cVar1 + 1U &
               ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) |
                        (byte)((uint)(iVar3 - cVar1) >> 0x18)) >> 7);
          FUN_8022c2d8();
          goto LAB_8027c6b0;
        }
        FUN_8022c2d8();
        iVar2 = -2;
      }
    }
  }
  if ((code *)param_3 != (code *)0x0) {
    (*(code *)param_3)(iVar3,iVar2);
  }
LAB_8027c6b0:
  FUN_80255a50();
  return;
}



// ===== 8027c6c8 FUN_8027c6c8 =====

undefined1 FUN_8027c6c8(void)

{
  undefined1 uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_80571afa;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8027c6fc FUN_8027c6fc =====

void FUN_8027c6fc(uint param_1)

{
  uint uVar1;
  
  FUN_8022c2b0();
  uVar1 = param_1;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  DAT_80571afa = (undefined1)uVar1;
  if (0x7e < param_1) {
    DAT_80571afa = 0x7f;
  }
  FUN_8022c2d8();
  return;
}



// ===== 8027c74c FUN_8027c74c =====

void FUN_8027c74c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_802559f8();
  FUN_8022c2b0();
  FUN_80286d58();
  FUN_8022c2b0();
  FUN_8022c2d8();
  iVar4 = (&DAT_8050b950)[iVar2];
  FUN_8022c2b0();
  iVar3 = *(int *)(iVar4 + 0x8bc);
  cVar1 = *(char *)(iVar4 + 0x8c3);
  FUN_8022c2d8();
  if (iVar3 != -1) {
    FUN_802894b4(cVar1);
  }
  iVar2 = (&DAT_8050b950)[iVar2];
  FUN_8022c2b0();
  iVar3 = *(int *)(iVar2 + 0x8bc);
  cVar1 = *(char *)(iVar2 + 0x8c3);
  FUN_8022c2d8();
  if (iVar3 != -1) {
    FUN_80289510(cVar1);
  }
  FUN_8028956c();
  FUN_8022c2d8();
  FUN_80255a44();
  return;
}



// ===== 8027c884 FUN_8027c884 =====

undefined4 FUN_8027c884(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  iVar2 = *(int *)(iVar3 + 0x8bc);
  iVar3 = *(int *)(iVar3 + 0x8dc);
  FUN_8022c2d8();
  if (((iVar2 == -1) || (iVar3 == 0)) || (iVar2 = FUN_8027c74c(), iVar2 != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8027c908 FUN_8027c908 =====

void FUN_8027c908(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar5 = FUN_80255a08();
  iVar4 = (&DAT_8050b950)[(int)((ulonglong)uVar5 >> 0x20)];
  FUN_8022c2b0();
  iVar3 = *(int *)(iVar4 + 0x8bc);
  iVar2 = *(int *)(iVar4 + 0x8dc);
  FUN_8022c2d8();
  if (((iVar3 != -1) && (iVar2 != 0)) && (iVar2 = FUN_8027c74c(), iVar2 == 0)) {
    local_60 = CONCAT22(local_60._0_2_,0x15);
    local_74 = CONCAT13((char)(param_3 << 3),local_74._1_3_);
    local_4c = 0;
    FUN_80004338((int)&local_74 + 1,(uint)uVar5,param_3);
    local_48 = 0x18;
    local_44 = local_74;
    local_40 = local_70;
    local_3c = local_6c;
    local_38 = local_68;
    local_34 = local_64;
    local_30 = local_60;
    local_2c = local_5c;
    local_28 = local_58;
    local_24 = local_54;
    local_20 = local_50;
    local_1c = local_4c;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar4 + 0x161) - *(char *)(iVar4 + 0x160);
    iVar2 = (int)cVar1;
    if (iVar2 < 0) {
      iVar2 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar4 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar4 + 0x168) + -1 == iVar2) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x161) * 0x30,(uint)&local_48,0x30);
      cVar1 = *(char *)(iVar4 + 0x161);
      iVar2 = *(int *)(iVar4 + 0x168) + -1;
      *(byte *)(iVar4 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar2) >> 0x18) | (byte)((uint)(iVar2 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
      FUN_8022c2b0();
      *(char *)(iVar4 + 0x8cf) = *(char *)(iVar4 + 0x8cf) + '\x01';
      FUN_8022c2d8();
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8027cb18 FUN_8027cb18 =====

undefined1 FUN_8027cb18(void)

{
  return DAT_80571b01;
}



// ===== 8027cb20 FUN_8027cb20 =====

undefined4 FUN_8027cb20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  uVar2 = *(undefined4 *)(iVar1 + 0x838);
  FUN_8022c2d8();
  return uVar2;
}



// ===== 8027cb94 FUN_8027cb94 =====

void FUN_8027cb94(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 local_468;
  undefined1 local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 local_464;
  undefined1 local_463;
  undefined1 local_462;
  undefined1 local_461;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450 [2];
  undefined4 local_448;
  uint local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  code *local_41c;
  undefined4 local_418;
  uint local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  code *local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined1 *local_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined1 *local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  uint local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  code *local_11c;
  undefined4 local_118;
  uint local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  code *local_ec;
  undefined4 local_e8;
  uint local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 *local_bc;
  undefined4 local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 *local_8c;
  undefined4 local_88;
  uint local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar9 = FUN_80255a00();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  iVar7 = (&DAT_8050b950)[iVar6];
  FUN_8022c2b0();
  iVar5 = *(int *)(iVar7 + 0x838);
  bVar1 = *(byte *)(iVar7 + 0x8cc);
  iVar4 = *(int *)(iVar7 + 0x8bc);
  iVar8 = *(int *)(iVar7 + 0x8dc);
  FUN_8022c2d8();
  if (iVar4 != -1) {
    if (iVar8 == 0) {
      iVar4 = -2;
    }
    else if ((uint)uVar9 == 0) {
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar4 = (int)cVar2;
        if (iVar4 < 0) {
          iVar4 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (iVar4 + 3U <= *(int *)(iVar7 + 0x168) - 1U) {
          local_70 = CONCAT22(local_70._0_2_,1);
          *(undefined1 *)(iVar7 + 0x8cc) = 0;
          local_84 = local_84 & 0xffffff;
          local_88 = 0x13;
          local_5c = 0;
          local_58 = 0x13;
          local_54 = local_84;
          local_50 = local_80;
          local_4c = local_7c;
          local_48 = local_78;
          local_44 = local_74;
          local_40 = local_70;
          local_3c = local_6c;
          local_38 = local_68;
          local_34 = local_64;
          local_30 = local_60;
          local_2c = 0;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar6 = (int)cVar2;
          if (iVar6 < 0) {
            iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_58,
                         0x30);
            cVar2 = *(char *)(iVar7 + 0x161);
            iVar6 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar2 + 1U &
                 ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                          (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_d0 = CONCAT22(local_d0._0_2_,1);
          local_e4 = local_e4 & 0xffffff;
          local_e8 = 0x1a;
          local_bc = &LAB_8027cb64;
          local_b8 = 0x1a;
          local_b4 = local_e4;
          local_b0 = local_e0;
          local_ac = local_dc;
          local_a8 = local_d8;
          local_a4 = local_d4;
          local_a0 = local_d0;
          local_9c = local_cc;
          local_98 = local_c8;
          local_94 = local_c4;
          local_90 = local_c0;
          local_8c = &LAB_8027cb64;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar6 = (int)cVar2;
          if (iVar6 < 0) {
            iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_b8,
                         0x30);
            cVar2 = *(char *)(iVar7 + 0x161);
            iVar6 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar2 + 1U &
                 ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                          (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          local_130 = CONCAT22(local_130._0_2_,1);
          local_144 = local_144 & 0xffffff;
          local_148 = 0x15;
          local_120 = 0;
          local_118 = 0x15;
          local_114 = local_144;
          local_110 = local_140;
          local_10c = local_13c;
          local_108 = local_138;
          local_104 = local_134;
          local_100 = local_130;
          local_fc = local_12c;
          local_f8 = local_128;
          local_f4 = local_124;
          local_f0 = 0;
          local_11c = (code *)param_3;
          local_ec = (code *)param_3;
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
          iVar6 = (int)cVar2;
          if (iVar6 < 0) {
            iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
          }
          FUN_8022c2d8();
          if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
            FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_118,
                         0x30);
            cVar2 = *(char *)(iVar7 + 0x161);
            iVar6 = *(int *)(iVar7 + 0x168) + -1;
            *(byte *)(iVar7 + 0x161) =
                 cVar2 + 1U &
                 ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                          (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
          FUN_8022c2d8();
          goto LAB_8027dbf8;
        }
        iVar4 = -2;
        FUN_8022c2d8();
      }
    }
    else if ((uint)uVar9 != (uint)bVar1) {
      FUN_8022c2b0();
      FUN_8022c2b0();
      cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
      iVar4 = (int)cVar2;
      if (iVar4 < 0) {
        iVar4 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
      }
      FUN_8022c2d8();
      if (iVar4 + 8U <= *(int *)(iVar7 + 0x168) - 1U) {
        local_190 = CONCAT22(local_190._0_2_,1);
        *(char *)(iVar7 + 0x8cc) = (char)uVar9;
        local_1a4 = CONCAT13(4,local_1a4._1_3_);
        local_1a8 = 0x13;
        local_17c = 0;
        local_178 = 0x13;
        local_174 = local_1a4;
        local_170 = local_1a0;
        local_16c = local_19c;
        local_168 = local_198;
        local_164 = local_194;
        local_160 = local_190;
        local_15c = local_18c;
        local_158 = local_188;
        local_154 = local_184;
        local_150 = local_180;
        local_14c = 0;
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar2;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
          FUN_8022c2d8();
        }
        else {
          FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
          FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_178,
                       0x30);
          cVar2 = *(char *)(iVar7 + 0x161);
          iVar6 = *(int *)(iVar7 + 0x168) + -1;
          *(byte *)(iVar7 + 0x161) =
               cVar2 + 1U &
               ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                        (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
          FUN_8022c2d8();
        }
        local_1f0 = CONCAT22(local_1f0._0_2_,1);
        local_204 = CONCAT13(4,local_204._1_3_);
        local_208 = 0x1a;
        local_1dc = 0;
        local_1d8 = 0x1a;
        local_1d4 = local_204;
        local_1d0 = local_200;
        local_1cc = local_1fc;
        local_1c8 = local_1f8;
        local_1c4 = local_1f4;
        local_1c0 = local_1f0;
        local_1bc = local_1ec;
        local_1b8 = local_1e8;
        local_1b4 = local_1e4;
        local_1b0 = local_1e0;
        local_1ac = 0;
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar2;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
          FUN_8022c2d8();
        }
        else {
          FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
          FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_1d8,
                       0x30);
          cVar2 = *(char *)(iVar7 + 0x161);
          iVar6 = *(int *)(iVar7 + 0x168) + -1;
          *(byte *)(iVar7 + 0x161) =
               cVar2 + 1U &
               ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                        (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
          FUN_8022c2d8();
        }
        local_461 = 1;
        local_450[0] = 0x4b00030;
        local_462 = 1;
        local_238 = 0x16;
        local_220 = CONCAT22(local_220._0_2_,0x15);
        local_20c = 0;
        FUN_80004338((uint)&local_234,(uint)local_450,4);
        FUN_80004338((uint)&local_230,(uint)&local_462,1);
        FUN_80004338((int)&local_230 + 1,(uint)&local_461,1);
        local_268 = local_238;
        local_264 = local_234;
        local_260 = local_230;
        local_25c = local_22c;
        local_258 = local_228;
        local_254 = local_224;
        local_250 = local_220;
        local_24c = local_21c;
        local_248 = local_218;
        local_244 = local_214;
        local_240 = local_210;
        local_23c = local_20c;
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar2;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
          FUN_8022c2d8();
        }
        else {
          FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
          FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_268,
                       0x30);
          cVar2 = *(char *)(iVar7 + 0x161);
          iVar6 = *(int *)(iVar7 + 0x168) + -1;
          *(byte *)(iVar7 + 0x161) =
               cVar2 + 1U &
               ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                        (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
          FUN_8022c2d8();
        }
        uVar3 = (uint)DAT_80571b01;
        local_463 = 9;
        local_2c8 = 0x16;
        local_454 = 0x4b00000;
        local_2b0 = CONCAT22(local_2b0._0_2_,0x15);
        local_29c = 0;
        FUN_80004338((uint)&local_2c4,(uint)&local_454,4);
        FUN_80004338((uint)&local_2c0,(uint)&local_463,1);
        FUN_80004338((int)&local_2c0 + 1,(uVar3 - 1) * 9 + 0x803480d8,9);
        local_298 = local_2c8;
        local_294 = local_2c4;
        local_290 = local_2c0;
        local_28c = local_2bc;
        local_288 = local_2b8;
        local_284 = local_2b4;
        local_280 = local_2b0;
        local_27c = local_2ac;
        local_278 = local_2a8;
        local_274 = local_2a4;
        local_270 = local_2a0;
        local_26c = local_29c;
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar2;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
          FUN_8022c2d8();
        }
        else {
          FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
          FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_298,
                       0x30);
          cVar2 = *(char *)(iVar7 + 0x161);
          iVar6 = *(int *)(iVar7 + 0x168) + -1;
          *(byte *)(iVar7 + 0x161) =
               cVar2 + 1U &
               ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                        (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
          FUN_8022c2d8();
        }
        uVar3 = (uint)DAT_80571b01;
        local_464 = 2;
        local_328 = 0x16;
        local_458 = 0x4b0001a;
        local_310 = CONCAT22(local_310._0_2_,0x15);
        local_2fc = 0;
        FUN_80004338((uint)&local_324,(uint)&local_458,4);
        FUN_80004338((uint)&local_320,(uint)&local_464,1);
        FUN_80004338((int)&local_320 + 1,(uVar3 - 1) * 2 + 0x80348108,2);
        local_2f8 = local_328;
        local_2f4 = local_324;
        local_2f0 = local_320;
        local_2ec = local_31c;
        local_2e8 = local_318;
        local_2e4 = local_314;
        local_2e0 = local_310;
        local_2dc = local_30c;
        local_2d8 = local_308;
        local_2d4 = local_304;
        local_2d0 = local_300;
        local_2cc = local_2fc;
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar2;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
          FUN_8022c2d8();
        }
        else {
          FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
          FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_2f8,
                       0x30);
          cVar2 = *(char *)(iVar7 + 0x161);
          iVar6 = *(int *)(iVar7 + 0x168) + -1;
          *(byte *)(iVar7 + 0x161) =
               cVar2 + 1U &
               ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                        (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
          FUN_8022c2d8();
        }
        local_45c = 0x4b00033;
        local_466 = 1;
        local_358 = 0x16;
        local_340 = CONCAT22(local_340._0_2_,0x15);
        local_32c = 0;
        local_465 = (char)uVar9;
        FUN_80004338((uint)&local_354,(uint)&local_45c,4);
        FUN_80004338((uint)&local_350,(uint)&local_466,1);
        FUN_80004338((int)&local_350 + 1,(uint)&local_465,1);
        local_388 = local_358;
        local_384 = local_354;
        local_380 = local_350;
        local_37c = local_34c;
        local_378 = local_348;
        local_374 = local_344;
        local_370 = local_340;
        local_36c = local_33c;
        local_368 = local_338;
        local_364 = local_334;
        local_360 = local_330;
        local_35c = local_32c;
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar2;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
          FUN_8022c2d8();
        }
        else {
          FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
          FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_388,
                       0x30);
          cVar2 = *(char *)(iVar7 + 0x161);
          iVar6 = *(int *)(iVar7 + 0x168) + -1;
          *(byte *)(iVar7 + 0x161) =
               cVar2 + 1U &
               ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                        (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
          FUN_8022c2d8();
        }
        local_467 = 8;
        local_460 = 0x4b00030;
        local_468 = 1;
        local_3b8 = 0x16;
        local_3a0 = CONCAT22(local_3a0._0_2_,0x15);
        local_38c = &LAB_8027cb64;
        FUN_80004338((uint)&local_3b4,(uint)&local_460,4);
        FUN_80004338((uint)&local_3b0,(uint)&local_468,1);
        FUN_80004338((int)&local_3b0 + 1,(uint)&local_467,1);
        local_3e8 = local_3b8;
        local_3e4 = local_3b4;
        local_3e0 = local_3b0;
        local_3dc = local_3ac;
        local_3d8 = local_3a8;
        local_3d4 = local_3a4;
        local_3d0 = local_3a0;
        local_3cc = local_39c;
        local_3c8 = local_398;
        local_3c4 = local_394;
        local_3c0 = local_390;
        local_3bc = local_38c;
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar2;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
          FUN_8022c2d8();
        }
        else {
          FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
          FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_3e8,
                       0x30);
          cVar2 = *(char *)(iVar7 + 0x161);
          iVar6 = *(int *)(iVar7 + 0x168) + -1;
          *(byte *)(iVar7 + 0x161) =
               cVar2 + 1U &
               ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                        (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
          FUN_8022c2d8();
        }
        local_430 = CONCAT22(local_430._0_2_,1);
        local_444 = local_444 & 0xffffff;
        local_448 = 0x15;
        local_420 = 0;
        local_418 = 0x15;
        local_414 = local_444;
        local_410 = local_440;
        local_40c = local_43c;
        local_408 = local_438;
        local_404 = local_434;
        local_400 = local_430;
        local_3fc = local_42c;
        local_3f8 = local_428;
        local_3f4 = local_424;
        local_3f0 = 0;
        local_41c = (code *)param_3;
        local_3ec = (code *)param_3;
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar7 + 0x161) - *(char *)(iVar7 + 0x160);
        iVar6 = (int)cVar2;
        if (iVar6 < 0) {
          iVar6 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar7 + 0x168));
        }
        FUN_8022c2d8();
        if (*(int *)(iVar7 + 0x168) + -1 == iVar6) {
          FUN_8022c2d8();
        }
        else {
          FUN_8000443c(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,0,0x30);
          FUN_80004338(*(int *)(iVar7 + 0x164) + *(char *)(iVar7 + 0x161) * 0x30,(uint)&local_418,
                       0x30);
          cVar2 = *(char *)(iVar7 + 0x161);
          iVar6 = *(int *)(iVar7 + 0x168) + -1;
          *(byte *)(iVar7 + 0x161) =
               cVar2 + 1U &
               ~((char)~((byte)((uint)(cVar2 - iVar6) >> 0x18) |
                        (byte)((uint)(iVar6 - cVar2) >> 0x18)) >> 7);
          FUN_8022c2d8();
        }
        FUN_8022c2d8();
        goto LAB_8027dbf8;
      }
      iVar4 = -2;
      FUN_8022c2d8();
    }
  }
  if ((code *)param_3 != (code *)0x0) {
    (*(code *)param_3)(iVar6,iVar4);
  }
LAB_8027dbf8:
  FUN_80255a4c();
  return;
}



// ===== 8027dc10 FUN_8027dc10 =====

void FUN_8027dc10(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint local_38 [14];
  
  uVar12 = FUN_802559fc();
  puVar5 = (uint *)uVar12;
  uVar3 = *puVar5;
  uVar2 = *(ushort *)((int)puVar5 + 0x1a);
  uVar8 = uVar3 & 0xff;
  puVar7 = puVar5 + 1;
  FUN_8022c2b0();
  iVar10 = (&DAT_8050b950)[(int)((ulonglong)uVar12 >> 0x20)];
  bVar1 = *(byte *)(iVar10 + 0x8c3);
  uVar6 = *(undefined4 *)(iVar10 + 0x8bc);
  if ((char)bVar1 < '\0') {
    FUN_8022c2d8();
    goto LAB_8027de2c;
  }
  *(undefined4 *)(iVar10 + 0x8bc) = 0xfffffffe;
  uVar11 = *(uint *)(iVar10 + 0x8d4) & DAT_80571afc;
  FUN_8022c2d8();
  uVar9 = (undefined1)uVar3;
  if (uVar8 == 0x10) {
    FUN_8022c2b0();
    *(undefined4 *)(iVar10 + 0x8bc) = uVar6;
    FUN_8022c2d8();
  }
  else if (uVar8 == 0x18) {
    FUN_8022c2b0();
    *(undefined4 *)(iVar10 + 0x8bc) = uVar6;
    *(char *)(iVar10 + 0x8cf) = *(char *)(iVar10 + 0x8cf) + -1;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    if (uVar8 == 0x17) {
      *(undefined4 *)(iVar10 + 0x97c) = 0;
      *(uint *)(iVar10 + 0x978) = puVar5[9];
      *(undefined2 *)(iVar10 + 0x980) = *(undefined2 *)(puVar5 + 8);
      *(uint *)(iVar10 + 0x974) = puVar5[7];
    }
    else if (uVar8 < 0x17) {
      if (uVar8 == 0x15) {
        *(undefined4 *)(iVar10 + 0x8bc) = uVar6;
        *(uint *)(iVar10 + 0x850) = puVar5[10];
        *(undefined1 *)(iVar10 + 0x8c0) = 1;
      }
      else if (uVar8 < 0x15) goto LAB_8027dd60;
    }
    else {
      if (uVar8 == 0xff) {
        FUN_80004338((uint)local_38,(uint)puVar7,4);
        lVar13 = FUN_802302bc();
        *(ulonglong *)(iVar10 + 0x908) = lVar13 + (ulonglong)local_38[0];
        *(undefined1 *)(iVar10 + 0x910) = 1;
        goto LAB_8027de2c;
      }
LAB_8027dd60:
      *(byte *)puVar7 = *(byte *)puVar7 | 2;
    }
    *(uint *)(iVar10 + 0x89c) = puVar5[0xb];
    *(undefined1 *)(iVar10 + 0x987) = uVar9;
    lVar13 = FUN_802302bc();
    *(ulonglong *)(iVar10 + 0x908) = lVar13 + (ulonglong)(DAT_800000f8 >> 1 & 0x7ffffffe);
    *(undefined1 *)(iVar10 + 0x910) = 0;
    FUN_8022c2d8();
  }
  FUN_80284b24();
  piVar4 = FUN_8028a0d4(uVar2 + 0x12 & 0xff);
  *(ushort *)((int)piVar4 + 2) = uVar2 + 1 & 0xff;
  *(undefined2 *)(piVar4 + 1) = 10;
  *(undefined1 *)((int)piVar4 + 0x12) = uVar9;
  FUN_80004338((int)piVar4 + 0x13,(uint)puVar7,(uint)uVar2);
  if (uVar11 == 0) {
    *(byte *)((int)piVar4 + 0x13) = *(byte *)((int)piVar4 + 0x13) & 0xfe;
  }
  else {
    *(byte *)((int)piVar4 + 0x13) = *(byte *)((int)piVar4 + 0x13) | 1;
  }
  FUN_80292678((ushort)bVar1,(int)piVar4);
LAB_8027de2c:
  FUN_80255a48();
  return;
}



// ===== 8027de44 FUN_8027de44 =====

bool FUN_8027de44(char *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 local_78;
  uint local_74;
  undefined4 local_60;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_30;
  undefined4 local_1c;
  
  local_48 = 0x12;
  local_30 = CONCAT22(local_30._0_2_,2);
  local_44 = CONCAT13(~((char)((byte)((uint)-param_3 >> 0x18) | (byte)((uint)param_3 >> 0x18)) >> 7)
                      ,local_44._1_3_) & 0x4ffffff;
  switch(param_2) {
  case 0:
    local_44._1_3_ = CONCAT12(0x30,local_44._2_2_);
    break;
  case 1:
    local_44._1_3_ = CONCAT12(0x31,local_44._2_2_);
    break;
  case 2:
    local_44._1_3_ = CONCAT12(0x33,local_44._2_2_);
    break;
  case 3:
    local_44._1_3_ = CONCAT12(0x32,local_44._2_2_);
    break;
  case 4:
    local_44._1_3_ = CONCAT12(0x35,local_44._2_2_);
    break;
  case 5:
    local_44._1_3_ = CONCAT12(0x37,local_44._2_2_);
    break;
  case 6:
    local_44._1_3_ = CONCAT12(0x32,local_44._2_2_);
    break;
  case 7:
    local_44._1_3_ = CONCAT12(0x35,local_44._2_2_);
    break;
  case 8:
    local_44._1_3_ = CONCAT12(0x37,local_44._2_2_);
    break;
  case 9:
    local_44._1_3_ = CONCAT12(0x3e,local_44._2_2_);
  }
  local_78 = 0x12;
  local_74 = local_44;
  local_60 = local_30;
  local_4c = param_4;
  local_1c = param_4;
  FUN_8022c2b0();
  FUN_8022c2b0();
  iVar3 = (int)(char)(param_1[1] - *param_1);
  if (iVar3 < 0) {
    iVar3 = (int)(char)((param_1[1] - *param_1) + (char)*(undefined4 *)(param_1 + 8));
  }
  FUN_8022c2d8();
  bVar1 = *(int *)(param_1 + 8) + -1 != iVar3;
  if (bVar1) {
    FUN_8000443c(*(int *)(param_1 + 4) + param_1[1] * 0x30,0,0x30);
    FUN_80004338(*(int *)(param_1 + 4) + param_1[1] * 0x30,(uint)&local_78,0x30);
    cVar2 = param_1[1];
    param_1[1] = cVar2 + 1U &
                 ~((char)~((byte)((uint)((int)cVar2 - (*(int *)(param_1 + 8) + -1)) >> 0x18) |
                          (byte)((uint)((*(int *)(param_1 + 8) + -1) - (int)cVar2) >> 0x18)) >> 7);
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  return bVar1;
}



// ===== 8027e064 FUN_8027e064 =====

bool FUN_8027e064(char *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined1 local_78;
  undefined1 local_77 [3];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_77[0] = 1;
  local_70 = 0x16;
  local_58 = CONCAT22(local_58._0_2_,0x15);
  local_78 = param_2;
  local_74 = param_3;
  local_44 = param_4;
  FUN_80004338((uint)&local_6c,(uint)&local_74,4);
  FUN_80004338((uint)&local_68,(uint)local_77,1);
  FUN_80004338((int)&local_68 + 1,(uint)&local_78,1);
  local_40 = local_70;
  local_3c = local_6c;
  local_38 = local_68;
  local_34 = local_64;
  local_30 = local_60;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  local_1c = local_4c;
  local_18 = local_48;
  local_14 = local_44;
  FUN_8022c2b0();
  FUN_8022c2b0();
  iVar3 = (int)(char)(param_1[1] - *param_1);
  if (iVar3 < 0) {
    iVar3 = (int)(char)((param_1[1] - *param_1) + (char)*(undefined4 *)(param_1 + 8));
  }
  FUN_8022c2d8();
  bVar1 = *(int *)(param_1 + 8) + -1 != iVar3;
  if (bVar1) {
    FUN_8000443c(*(int *)(param_1 + 4) + param_1[1] * 0x30,0,0x30);
    FUN_80004338(*(int *)(param_1 + 4) + param_1[1] * 0x30,(uint)&local_40,0x30);
    cVar2 = param_1[1];
    param_1[1] = cVar2 + 1U &
                 ~((char)~((byte)((uint)((int)cVar2 - (*(int *)(param_1 + 8) + -1)) >> 0x18) |
                          (byte)((uint)((*(int *)(param_1 + 8) + -1) - (int)cVar2) >> 0x18)) >> 7);
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  return bVar1;
}



// ===== 8027e218 FUN_8027e218 =====

bool FUN_8027e218(char *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 local_78;
  byte local_74 [4];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_74[0] = (byte)param_3 & 0x1f;
  local_40 = 0x16;
  local_28 = CONCAT22(local_28._0_2_,0x15);
  local_78 = param_4;
  local_14 = param_5;
  FUN_80004338((uint)&local_3c,(uint)&local_78,4);
  FUN_80004338((uint)&local_38,(uint)local_74,1);
  FUN_80004338((int)&local_38 + 1,param_2,param_3);
  local_70 = local_40;
  local_6c = local_3c;
  local_68 = local_38;
  local_64 = local_34;
  local_60 = local_30;
  local_5c = local_2c;
  local_58 = local_28;
  local_54 = local_24;
  local_50 = local_20;
  local_4c = local_1c;
  local_48 = local_18;
  local_44 = local_14;
  FUN_8022c2b0();
  FUN_8022c2b0();
  iVar3 = (int)(char)(param_1[1] - *param_1);
  if (iVar3 < 0) {
    iVar3 = (int)(char)((param_1[1] - *param_1) + (char)*(undefined4 *)(param_1 + 8));
  }
  FUN_8022c2d8();
  bVar1 = *(int *)(param_1 + 8) + -1 != iVar3;
  if (bVar1) {
    FUN_8000443c(*(int *)(param_1 + 4) + param_1[1] * 0x30,0,0x30);
    FUN_80004338(*(int *)(param_1 + 4) + param_1[1] * 0x30,(uint)&local_70,0x30);
    cVar2 = param_1[1];
    param_1[1] = cVar2 + 1U &
                 ~((char)~((byte)((uint)((int)cVar2 - (*(int *)(param_1 + 8) + -1)) >> 0x18) |
                          (byte)((uint)((*(int *)(param_1 + 8) + -1) - (int)cVar2) >> 0x18)) >> 7);
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  return bVar1;
}



// ===== 8027e3d0 FUN_8027e3d0 =====

bool FUN_8027e3d0(char *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined2 local_78 [2];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_40 = 0x17;
  local_28 = CONCAT22(local_28._0_2_,6);
  local_78[0] = param_3;
  local_74 = param_4;
  local_14 = param_5;
  FUN_80004338((uint)&local_3c,(uint)&local_74,4);
  FUN_80004338((uint)&local_38,(uint)local_78,2);
  local_20 = CONCAT22(local_78[0],local_20._2_2_);
  local_1c = local_74;
  local_70 = local_40;
  local_6c = local_3c;
  local_68 = local_38;
  local_64 = local_34;
  local_60 = local_30;
  local_5c = local_2c;
  local_58 = local_28;
  local_50 = local_20;
  local_4c = local_74;
  local_48 = local_18;
  local_44 = local_14;
  local_54 = param_2;
  local_24 = param_2;
  FUN_8022c2b0();
  FUN_8022c2b0();
  iVar3 = (int)(char)(param_1[1] - *param_1);
  if (iVar3 < 0) {
    iVar3 = (int)(char)((param_1[1] - *param_1) + (char)*(undefined4 *)(param_1 + 8));
  }
  FUN_8022c2d8();
  bVar1 = *(int *)(param_1 + 8) + -1 != iVar3;
  if (bVar1) {
    FUN_8000443c(*(int *)(param_1 + 4) + param_1[1] * 0x30,0,0x30);
    FUN_80004338(*(int *)(param_1 + 4) + param_1[1] * 0x30,(uint)&local_70,0x30);
    cVar2 = param_1[1];
    param_1[1] = cVar2 + 1U &
                 ~((char)~((byte)((uint)((int)cVar2 - (*(int *)(param_1 + 8) + -1)) >> 0x18) |
                          (byte)((uint)((*(int *)(param_1 + 8) + -1) - (int)cVar2) >> 0x18)) >> 7);
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  return bVar1;
}



// ===== 8027e57c FUN_8027e57c =====

void FUN_8027e57c(undefined1 *param_1)

{
  FUN_8022c2b0();
  *param_1 = 0;
  param_1[1] = 0;
  FUN_8000443c(*(int *)(param_1 + 4),0,*(int *)(param_1 + 8) * 0x30);
  FUN_8022c2d8();
  return;
}



// ===== 8027e5dc FUN_8027e5dc =====

void FUN_8027e5dc(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = (&DAT_8050b950)[iVar4];
  if ((int)uVar5 == 0) goto LAB_8027e714;
  FUN_8027e57c((undefined1 *)(iVar3 + 0x5ec));
  *(undefined1 *)(iVar3 + 0x98d) = 0;
  if ((int)uVar5 == -1) {
    uVar2 = 0xfd;
  }
  else {
    if (*(int *)(iVar3 + 0x840) == 0) {
      FUN_80284b24();
      FUN_8027de44((char *)(iVar3 + 0x5ec),*(undefined4 *)(iVar3 + 0x8b8),
                   (uint)*(byte *)(iVar3 + 0x98e),0);
      goto LAB_8027e714;
    }
    bVar1 = (&DAT_80571b10)[iVar4];
    (&DAT_80571b10)[iVar4] = bVar1 + 1;
    if (bVar1 < 0x20) {
      iVar4 = (&DAT_8050b950)[iVar4];
      FUN_8027e57c((undefined1 *)(iVar4 + 0x5ec));
      FUN_8027de44((char *)(iVar4 + 0x5ec),*(undefined4 *)(iVar4 + 0x8b8),
                   (uint)*(byte *)(iVar4 + 0x98e),FUN_8027e5dc);
      *(undefined1 *)(iVar4 + 0x98d) = 1;
      FUN_8027e064((char *)(iVar4 + 0x5ec),0x55,0x4a400f0,FUN_8027e5dc);
      FUN_8027e064((char *)(iVar4 + 0x5ec),0,0x4a400fb,FUN_8027e5dc);
      FUN_8027e3d0((char *)(iVar4 + 0x5ec),iVar4 + 0x934,6,0x4a400fa,FUN_8027e5dc);
      goto LAB_8027e714;
    }
    uVar2 = 0xfc;
  }
  *(undefined1 *)(iVar3 + 0x8c1) = uVar2;
  if (*(code **)(iVar3 + 0x8a0) != (code *)0x0) {
    (**(code **)(iVar3 + 0x8a0))(iVar4);
  }
LAB_8027e714:
  FUN_80255a58();
  return;
}



// ===== 8027e72c FUN_8027e72c =====

/* WARNING: Removing unreachable block (ram,0x8027f1f4) */
/* WARNING: Removing unreachable block (ram,0x8027f1ec) */
/* WARNING: Removing unreachable block (ram,0x8027f1e4) */
/* WARNING: Removing unreachable block (ram,0x8027f1dc) */
/* WARNING: Removing unreachable block (ram,0x8027e918) */
/* WARNING: Removing unreachable block (ram,0x8027e754) */
/* WARNING: Removing unreachable block (ram,0x8027e74c) */
/* WARNING: Removing unreachable block (ram,0x8027e744) */
/* WARNING: Removing unreachable block (ram,0x8027e73c) */
/* WARNING: Removing unreachable block (ram,0x8027f020) */

void FUN_8027e72c(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  ushort uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  float fVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  char cVar22;
  ushort *puVar21;
  uint uVar23;
  char *pcVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  double dVar31;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar32;
  double dVar33;
  double dVar34;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar35;
  short local_108 [4];
  short local_100 [4];
  float local_f8 [4];
  float local_e8 [4];
  float local_d8 [4];
  float local_c8 [4];
  ushort local_b8 [3];
  undefined1 local_b2 [2];
  ushort local_b0;
  short local_ae;
  ushort local_ac;
  undefined1 local_aa;
  ushort local_a8;
  short local_a6;
  ushort local_a4;
  undefined1 local_a2;
  ushort local_a0;
  short local_9e;
  ushort local_9c;
  undefined1 local_9a;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar35 = FUN_802559dc();
  local_108[3] = DAT_805772de;
  local_108[2] = DAT_805772dc;
  local_108[1] = DAT_805772da;
  local_108[0] = DAT_805772d8;
  local_100[3] = DAT_805772d6;
  local_100[2] = DAT_805772d4;
  local_100[1] = DAT_805772d2;
  local_100[0] = DAT_805772d0;
  iVar20 = (int)((ulonglong)uVar35 >> 0x20);
  iVar30 = (&DAT_8050b950)[iVar20];
  iVar29 = *(int *)(iVar30 + 0x974);
  *(short *)(iVar30 + 0x854) = DAT_805772d0;
  *(short *)(iVar30 + 0x856) = local_108[0];
  local_98 = 0x43300000;
  *(ushort *)(iVar30 + 0x858) = (ushort)*(byte *)(iVar30 + 0x8ca);
  *(undefined1 *)(iVar30 + 0x85a) = 0;
  *(short *)(iVar30 + 0x85c) = local_100[1];
  *(short *)(iVar30 + 0x85e) = local_108[1];
  local_90 = 0x43300000;
  *(ushort *)(iVar30 + 0x860) = (ushort)*(byte *)(iVar30 + 0x8ca);
  *(undefined1 *)(iVar30 + 0x862) = 1;
  *(short *)(iVar30 + 0x864) = local_100[2];
  *(short *)(iVar30 + 0x866) = local_108[2];
  *(ushort *)(iVar30 + 0x868) = (ushort)*(byte *)(iVar30 + 0x8ca);
  *(undefined1 *)(iVar30 + 0x86a) = 2;
  *(short *)(iVar30 + 0x86c) = local_100[3];
  *(short *)(iVar30 + 0x86e) = local_108[3];
  *(ushort *)(iVar30 + 0x870) = (ushort)*(byte *)(iVar30 + 0x8ca);
  *(undefined1 *)(iVar30 + 0x872) = 3;
  *(undefined2 *)(iVar30 + 0x874) = 0x212;
  *(undefined2 *)(iVar30 + 0x876) = 0x212;
  *(undefined2 *)(iVar30 + 0x878) = 0x212;
  *(undefined2 *)(iVar30 + 0x87a) = 0x27c;
  *(undefined2 *)(iVar30 + 0x87c) = 0x27c;
  *(undefined2 *)(iVar30 + 0x87e) = 0x27c;
  *(undefined1 *)(iVar30 + 0x881) = 0;
  *(undefined1 *)(iVar30 + 0x880) = 0;
  if ((int)uVar35 == 0) {
    if (*(int *)(iVar30 + 0x8e0) == 0) {
      uVar26 = 0;
LAB_8027e878:
      cVar22 = '\0';
      uVar27 = (uVar26 & 0xff) * 0xb;
      uVar23 = uVar27 + 10;
      if (uVar27 < uVar23) {
        bVar14 = false;
        bVar13 = false;
        bVar12 = false;
        if ((uVar27 <= uVar23) && (uVar23 < 0x7fffffff)) {
          bVar12 = true;
        }
        if ((bVar12) && (uVar27 < 0x7fffffff)) {
          bVar13 = true;
        }
        if ((bVar13) && (uVar27 != 0x80000000)) {
          bVar14 = true;
        }
        uVar23 = uVar27;
        if ((bVar14) && (iVar19 = 1, uVar27 < uVar27 + 2)) {
          do {
            iVar25 = iVar29 + uVar23;
            pcVar24 = (char *)(iVar29 + uVar23);
            uVar23 = uVar23 + 8;
            cVar22 = cVar22 + *pcVar24 + *(char *)(iVar25 + 1) + *(char *)(iVar25 + 2) +
                     *(char *)(iVar25 + 3) + *(char *)(iVar25 + 4) + *(char *)(iVar25 + 5) +
                     *(char *)(iVar25 + 6) + *(char *)(iVar25 + 7);
            iVar19 = iVar19 + -1;
          } while (iVar19 != 0);
        }
        pcVar24 = (char *)(iVar29 + uVar23);
        iVar19 = (uVar27 + 10) - uVar23;
        if ((int)uVar23 < (int)(uVar27 + 10)) {
          do {
            cVar1 = *pcVar24;
            pcVar24 = pcVar24 + 1;
            cVar22 = cVar22 + cVar1;
            iVar19 = iVar19 + -1;
          } while (iVar19 != 0);
        }
      }
      pbVar28 = (byte *)(iVar29 + uVar27);
      if ((byte)(cVar22 + 0x55U) != pbVar28[10]) goto LAB_8027ebb8;
      FUN_80284b24();
      bVar2 = pbVar28[2];
      bVar3 = *(byte *)(iVar30 + 0x8ca);
      bVar4 = pbVar28[7];
      local_b8[0] = (ushort)*pbVar28 | (bVar2 & 0x30) << 4;
      puVar21 = local_b8;
      local_b8[1] = 0x2ff - ((ushort)pbVar28[1] | (bVar2 & 0xc0) << 2);
      local_b8[2] = (ushort)bVar3;
      local_b2[0] = 0;
      local_b0 = (ushort)pbVar28[3] | (bVar2 & 3) << 8;
      local_ae = 0x2ff - ((ushort)pbVar28[4] | (bVar2 & 0xc) << 6);
      local_ac = (ushort)bVar3;
      local_aa = 1;
      local_a8 = (ushort)pbVar28[5] | (bVar4 & 0x30) << 4;
      local_a6 = 0x2ff - ((ushort)pbVar28[6] | (bVar4 & 0xc0) << 2);
      local_a4 = (ushort)bVar3;
      local_a2 = 2;
      local_a0 = (ushort)pbVar28[8] | (bVar4 & 3) << 8;
      local_9e = 0x2ff - ((ushort)pbVar28[9] | (bVar4 & 0xc) << 6);
      local_9c = (ushort)bVar3;
      local_9a = 3;
      iVar19 = 4;
      do {
        if (((short)*puVar21 < 0x200) && (uVar8 = puVar21[1], (short)uVar8 < 0x180)) {
          *(ushort *)(iVar30 + 0x854) = *puVar21;
          uVar11 = puVar21[2];
          *(ushort *)(iVar30 + 0x856) = uVar8;
          uVar5 = *(undefined1 *)(puVar21 + 3);
          *(ushort *)(iVar30 + 0x858) = uVar11;
          *(undefined1 *)(iVar30 + 0x85a) = uVar5;
        }
        if ((0x200 < (short)*puVar21) && (uVar8 = puVar21[1], (short)uVar8 < 0x180)) {
          *(ushort *)(iVar30 + 0x85c) = *puVar21;
          uVar11 = puVar21[2];
          *(ushort *)(iVar30 + 0x85e) = uVar8;
          uVar5 = *(undefined1 *)(puVar21 + 3);
          *(ushort *)(iVar30 + 0x860) = uVar11;
          *(undefined1 *)(iVar30 + 0x862) = uVar5;
        }
        if ((0x200 < (short)*puVar21) && (uVar8 = puVar21[1], 0x180 < (short)uVar8)) {
          *(ushort *)(iVar30 + 0x864) = *puVar21;
          uVar11 = puVar21[2];
          *(ushort *)(iVar30 + 0x866) = uVar8;
          uVar5 = *(undefined1 *)(puVar21 + 3);
          *(ushort *)(iVar30 + 0x868) = uVar11;
          *(undefined1 *)(iVar30 + 0x86a) = uVar5;
        }
        if (((short)*puVar21 < 0x200) && (uVar8 = puVar21[1], 0x180 < (short)uVar8)) {
          *(ushort *)(iVar30 + 0x86c) = *puVar21;
          uVar11 = puVar21[2];
          *(ushort *)(iVar30 + 0x86e) = uVar8;
          uVar5 = *(undefined1 *)(puVar21 + 3);
          *(ushort *)(iVar30 + 0x870) = uVar11;
          *(undefined1 *)(iVar30 + 0x872) = uVar5;
        }
        puVar21 = puVar21 + 4;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
      goto LAB_8027ebe0;
    }
    FUN_80284b24();
LAB_8027ebe0:
    dVar32 = (double)FLOAT_805772e0;
    uVar26 = 0;
    dVar31 = DOUBLE_80577318;
    dVar33 = dVar32;
    do {
      iVar19 = iVar30 + (uVar26 & 0xff) * 8;
      iVar25 = (int)*(short *)(iVar19 + 0x854);
      iVar19 = (int)*(short *)(iVar19 + 0x856);
      uVar27 = iVar25 - local_100[uVar26 & 0xff];
      uVar23 = iVar19 - local_108[uVar26 & 0xff];
      uStack_94 = uVar27 ^ 0x80000000;
      uStack_8c = uVar23 ^ 0x80000000;
      uVar16 = CONCAT44(local_90,iVar19);
      uVar17 = CONCAT44(local_98,uVar27);
      uVar18 = CONCAT44(local_90,uVar23);
      local_c8[uVar26 & 0xff] = (float)((double)(CONCAT44(local_98,iVar25) ^ 0x80000000) - dVar31);
      local_d8[uVar26 & 0xff] = (float)((double)(uVar16 ^ 0x80000000) - dVar31);
      dVar32 = (double)(float)(dVar32 + (double)(float)((double)(uVar17 ^ 0x80000000) - dVar31));
      dVar33 = (double)(float)(dVar33 + (double)(float)((double)(uVar18 ^ 0x80000000) - dVar31));
      FUN_80284b24();
      uVar26 = uVar26 + 1;
    } while (uVar26 < 4);
    dVar32 = (double)(float)(dVar32 * (double)FLOAT_805772e4);
    dVar34 = (double)(float)(dVar33 * (double)FLOAT_805772e4);
    dVar31 = FUN_80262358(DOUBLE_805772f0);
    dVar33 = (double)(float)dVar31;
    dVar31 = FUN_80262358((double)((float)((double)FLOAT_805772e8 + dVar32) / FLOAT_805772ec));
    dVar33 = (double)(float)((double)(float)dVar31 - dVar33);
    dVar31 = FUN_80262358(DOUBLE_80577300);
    dVar32 = (double)(float)dVar31;
    dVar31 = FUN_80262358((double)((float)((double)FLOAT_805772f8 + dVar34) / FLOAT_805772fc));
    iVar19 = iVar20 * 4;
    dVar32 = (double)(float)((double)(float)dVar31 - dVar32);
    dVar31 = FUN_80262be8(dVar33);
    *(float *)(&DAT_8050f048 + iVar19) = FLOAT_805772ec * FLOAT_80577308 * (float)dVar31;
    dVar31 = FUN_80262be8(dVar32);
    *(float *)(&DAT_8050f058 + iVar19) = FLOAT_805772fc * FLOAT_80577308 * (float)dVar31;
    FUN_80284b24();
    FUN_80284b24();
    FUN_80284b24();
    fVar15 = FLOAT_805772e0;
    fVar6 = *(float *)(&DAT_8050f048 + iVar19);
    *(float *)(&DAT_8050f068 + iVar19) = FLOAT_805772e0;
    local_c8[0] = local_c8[0] + fVar6;
    fVar7 = *(float *)(&DAT_8050f058 + iVar19);
    local_d8[0] = local_d8[0] + fVar7;
    *(float *)(&DAT_8050f078 + iVar19) = fVar15;
    fVar15 = fVar15 + local_d8[0];
    local_c8[1] = local_c8[1] + fVar6;
    local_d8[1] = local_d8[1] + fVar7;
    *(float *)(&DAT_8050f068 + iVar19) = *(float *)(&DAT_8050f068 + iVar19) + local_c8[0];
    *(float *)(&DAT_8050f078 + iVar19) = fVar15;
    fVar15 = fVar15 + local_d8[1];
    local_c8[2] = local_c8[2] + fVar6;
    local_d8[2] = local_d8[2] + fVar7;
    *(float *)(&DAT_8050f068 + iVar19) = *(float *)(&DAT_8050f068 + iVar19) + local_c8[1];
    local_c8[3] = local_c8[3] + fVar6;
    local_d8[3] = local_d8[3] + fVar7;
    *(float *)(&DAT_8050f078 + iVar19) = fVar15;
    fVar6 = FLOAT_805772e4;
    *(float *)(&DAT_8050f068 + iVar19) = *(float *)(&DAT_8050f068 + iVar19) + local_c8[2];
    fVar15 = fVar15 + local_d8[2];
    *(float *)(&DAT_8050f078 + iVar19) = fVar15;
    fVar15 = fVar15 + local_d8[3];
    *(float *)(&DAT_8050f068 + iVar19) = *(float *)(&DAT_8050f068 + iVar19) + local_c8[3];
    *(float *)(&DAT_8050f078 + iVar19) = fVar15;
    *(float *)(&DAT_8050f068 + iVar19) = *(float *)(&DAT_8050f068 + iVar19) * fVar6;
    *(float *)(&DAT_8050f078 + iVar19) = fVar15 * fVar6;
    FUN_80284b24();
    dVar31 = DOUBLE_80577318;
    *(float *)(&DAT_8050f088 + iVar19) = FLOAT_805772e0;
    dVar32 = (double)FLOAT_8057730c;
    dVar33 = (double)FLOAT_80577310;
    uVar26 = 0;
    do {
      uVar23 = uVar26 & 0xff;
      dVar34 = FUN_80262358((double)((local_d8[uVar23] - *(float *)(&DAT_8050f078 + iVar19)) /
                                    (local_c8[uVar23] - *(float *)(&DAT_8050f068 + iVar19))));
      sVar9 = local_108[uVar26 & 0xff];
      sVar10 = local_100[uVar26 & 0xff];
      local_e8[uVar23] = (float)dVar34;
      uStack_8c = (int)sVar10 ^ 0x80000000;
      uStack_94 = (int)sVar9 ^ 0x80000000;
      dVar34 = FUN_80262358((double)((float)((double)(float)((double)(CONCAT44(local_98,(int)sVar9)
                                                                     ^ 0x80000000) - dVar31) -
                                            dVar32) /
                                    (float)((double)(float)((double)(CONCAT44(local_90,(int)sVar10)
                                                                    ^ 0x80000000) - dVar31) - dVar33
                                           )));
      uVar26 = uVar26 + 1;
      fVar6 = *(float *)(&DAT_8050f088 + iVar19);
      local_f8[uVar23] = (float)dVar34;
      *(float *)(&DAT_8050f088 + iVar19) = fVar6 + (local_e8[uVar23] - (float)dVar34);
    } while (uVar26 < 4);
    *(float *)(&DAT_8050f088 + iVar20 * 4) = *(float *)(&DAT_8050f088 + iVar20 * 4) * FLOAT_805772e4
    ;
    FUN_80284b24();
    uVar26 = 0;
    do {
      uVar23 = (uVar26 & 0xff) * 10;
      cVar22 = '\0';
      if (*(int *)(iVar30 + 0x8e0) == 0) {
        uVar23 = uVar23 + 0x16;
      }
      uVar27 = uVar23 + 9;
      if (uVar23 < uVar27) {
        bVar14 = false;
        bVar13 = false;
        bVar12 = false;
        if ((uVar23 <= uVar27) && (uVar27 < 0x7fffffff)) {
          bVar12 = true;
        }
        if ((bVar12) && (uVar23 < 0x7fffffff)) {
          bVar13 = true;
        }
        if ((bVar13) && (uVar23 != 0x80000000)) {
          bVar14 = true;
        }
        uVar27 = uVar23;
        if ((bVar14) && (iVar20 = 1, uVar23 < uVar23 + 1)) {
          do {
            iVar19 = iVar29 + uVar27;
            pcVar24 = (char *)(iVar29 + uVar27);
            uVar27 = uVar27 + 8;
            cVar22 = cVar22 + *pcVar24 + *(char *)(iVar19 + 1) + *(char *)(iVar19 + 2) +
                     *(char *)(iVar19 + 3) + *(char *)(iVar19 + 4) + *(char *)(iVar19 + 5) +
                     *(char *)(iVar19 + 6) + *(char *)(iVar19 + 7);
            iVar20 = iVar20 + -1;
          } while (iVar20 != 0);
        }
        pcVar24 = (char *)(iVar29 + uVar27);
        iVar20 = (uVar23 + 9) - uVar27;
        if ((int)uVar27 < (int)(uVar23 + 9)) {
          do {
            cVar1 = *pcVar24;
            pcVar24 = pcVar24 + 1;
            cVar22 = cVar22 + cVar1;
            iVar20 = iVar20 + -1;
          } while (iVar20 != 0);
        }
      }
      pbVar28 = (byte *)(iVar29 + uVar23);
      if ((byte)(cVar22 + 0x55U) == pbVar28[9]) {
        FUN_80284b24();
        *(ushort *)(iVar30 + 0x874) = (ushort)*pbVar28 << 2 | pbVar28[3] >> 4 & 3;
        *(ushort *)(iVar30 + 0x876) = (ushort)pbVar28[1] << 2 | pbVar28[3] >> 2 & 3;
        *(ushort *)(iVar30 + 0x878) = (ushort)pbVar28[2] << 2 | pbVar28[3] & 3;
        *(ushort *)(iVar30 + 0x87a) = (ushort)pbVar28[4] << 2 | pbVar28[7] >> 4 & 3;
        *(ushort *)(iVar30 + 0x87c) = (ushort)pbVar28[5] << 2 | pbVar28[7] >> 2 & 3;
        *(ushort *)(iVar30 + 0x87e) = (ushort)pbVar28[6] << 2 | pbVar28[7] & 3;
        *(byte *)(iVar30 + 0x881) = pbVar28[8] & 0x7f;
        *(byte *)(iVar30 + 0x880) = pbVar28[8] & 0x80;
        break;
      }
      FUN_80284b24();
      uVar26 = uVar26 + 1;
    } while (uVar26 < 2);
    FUN_80284b24();
    FUN_80284b24();
    FUN_80284b24();
  }
  FUN_80255a28();
  return;
LAB_8027ebb8:
  FUN_80284b24();
  uVar26 = uVar26 + 1;
  if (1 < uVar26) goto LAB_8027ebe0;
  goto LAB_8027e878;
}



// ===== 8027f214 FUN_8027f214 =====

void FUN_8027f214(void)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined8 uVar19;
  
  uVar19 = FUN_80255a08();
  iVar8 = (int)((ulonglong)uVar19 >> 0x20);
  iVar9 = (int)uVar19;
  iVar18 = (&DAT_8050b950)[iVar8];
  iVar7 = -1;
  iVar10 = *(int *)(iVar18 + 0x974);
  if (iVar9 == 0) {
    *(undefined *)(iVar18 + 0x8c1) = (&DAT_80571b1c)[iVar8];
  }
  else if ((iVar9 < 0) && (-2 < iVar9)) {
    *(undefined1 *)(iVar18 + 0x8c1) = 0xfd;
  }
  else {
    *(undefined1 *)(iVar18 + 0x8c1) = 0xfc;
  }
  *(undefined *)(iVar18 + 0x8c2) = (&DAT_80571b18)[iVar8];
  if ((byte)(*(char *)(iVar18 + 0x8c1) - 1U) < 2) {
    iVar11 = 0;
    iVar9 = 0;
    do {
      iVar14 = iVar9 + 0xe;
      cVar12 = '\0';
      if (iVar9 < iVar14) {
        bVar6 = false;
        bVar5 = false;
        bVar4 = false;
        bVar3 = false;
        if ((iVar9 <= iVar14) && (iVar14 < 0x7fffffff)) {
          bVar3 = true;
        }
        if ((bVar3) && (iVar9 < 0x7fffffff)) {
          bVar4 = true;
        }
        if ((bVar4) && (iVar9 != -0x80000000)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar17 = iVar9 + 0xeU & 0x80000000;
          bVar3 = true;
          if ((uVar17 == (-iVar9 & 0x80000000U)) && (uVar17 != 0)) {
            bVar3 = false;
          }
          if (bVar3) {
            bVar6 = true;
          }
        }
        iVar14 = iVar9;
        if ((bVar6) && (iVar13 = 1, iVar9 < iVar9 + 6)) {
          do {
            iVar16 = iVar10 + iVar14;
            pcVar15 = (char *)(iVar10 + iVar14);
            iVar14 = iVar14 + 8;
            cVar12 = cVar12 + *pcVar15 + *(char *)(iVar16 + 1) + *(char *)(iVar16 + 2) +
                     *(char *)(iVar16 + 3) + *(char *)(iVar16 + 4) + *(char *)(iVar16 + 5) +
                     *(char *)(iVar16 + 6) + *(char *)(iVar16 + 7);
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        pcVar15 = (char *)(iVar10 + iVar14);
        iVar13 = (iVar9 + 0xe) - iVar14;
        if (iVar14 < iVar9 + 0xe) {
          do {
            cVar1 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            cVar12 = cVar12 + cVar1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
      if (((char)(cVar12 + 'U') == *(char *)(iVar10 + iVar9 + 0xe)) &&
         ((char)(cVar12 + -0x56) == *(char *)(iVar10 + iVar9 + 0xf))) {
        iVar7 = iVar9;
      }
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0x10;
    } while (iVar11 < 2);
    bVar2 = *(byte *)(iVar18 + 0x8c1);
    if (bVar2 == 2) {
      iVar9 = iVar7 + iVar10;
      *(short *)(iVar18 + 0x886) = (short)*(char *)(iVar10 + iVar7);
      *(short *)(iVar18 + 0x884) = (short)*(char *)(iVar9 + 1);
      *(short *)(iVar18 + 0x882) = (short)*(char *)(iVar9 + 2);
      *(short *)(iVar18 + 0x88c) = (short)*(char *)(iVar9 + 3);
      *(short *)(iVar18 + 0x88a) = (short)*(char *)(iVar9 + 4);
      *(short *)(iVar18 + 0x888) = (short)*(char *)(iVar9 + 5);
      *(short *)(iVar18 + 0x892) = (short)*(char *)(iVar9 + 6);
      *(short *)(iVar18 + 0x890) = (short)*(char *)(iVar9 + 7);
      *(short *)(iVar18 + 0x88e) = (short)*(char *)(iVar9 + 8);
      *(short *)(iVar18 + 0x898) = (short)*(char *)(iVar9 + 9);
      *(short *)(iVar18 + 0x896) = (short)*(char *)(iVar9 + 10);
      *(short *)(iVar18 + 0x894) = (short)*(char *)(iVar9 + 0xb);
      *(undefined1 *)(iVar18 + 0x89a) = *(undefined1 *)(iVar9 + 0xc);
      *(undefined1 *)(iVar18 + 0x89b) = *(undefined1 *)(iVar9 + 0xd);
      FUN_80284b24();
      FUN_80284b24();
      FUN_80284b24();
      FUN_80284b24();
      FUN_80284b24();
    }
    else if ((bVar2 < 2) && (bVar2 != 0)) {
      if (iVar7 < 0) {
        FUN_80284b24();
        *(undefined2 *)(iVar18 + 0x88e) = 0x200;
        *(undefined2 *)(iVar18 + 0x890) = 0x200;
        *(undefined2 *)(iVar18 + 0x892) = 0x200;
        *(undefined2 *)(iVar18 + 0x894) = 0x2cc;
        *(undefined2 *)(iVar18 + 0x896) = 0x2cc;
        *(undefined2 *)(iVar18 + 0x898) = 0x2cc;
      }
      else {
        iVar9 = iVar7 + iVar10;
        *(ushort *)(iVar18 + 0x88e) =
             (ushort)*(byte *)(iVar10 + iVar7) << 2 | *(byte *)(iVar9 + 3) >> 4 & 3;
        *(ushort *)(iVar18 + 0x890) =
             (ushort)*(byte *)(iVar9 + 1) << 2 | *(byte *)(iVar9 + 3) >> 2 & 3;
        *(ushort *)(iVar18 + 0x892) = (ushort)*(byte *)(iVar9 + 2) << 2 | *(byte *)(iVar9 + 3) & 3;
        *(ushort *)(iVar18 + 0x894) =
             (ushort)*(byte *)(iVar9 + 4) << 2 | *(byte *)(iVar9 + 7) >> 4 & 3;
        *(ushort *)(iVar18 + 0x896) =
             (ushort)*(byte *)(iVar9 + 5) << 2 | *(byte *)(iVar9 + 7) >> 2 & 3;
        *(ushort *)(iVar18 + 0x898) = (ushort)*(byte *)(iVar9 + 6) << 2 | *(byte *)(iVar9 + 7) & 3;
        *(short *)(iVar18 + 0x886) = (short)*(char *)(iVar9 + 8);
        *(short *)(iVar18 + 0x884) = (short)*(char *)(iVar9 + 9);
        *(short *)(iVar18 + 0x882) = (short)*(char *)(iVar9 + 10);
        *(short *)(iVar18 + 0x88c) = (short)*(char *)(iVar9 + 0xb);
        *(short *)(iVar18 + 0x88a) = (short)*(char *)(iVar9 + 0xc);
        *(short *)(iVar18 + 0x888) = (short)*(char *)(iVar9 + 0xd);
        FUN_80284b24();
        FUN_80284b24();
        FUN_80284b24();
        FUN_80284b24();
      }
    }
    *(undefined1 *)(iVar18 + 0x911) = 0;
  }
  if (*(code **)(iVar18 + 0x89c) != (code *)0x0) {
    (**(code **)(iVar18 + 0x89c))(iVar8,*(undefined1 *)(iVar18 + 0x8c1));
    *(undefined4 *)(iVar18 + 0x89c) = 0;
  }
  FUN_80255a54();
  return;
}



// ===== 8027f700 FUN_8027f700 =====

/* WARNING: Removing unreachable block (ram,0x8027f788) */

void FUN_8027f700(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  iVar7 = (&DAT_8050b950)[iVar3];
  iVar4 = *(int *)(iVar7 + 0x974);
  pcVar6 = (char *)(iVar7 + 0x5ec);
  if ((int)uVar8 != 0) {
    *(undefined1 *)(iVar7 + 0x8c1) = 0xfc;
    *(undefined1 *)(iVar7 + 0x8c2) = 0;
    goto LAB_8027f9d8;
  }
  FUN_80284b24();
  (&DAT_80571b14)[iVar3] = 0;
  (&DAT_80571b18)[iVar3] = *(undefined1 *)(iVar4 + 4);
  bVar1 = *(byte *)(iVar4 + 5);
  if (bVar1 == 2) {
LAB_8027f800:
    (&DAT_80571b1c)[iVar3] = 0xfb;
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      (&DAT_80571b1c)[iVar3] = 1;
    }
    else {
      (&DAT_80571b1c)[iVar3] = 2;
    }
  }
  else {
    if (3 < bVar1) goto LAB_8027f800;
    if (DAT_80571448 == 0) {
      (&DAT_80571b1c)[iVar3] = 0xfb;
    }
    else {
      (&DAT_80571b18)[iVar3] = 1;
      (&DAT_80571b1c)[iVar3] = 2;
      (&DAT_80571b14)[iVar3] = 1;
    }
  }
  pcVar5 = &DAT_80571b1c + iVar3;
  if ((*pcVar5 == '\x02') && (((&DAT_80571b18)[iVar3] == 0 || (3 < (byte)(&DAT_80571b18)[iVar3]))))
  {
    *pcVar5 = -4;
  }
  FUN_80284b24();
  FUN_80284b24();
  cVar2 = *pcVar5;
  if ((byte)(cVar2 + 5U) < 2) {
    *(char *)(iVar7 + 0x8c1) = cVar2;
    *(undefined *)(iVar7 + 0x8c2) = (&DAT_80571b18)[iVar3];
    if (*(code **)(iVar7 + 0x8a0) != (code *)0x0) {
      (**(code **)(iVar7 + 0x8a0))(iVar3,*(undefined1 *)(iVar7 + 0x8c1));
    }
  }
  else if ((byte)(cVar2 - 1U) < 2) {
    *(undefined1 *)(iVar7 + 0x98d) = 2;
    FUN_8027e064(pcVar6,0xaa,0x4a400f0,FUN_8027e5dc);
    FUN_80283a7c();
    FUN_8027e218(pcVar6,iVar7 + 0x914,6,0x4a40040,FUN_8027e5dc);
    FUN_8027e218(pcVar6,iVar7 + 0x91a,6,0x4a40046,FUN_8027e5dc);
    FUN_8027e218(pcVar6,iVar7 + 0x920,4,0x4a4004c,FUN_8027e5dc);
    FUN_8027e3d0(pcVar6,iVar7 + 0x934,0x20,0x4a40020,*(undefined4 *)(iVar7 + 0x8a0));
  }
  else {
    *(undefined1 *)(iVar7 + 0x98d) = 3;
    FUN_8027e064(pcVar6,0xaa,0x4a400f0,FUN_8027e5dc);
    FUN_8028416c();
    FUN_8027e218(pcVar6,iVar7 + 0x914,6,0x4a40040,FUN_8027e5dc);
    FUN_8027e218(pcVar6,iVar7 + 0x91a,6,0x4a40046,FUN_8027e5dc);
    FUN_8027e218(pcVar6,iVar7 + 0x920,4,0x4a4004c,FUN_8027e5dc);
    FUN_8027e3d0(pcVar6,iVar7 + 0x934,0x20,0x4a40020,*(undefined4 *)(iVar7 + 0x8a0));
  }
LAB_8027f9d8:
  FUN_80255a54();
  return;
}



// ===== 8027f9f0 FUN_8027f9f0 =====

void FUN_8027f9f0(int param_1,int param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  
  cVar9 = '\0';
  uVar10 = (&DAT_8050b950)[param_1];
  uVar2 = *(uint *)(uVar10 + 0x974);
  if (param_2 == 0) {
    iVar6 = 0;
    iVar11 = 2;
    do {
      iVar3 = uVar2 + iVar6;
      pcVar1 = (char *)(uVar2 + iVar6);
      iVar7 = iVar6 + 7;
      iVar4 = uVar2 + iVar7;
      iVar8 = iVar6 + 0xe;
      iVar5 = uVar2 + iVar8;
      iVar6 = iVar6 + 0x15;
      cVar9 = cVar9 + *pcVar1 + *(char *)(iVar3 + 1) + *(char *)(iVar3 + 2) + *(char *)(iVar3 + 3) +
              *(char *)(iVar3 + 4) + *(char *)(iVar3 + 5) + *(char *)(iVar3 + 6) +
              *(char *)(uVar2 + iVar7) + *(char *)(iVar4 + 1) + *(char *)(iVar4 + 2) +
              *(char *)(iVar4 + 3) + *(char *)(iVar4 + 4) + *(char *)(iVar4 + 5) +
              *(char *)(iVar4 + 6) + *(char *)(uVar2 + iVar8) + *(char *)(iVar5 + 1) +
              *(char *)(iVar5 + 2) + *(char *)(iVar5 + 3) + *(char *)(iVar5 + 4) +
              *(char *)(iVar5 + 5) + *(char *)(iVar5 + 6);
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar11 = iVar6 + uVar2;
    if (*(char *)(uVar2 + 0x2f) ==
        (char)(cVar9 + *(char *)(uVar2 + iVar6) + *(char *)(iVar11 + 1) + *(char *)(iVar11 + 2) +
               *(char *)(iVar11 + 3) + *(char *)(iVar11 + 4) + 'U')) {
      FUN_80004338(uVar10,uVar2,0x38);
      *(undefined4 *)(uVar10 + (param_3 & 0xff) * 4 + 0x38) = 0;
    }
    else {
      *(undefined4 *)(uVar10 + (param_3 & 0xff) * 4 + 0x38) = 0xfffffffc;
    }
  }
  return;
}



// ===== 8027fb80 FUN_8027fb80 =====

undefined4 FUN_8027fb80(int param_1,byte *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_2 < 0x20) || (0x3f < *param_2)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_8022c2b0();
    (*(code *)(&PTR_FUN_8038fd88)[*param_2 - 0x20])(param_1,param_2);
    FUN_8022c2d8();
    FUN_8027ae24(param_1);
    FUN_8027aee8(param_1);
  }
  return uVar1;
}



// ===== 8027fc30 FUN_8027fc30 =====

void FUN_8027fc30(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_802559fc();
  uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  FUN_80284b24();
  FUN_8022c2b0();
  iVar8 = (&DAT_8050b950)[uVar2 & 0xff];
  if (*(int *)(iVar8 + 0x8dc) == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar3 = iVar8 + (uint)*(byte *)(iVar8 + 0x8c8) * 0x60;
    puVar6 = (ushort *)(iVar3 + 0xa0);
    iVar9 = 2;
    iVar7 = 0;
    do {
      *(undefined1 *)((int)puVar6 + iVar7) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 1) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 2) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 3) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 4) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 5) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 6) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 7) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 8) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 9) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 10) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0xb) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0xc) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0xd) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0xe) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0xf) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x10) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x11) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x12) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x13) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x14) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x15) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x16) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x17) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x18) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x19) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1a) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1b) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1c) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1d) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1e) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1f) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x20) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x21) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x22) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x23) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x24) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x25) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x26) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x27) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x28) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x29) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2a) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2b) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2c) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2d) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2e) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2f) = 0;
      iVar9 = iVar9 + -1;
      iVar7 = iVar7 + 0x30;
    } while (iVar9 != 0);
    iVar7 = *(int *)(iVar8 + 0x840);
    *puVar6 = CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 1)) & 0x9f1f;
    *(int *)(iVar8 + 0x848) = (int)(*(byte *)(iVar5 + 1) & 0x80) >> 7;
    *(uint *)(iVar8 + 0x838) = *(byte *)(iVar5 + 3) >> 3 & 1;
    *(uint *)(iVar8 + 0x83c) = *(byte *)(iVar5 + 3) >> 2 & 1;
    *(uint *)(iVar8 + 0x840) = *(byte *)(iVar5 + 3) >> 1 & 1;
    *(uint *)(iVar8 + 0x844) = *(byte *)(iVar5 + 3) & 1;
    *(byte *)(iVar8 + 0x84d) = *(byte *)(iVar5 + 3) >> 4;
    *(undefined1 *)(iVar8 + 0x84e) = 0;
    *(byte *)(iVar8 + 0x84f) = *(byte *)(iVar5 + 5) & 0xf0;
    bVar1 = *(byte *)(iVar5 + 6);
    if (bVar1 < 0x55) {
      if (bVar1 < 0x44) {
        if (bVar1 < 0x33) {
          if (bVar1 < 3) {
            *(undefined1 *)(iVar8 + 0x84c) = 0;
          }
          else {
            *(undefined1 *)(iVar8 + 0x84c) = 1;
          }
        }
        else {
          *(undefined1 *)(iVar8 + 0x84c) = 2;
        }
      }
      else {
        *(undefined1 *)(iVar8 + 0x84c) = 3;
      }
    }
    else {
      *(undefined1 *)(iVar8 + 0x84c) = 4;
    }
    if (*(int *)(iVar8 + 0x840) == 0) {
      *(undefined1 *)(iVar8 + 0x8c1) = 0;
      *(undefined1 *)(iVar8 + 0x8c2) = 0;
      FUN_8027e57c((undefined1 *)(iVar8 + 0x5ec));
      FUN_8027de44((char *)(iVar8 + 0x5ec),*(undefined4 *)(iVar8 + 0x8b8),
                   (uint)*(byte *)(iVar8 + 0x98e),0);
      if (iVar7 == 0) {
        FUN_80284b24();
      }
      else if (*(code **)(iVar8 + 0x8a0) != (code *)0x0) {
        (**(code **)(iVar8 + 0x8a0))(uVar2,0);
      }
    }
    else if (iVar7 == 0) {
      FUN_80284b24();
      (&DAT_80571b10)[uVar2] = 0;
      iVar5 = (&DAT_8050b950)[uVar2 & 0xff];
      pcVar4 = *(code **)(iVar8 + 0x8a0);
      FUN_8027e57c((undefined1 *)(iVar5 + 0x5ec));
      FUN_8027de44((char *)(iVar5 + 0x5ec),*(undefined4 *)(iVar5 + 0x8b8),
                   (uint)*(byte *)(iVar5 + 0x98e),FUN_8027e5dc);
      *(undefined1 *)(iVar5 + 0x98d) = 1;
      FUN_8027e064((char *)(iVar5 + 0x5ec),0x55,0x4a400f0,FUN_8027e5dc);
      FUN_8027e064((char *)(iVar5 + 0x5ec),0,0x4a400fb,FUN_8027e5dc);
      FUN_8027e3d0((char *)(iVar5 + 0x5ec),iVar5 + 0x934,6,0x4a400fa,FUN_8027e5dc);
      *(undefined1 *)(iVar8 + 0x911) = 0;
      *(undefined1 *)(iVar8 + 0x8c1) = 0xff;
      *(undefined1 *)(iVar8 + 0x8c2) = 0;
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(uVar2,0xff);
      }
    }
    else {
      FUN_80284b24();
    }
    if (*(uint *)(iVar8 + 0x850) != 0) {
      FUN_80004338(*(uint *)(iVar8 + 0x850),iVar8 + 0x838,0x18);
      *(undefined4 *)(iVar8 + 0x850) = 0;
    }
    if ((*(code **)(iVar8 + 0x89c) != (code *)0x0) && (*(char *)(iVar8 + 0x8c0) != '\0')) {
      (**(code **)(iVar8 + 0x89c))(uVar2,0);
      *(undefined4 *)(iVar8 + 0x89c) = 0;
    }
    *(undefined1 *)(iVar3 + 0xc9) = 0xfe;
    *(undefined1 *)(iVar3 + 200) = *(undefined1 *)(iVar8 + 0x8c1);
    *(undefined1 *)(iVar8 + 0x8c0) = 0;
    uVar2 = countLeadingZeros((uint)*(byte *)(iVar8 + 0x8c8));
    *(char *)(iVar8 + 0x8c8) = (char)(uVar2 >> 5);
    FUN_8022c2d8();
  }
  FUN_80255a48();
  return;
}



// ===== 80280050 FUN_80280050 =====

void FUN_80280050(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  
  uVar14 = FUN_802559f8();
  uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
  iVar5 = (int)uVar14;
  FUN_8022c2b0();
  iVar11 = (&DAT_8050b950)[uVar4 & 0xff];
  iVar6 = iVar11 + (uint)*(byte *)(iVar11 + 0x8c8) * 0x60;
  puVar10 = (ushort *)(iVar6 + 0xa0);
  iVar13 = 2;
  iVar7 = 0;
  do {
    *(undefined1 *)((int)puVar10 + iVar7) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 1) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 2) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 3) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 4) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 5) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 6) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 7) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 8) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 9) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 10) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0xb) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0xc) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0xd) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0xe) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0xf) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x10) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x11) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x12) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x13) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x14) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x15) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x16) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x17) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x18) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x19) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1a) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1b) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1c) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1d) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1e) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1f) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x20) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x21) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x22) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x23) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x24) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x25) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x26) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x27) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x28) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x29) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2a) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2b) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2c) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2d) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2e) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2f) = 0;
    iVar13 = iVar13 + -1;
    iVar7 = iVar7 + 0x30;
  } while (iVar13 != 0);
  *puVar10 = CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 1)) & 0x9f1f;
  uVar1 = *(ushort *)(iVar5 + 4);
  uVar2 = ((int)(uint)*(byte *)(iVar5 + 3) >> 4) + 1;
  uVar12 = (uint)uVar1;
  if ((*(byte *)(iVar5 + 3) & 0xf) != 0) {
    FUN_80284b24();
    *(undefined4 *)(iVar11 + 0x97c) = 0xffffffff;
    pcVar8 = *(code **)(iVar11 + 0x89c);
    if (pcVar8 != (code *)0x0) {
      if ((*(code **)(iVar11 + 0x8a0) == (code *)0x0) || (*(code **)(iVar11 + 0x8a0) != pcVar8)) {
        (*pcVar8)(uVar4,0xfffffffd);
      }
      *(undefined4 *)(iVar11 + 0x89c) = 0;
    }
    *(undefined4 *)(iVar11 + 0x8bc) = 0;
  }
  uVar3 = *(uint *)(iVar11 + 0x978);
  uVar9 = uVar3 & 0xffff;
  if ((uVar12 < uVar9) || (uVar9 + *(ushort *)(iVar11 + 0x980) < uVar12)) {
    FUN_80284b24();
  }
  else {
    FUN_80004338(*(int *)(iVar11 + 0x974) + (int)(short)(uVar1 - (short)uVar3),iVar5 + 6,uVar2);
    if (uVar9 + *(ushort *)(iVar11 + 0x980) == uVar12 + uVar2) {
      FUN_80284b24();
      FUN_80284b24();
      uVar12 = *(int *)(iVar11 + 0x97c) >> 0x1f & 0xfffffffd;
      FUN_80284b24();
      FUN_80284b24();
      if ((uVar3 >> 0x10 == 0x4a4) && (FUN_80284b24(), (byte)(*(char *)(iVar11 + 0x98d) - 2U) < 2))
      {
        FUN_80284b24();
        FUN_80284b24();
        FUN_80284864(uVar4,*(int *)(iVar11 + 0x974),uVar2,uVar9);
      }
      if (((*(int *)(iVar11 + 0x978) == 0) && (*(int *)(iVar11 + 0x8e0) == 0)) ||
         ((*(int *)(iVar11 + 0x978) == 0x176c && (*(int *)(iVar11 + 0x8e0) == 1)))) {
        FUN_8027e72c();
      }
      if (*(int *)(iVar11 + 0x978) == 0x4a40020) {
        FUN_8027f214();
      }
      if (*(int *)(iVar11 + 0x978) == 0x4a400fa) {
        FUN_8027f700();
      }
      if (*(int *)(iVar11 + 0x978) == 0x2a) {
        FUN_8027f9f0(uVar4,uVar12,0);
      }
      if (*(int *)(iVar11 + 0x978) == 0x62) {
        FUN_8027f9f0(uVar4,uVar12,1);
      }
      if (*(code **)(iVar11 + 0x89c) != (code *)0x0) {
        (**(code **)(iVar11 + 0x89c))(uVar4,uVar12);
        *(undefined4 *)(iVar11 + 0x89c) = 0;
      }
      *(undefined4 *)(iVar11 + 0x8bc) = 0;
    }
  }
  *(undefined1 *)(iVar6 + 0xc9) = 0xfe;
  *(undefined1 *)(iVar6 + 200) = *(undefined1 *)(iVar11 + 0x8c1);
  uVar4 = countLeadingZeros((uint)*(byte *)(iVar11 + 0x8c8));
  *(char *)(iVar11 + 0x8c8) = (char)(uVar4 >> 5);
  FUN_8022c2d8();
  FUN_80255a44();
  return;
}



// ===== 80280458 FUN_80280458 =====

void FUN_80280458(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a04();
  uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  FUN_8022c2b0();
  FUN_80284b24();
  iVar9 = (&DAT_8050b950)[uVar3 & 0xff];
  iVar6 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
  puVar8 = (ushort *)(iVar6 + 0xa0);
  iVar10 = 2;
  iVar7 = 0;
  do {
    *(undefined1 *)((int)puVar8 + iVar7) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 1) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 2) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 3) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 4) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 5) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 6) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 7) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 8) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 9) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 10) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0xb) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0xc) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0xd) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0xe) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0xf) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x10) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x11) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x12) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x13) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x14) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x15) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x16) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x17) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x18) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x19) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1a) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1b) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1c) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1d) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1e) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1f) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x20) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x21) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x22) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x23) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x24) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x25) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x26) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x27) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x28) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x29) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2a) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2b) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2c) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2d) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2e) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2f) = 0;
    iVar10 = iVar10 + -1;
    iVar7 = iVar7 + 0x30;
  } while (iVar10 != 0);
  *puVar8 = CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 1)) & 0x9f1f;
  cVar1 = *(char *)(iVar5 + 3);
  bVar2 = *(byte *)(iVar5 + 4);
  FUN_80284b24();
  uVar4 = countLeadingZeros((uint)bVar2);
  *(undefined1 *)(iVar6 + 0xc9) = 0xfe;
  *(undefined1 *)(iVar6 + 200) = *(undefined1 *)(iVar9 + 0x8c1);
  if (bVar2 != 0) {
    FUN_80284b24();
  }
  if (*(char *)(iVar9 + 0x987) == cVar1) {
    if (*(code **)(iVar9 + 0x89c) != (code *)0x0) {
      (**(code **)(iVar9 + 0x89c))(uVar3,~-(uVar4 >> 5 & 1) & 0xfffffffd);
      *(undefined4 *)(iVar9 + 0x89c) = 0;
    }
    *(undefined4 *)(iVar9 + 0x8bc) = 0;
  }
  else {
    FUN_80284b24();
  }
  uVar3 = countLeadingZeros((uint)*(byte *)(iVar9 + 0x8c8));
  *(char *)(iVar9 + 0x8c8) = (char)(uVar3 >> 5);
  FUN_8022c2d8();
  FUN_80255a50();
  return;
}



// ===== 8028069c FUN_8028069c =====

/* WARNING: Removing unreachable block (ram,0x80280ae4) */
/* WARNING: Removing unreachable block (ram,0x80280adc) */
/* WARNING: Removing unreachable block (ram,0x80280ad4) */
/* WARNING: Removing unreachable block (ram,0x80280acc) */
/* WARNING: Removing unreachable block (ram,0x80280ac4) */
/* WARNING: Removing unreachable block (ram,0x802806cc) */
/* WARNING: Removing unreachable block (ram,0x802806c4) */
/* WARNING: Removing unreachable block (ram,0x802806bc) */
/* WARNING: Removing unreachable block (ram,0x802806b4) */
/* WARNING: Removing unreachable block (ram,0x802806ac) */

void FUN_8028069c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  ushort uVar13;
  int iVar12;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  
  uVar21 = FUN_802559f8();
  dVar19 = DOUBLE_80577328;
  fVar3 = FLOAT_80577320;
  piVar4 = (int *)uVar21;
  if (param_3 == 3) {
    bVar5 = 0;
    iVar14 = 4;
    do {
      iVar6 = (uint)bVar5 * 4 - (uint)bVar5;
      if (iVar6 + 2 < param_5) {
        pbVar8 = (byte *)(param_4 + iVar6);
        bVar1 = pbVar8[2];
        iVar6 = (uint)bVar5 * 8;
        bVar2 = pbVar8[1];
        *(ushort *)(*piVar4 + iVar6 + 8) = (ushort)*pbVar8 | (bVar1 & 0x30) << 4;
        *(ushort *)(*piVar4 + iVar6 + 10) = 0x2ff - ((ushort)bVar2 | (bVar1 & 0xc0) << 2);
        *(ushort *)(*piVar4 + iVar6 + 0xc) = bVar1 & 0xf;
        uVar7 = (uint)*(ushort *)(*piVar4 + iVar6 + 0xc);
        *(ushort *)(*piVar4 + iVar6 + 0xc) =
             (ushort)(int)(fVar3 * (float)((double)CONCAT44(0x43300000,uVar7) - dVar19) *
                                   (float)((double)CONCAT44(0x43300000,uVar7) - dVar19)) & 0xff;
        iVar9 = *piVar4 + iVar6;
        if (((*(short *)(iVar9 + 0xc) == 0) || (*(short *)(iVar9 + 8) == 0x3ff)) ||
           (*(short *)(iVar9 + 10) == 0x2ff)) {
          *(undefined2 *)(iVar9 + 8) = 0;
          *(undefined2 *)(*piVar4 + iVar6 + 10) = 0x2ff;
          *(undefined2 *)(*piVar4 + iVar6 + 0xc) = 0;
        }
        *(byte *)(*piVar4 + iVar6 + 0xe) = bVar5;
      }
      else {
        iVar6 = (uint)bVar5 * 8;
        *(undefined2 *)(*piVar4 + iVar6 + 8) = 0;
        *(undefined2 *)(*piVar4 + iVar6 + 10) = 0x2ff;
        *(undefined2 *)(*piVar4 + iVar6 + 0xc) = 0;
        *(byte *)(*piVar4 + iVar6 + 0xe) = bVar5;
      }
      bVar5 = bVar5 + 1;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  else if (param_3 == 1) {
    uVar7 = 0;
    iVar14 = 4;
    do {
      uVar11 = uVar7 >> 1 & 0x7f;
      pbVar8 = (byte *)((param_4 + ((uVar7 & 0xff) * 4 - (uVar7 & 0xff))) - uVar11);
      bVar5 = *(byte *)(param_4 + (uVar7 & 0xfe) * 2 + uVar11 + 2);
      uVar13 = (ushort)*pbVar8;
      uVar10 = (ushort)pbVar8[1];
      if ((uVar7 & 1) == 0) {
        iVar6 = (uVar7 & 0xff) * 8;
        *(ushort *)(*piVar4 + iVar6 + 8) = uVar13 | (bVar5 & 0x30) << 4;
        *(ushort *)(*piVar4 + iVar6 + 10) = 0x2ff - (uVar10 | (bVar5 & 0xc0) << 2);
      }
      else {
        iVar6 = (uVar7 & 0xff) * 8;
        *(ushort *)(*piVar4 + iVar6 + 8) = uVar13 | (bVar5 & 3) << 8;
        *(ushort *)(*piVar4 + iVar6 + 10) = 0x2ff - (uVar10 | (bVar5 & 0xc) << 6);
      }
      iVar9 = *piVar4 + iVar6;
      if ((*(short *)(iVar9 + 8) == 0x3ff) || (*(short *)(iVar9 + 10) == 0x2ff)) {
        *(undefined2 *)(iVar9 + 8) = 0;
        *(undefined2 *)(*piVar4 + iVar6 + 10) = 0x2ff;
        *(undefined2 *)(*piVar4 + iVar6 + 0xc) = 0;
      }
      else {
        *(undefined2 *)(iVar9 + 0xc) = 0xc;
      }
      *(char *)(*piVar4 + iVar6 + 0xe) = (char)uVar7;
      uVar7 = uVar7 + 1;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  iVar14 = (int)((ulonglong)uVar21 >> 0x20) * 4;
  dVar20 = (double)FLOAT_80577308;
  uVar7 = 0;
  dVar19 = DOUBLE_80577318;
  do {
    iVar12 = (uVar7 & 0xff) * 8;
    iVar6 = *piVar4 + iVar12;
    iVar9 = (int)*(short *)(iVar6 + 8);
    if ((iVar9 != 0) || (*(short *)(iVar6 + 10) != 0x2ff)) {
      iVar6 = *piVar4 + iVar12;
      dVar18 = (double)(((float)((double)(CONCAT44(0x43300000,iVar9) ^ 0x80000000) - dVar19) +
                        *(float *)(&DAT_8050f048 + iVar14)) - *(float *)(&DAT_8050f068 + iVar14));
      dVar16 = (double)(((float)((double)(CONCAT44(0x43300000,(int)*(short *)(iVar6 + 10)) ^
                                         0x80000000) - dVar19) + *(float *)(&DAT_8050f058 + iVar14))
                       - *(float *)(&DAT_8050f078 + iVar14));
      dVar15 = FUN_80262b10((double)(float)(dVar20 * (double)*(float *)(&DAT_8050f088 + iVar14)));
      dVar17 = (double)(float)(dVar16 * (double)(float)dVar15);
      dVar15 = FUN_80262704((double)(float)(dVar20 * (double)*(float *)(&DAT_8050f088 + iVar14)));
      *(short *)(iVar6 + 8) =
           (short)(int)(*(float *)(&DAT_8050f068 + iVar14) +
                       (float)((double)(float)(dVar18 * (double)(float)dVar15) - dVar17));
      dVar15 = FUN_80262704((double)(float)(dVar20 * (double)*(float *)(&DAT_8050f088 + iVar14)));
      dVar16 = (double)(float)(dVar16 * (double)(float)dVar15);
      dVar15 = FUN_80262b10((double)(float)(dVar20 * (double)*(float *)(&DAT_8050f088 + iVar14)));
      *(short *)(*piVar4 + iVar12 + 10) =
           (short)(int)(*(float *)(&DAT_8050f078 + iVar14) +
                       (float)((double)(float)(dVar18 * (double)(float)dVar15) + dVar16));
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  FUN_80255a44();
  return;
}



// ===== 80280b04 FUN_80280b04 =====

void FUN_80280b04(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  
  FUN_8022c2b0();
  iVar3 = (&DAT_8050b950)[param_1 & 0xff];
  iVar2 = iVar3 + (uint)*(byte *)(iVar3 + 0x8c8) * 0x60;
  puVar4 = (ushort *)(iVar2 + 0xa0);
  iVar6 = 2;
  iVar5 = 0;
  do {
    *(undefined1 *)((int)puVar4 + iVar5) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 1) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 2) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 3) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 4) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 5) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 6) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 7) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 8) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 9) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 10) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0xb) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0xc) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0xd) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0xe) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0xf) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x10) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x11) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x12) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x13) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x14) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x15) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x16) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x17) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x18) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x19) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1a) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1b) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1c) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1d) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1e) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1f) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x20) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x21) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x22) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x23) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x24) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x25) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x26) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x27) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x28) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x29) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2a) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2b) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2c) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2d) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2e) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2f) = 0;
    iVar6 = iVar6 + -1;
    iVar5 = iVar5 + 0x30;
  } while (iVar6 != 0);
  *puVar4 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1)) & 0x9f1f;
  if (*(int *)(iVar3 + 0x8b8) == 0) {
    *(undefined1 *)(iVar2 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar2 + 200) = *(undefined1 *)(iVar3 + 0x8c1);
  *(uint *)(iVar3 + 0x848) = (uint)(*(byte *)(param_2 + 1) >> 7);
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar3 + 0x8c8));
  *(char *)(iVar3 + 0x8c8) = (char)(uVar1 >> 5);
  FUN_8022c2d8();
  return;
}



// ===== 80280cbc FUN_80280cbc =====

void FUN_80280cbc(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (&DAT_8050b950)[param_1 & 0xff];
  iVar2 = iVar5 + (uint)*(byte *)(iVar5 + 0x8c8) * 0x60;
  puVar3 = (ushort *)(iVar2 + 0xa0);
  iVar6 = 2;
  iVar4 = 0;
  do {
    *(undefined1 *)((int)puVar3 + iVar4) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 1) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 2) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 3) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 4) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 5) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 6) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 7) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 8) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 9) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 10) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0xb) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0xc) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0xe) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0xf) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x10) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x11) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x12) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x13) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x14) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x15) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x16) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x17) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x18) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x19) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1a) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1b) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1c) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1d) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1e) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1f) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x20) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x21) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x22) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x23) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x24) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x25) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x26) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x27) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x28) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x29) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2a) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2b) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2c) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2d) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2e) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2f) = 0;
    iVar6 = iVar6 + -1;
    iVar4 = iVar4 + 0x30;
  } while (iVar6 != 0);
  *puVar3 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1)) & 0x9f1f;
  if (*(uint *)(iVar5 + 0x8b8) < 2) {
    *(undefined1 *)(iVar2 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar2 + 200) = *(undefined1 *)(iVar5 + 0x8c1);
  *(uint *)(iVar5 + 0x848) = (uint)(*(byte *)(param_2 + 1) >> 7);
  *(ushort *)(iVar2 + 0xa2) =
       ((ushort)*(byte *)(param_2 + 3) << 2 | *(byte *)(param_2 + 1) >> 5 & 3) -
       *(short *)(iVar5 + 0x874);
  *(ushort *)(iVar2 + 0xa4) =
       ((ushort)*(byte *)(param_2 + 4) << 2 | *(byte *)(param_2 + 2) >> 4 & 2) -
       *(short *)(iVar5 + 0x876);
  *(ushort *)(iVar2 + 0xa6) =
       ((ushort)*(byte *)(param_2 + 5) << 2 | *(byte *)(param_2 + 2) >> 5 & 2) -
       *(short *)(iVar5 + 0x878);
  FUN_8022c2b0();
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar5 + 0x8c8));
  *(char *)(iVar5 + 0x8c8) = (char)(uVar1 >> 5);
  FUN_8022c2d8();
  return;
}



// ===== 80280efc FUN_80280efc =====

void FUN_80280efc(void)

{
  byte bVar1;
  int iVar2;
  short sVar4;
  uint uVar3;
  int iVar5;
  int iVar6;
  short sVar7;
  int unaff_r29;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a08();
  uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  FUN_8022c2b0();
  iVar9 = (&DAT_8050b950)[uVar3 & 0xff];
  iVar6 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
  puVar8 = (ushort *)(iVar6 + 0xa0);
  iVar10 = 2;
  iVar2 = 0;
  do {
    *(undefined1 *)((int)puVar8 + iVar2) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 1) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 2) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 3) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 4) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 5) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 6) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 7) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 8) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 9) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 10) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0xc) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0xd) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0xe) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0xf) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x10) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x11) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x12) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x13) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x14) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x15) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x16) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x17) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x18) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x19) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1a) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1b) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1c) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1d) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1e) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1f) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x20) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x21) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x22) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x23) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x24) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x25) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x26) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x27) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x28) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x29) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2a) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2b) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2c) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2d) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2e) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2f) = 0;
    iVar10 = iVar10 + -1;
    iVar2 = iVar2 + 0x30;
  } while (iVar10 != 0);
  *puVar8 = CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 1)) & 0x9f1f;
  iVar2 = *(int *)(iVar9 + 0x8b8);
  if (((iVar2 == 0) || (iVar2 == 3)) || (iVar2 == 6)) {
    *(undefined1 *)(iVar6 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar6 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar6 + 200) = *(undefined1 *)(iVar9 + 0x8c1);
  *(uint *)(iVar9 + 0x848) = (uint)(*(byte *)(iVar5 + 1) >> 7);
  FUN_80004338(0x8050f098,iVar5 + 3,8);
  FUN_80284864(uVar3,iVar5 + 3,8,0);
  if (*(int *)(iVar9 + 0x840) != 0) {
    if (*(char *)(iVar9 + 0x8c1) == '\x01') {
      iVar2 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
      *(undefined1 *)(iVar2 + 0xd0) = *(undefined1 *)(iVar5 + 3);
      *(undefined1 *)(iVar2 + 0xd1) = *(undefined1 *)(iVar5 + 4);
      *(ushort *)(iVar2 + 0xca) =
           ((ushort)*(byte *)(iVar5 + 5) << 2 | *(byte *)(iVar5 + 8) >> 2 & 3) -
           *(short *)(iVar9 + 0x88e);
      *(ushort *)(iVar2 + 0xcc) =
           ((ushort)*(byte *)(iVar5 + 6) << 2 | *(byte *)(iVar5 + 8) >> 4 & 3) -
           *(short *)(iVar9 + 0x890);
      *(ushort *)(iVar2 + 0xce) =
           ((ushort)*(byte *)(iVar5 + 7) << 2 | (short)(ushort)*(byte *)(iVar5 + 8) >> 6) -
           *(short *)(iVar9 + 0x892);
      *(ushort *)(iVar2 + 0xa0) =
           *(ushort *)(iVar2 + 0xa0) | (~(ushort)*(byte *)(iVar5 + 8) & 3) << 0xd;
      if (*(char *)(iVar9 + 0x911) == '\0') {
        *(undefined1 *)(iVar9 + 0x911) = 1;
        *(short *)(iVar9 + 0x882) = (short)*(char *)(iVar2 + 0xd0);
        *(short *)(iVar9 + 0x888) = (short)*(char *)(iVar2 + 0xd1);
      }
      sVar7 = (ushort)*(byte *)(iVar2 + 0xd0) - (*(ushort *)(iVar9 + 0x882) & 0xff);
      sVar4 = (ushort)*(byte *)(iVar2 + 0xd1) - (*(ushort *)(iVar9 + 0x888) & 0xff);
      if (sVar7 < -0x80) {
        *(undefined1 *)(iVar2 + 0xd0) = 0x80;
      }
      else if (sVar7 < 0x80) {
        *(char *)(iVar2 + 0xd0) = (char)sVar7;
      }
      else {
        *(undefined1 *)(iVar2 + 0xd0) = 0x7f;
      }
      if (sVar4 < -0x80) {
        *(undefined1 *)(iVar2 + 0xd1) = 0x80;
      }
      else if (sVar4 < 0x80) {
        *(char *)(iVar2 + 0xd1) = (char)sVar4;
      }
      else {
        *(undefined1 *)(iVar2 + 0xd1) = 0x7f;
      }
    }
    else if (*(char *)(iVar9 + 0x8c1) == '\x02') {
      bVar1 = *(byte *)(iVar9 + 0x8c2);
      if (bVar1 == 2) {
        iVar2 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
        *(ushort *)(iVar2 + 0xcc) =
             ((ushort)*(byte *)(iVar5 + 3) << 2 | *(byte *)(iVar5 + 7) & 3) - 0x200;
        unaff_r29 = iVar2 + 0xa0;
        *(ushort *)(iVar2 + 0xd0) =
             ((ushort)*(byte *)(iVar5 + 4) << 2 | *(byte *)(iVar5 + 7) >> 2 & 3) - 0x200;
        *(ushort *)(iVar2 + 0xce) =
             ((ushort)*(byte *)(iVar5 + 5) << 2 | *(byte *)(iVar5 + 7) >> 4 & 3) - 0x200;
        *(ushort *)(iVar2 + 0xd2) =
             ((ushort)*(byte *)(iVar5 + 6) << 2 | (short)(ushort)*(byte *)(iVar5 + 7) >> 6) - 0x200;
        *(undefined1 *)(iVar2 + 0xd4) = *(undefined1 *)(iVar5 + 8);
        *(undefined1 *)(iVar2 + 0xd5) = *(undefined1 *)(iVar5 + 9);
        *(ushort *)(iVar2 + 0xca) = *(ushort *)(iVar5 + 10) ^ 0xffff;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          iVar2 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
          unaff_r29 = iVar2 + 0xa0;
          *(ushort *)(iVar2 + 0xcc) = (*(byte *)(iVar5 + 3) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar2 + 0xce) = (*(byte *)(iVar5 + 4) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar2 + 0xd0) =
               ((ushort)((int)(uint)*(byte *)(iVar5 + 5) >> 7) |
               *(byte *)(iVar5 + 3) >> 3 & 0x18 | *(byte *)(iVar5 + 4) >> 5 & 6) * 0x20 + -0x200;
          *(ushort *)(iVar2 + 0xd2) = (*(byte *)(iVar5 + 5) & 0x1f) * 0x20 + -0x200;
          *(char *)(iVar2 + 0xd4) =
               (char)(((int)(uint)*(byte *)(iVar5 + 5) >> 2 & 0x18U |
                      (int)(uint)*(byte *)(iVar5 + 6) >> 5) << 3);
          *(char *)(iVar2 + 0xd5) = *(char *)(iVar5 + 6) << 3;
          *(ushort *)(iVar2 + 0xca) = *(ushort *)(iVar5 + 7) ^ 0xffff;
        }
      }
      else if (bVar1 < 4) {
        iVar2 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
        unaff_r29 = iVar2 + 0xa0;
        *(ushort *)(iVar2 + 0xcc) = (ushort)*(byte *)(iVar5 + 3) * 4 + -0x200;
        *(ushort *)(iVar2 + 0xd0) = (ushort)*(byte *)(iVar5 + 4) * 4 + -0x200;
        *(ushort *)(iVar2 + 0xce) = (ushort)*(byte *)(iVar5 + 5) * 4 + -0x200;
        *(ushort *)(iVar2 + 0xd2) = (ushort)*(byte *)(iVar5 + 6) * 4 + -0x200;
        *(undefined1 *)(iVar2 + 0xd4) = *(undefined1 *)(iVar5 + 7);
        *(undefined1 *)(iVar2 + 0xd5) = *(undefined1 *)(iVar5 + 8);
        *(ushort *)(iVar2 + 0xca) = *(ushort *)(iVar5 + 9) ^ 0xffff;
      }
      if (*(char *)(iVar9 + 0x911) == '\0') {
        *(undefined1 *)(iVar9 + 0x911) = 1;
        *(undefined2 *)(iVar9 + 0x882) = *(undefined2 *)(unaff_r29 + 0x2c);
        *(undefined2 *)(iVar9 + 0x888) = *(undefined2 *)(unaff_r29 + 0x2e);
        *(undefined2 *)(iVar9 + 0x88e) = *(undefined2 *)(unaff_r29 + 0x30);
        *(undefined2 *)(iVar9 + 0x894) = *(undefined2 *)(unaff_r29 + 0x32);
        *(undefined1 *)(iVar9 + 0x89a) = *(undefined1 *)(unaff_r29 + 0x34);
        *(undefined1 *)(iVar9 + 0x89b) = *(undefined1 *)(unaff_r29 + 0x35);
      }
      sVar7 = *(short *)(unaff_r29 + 0x2c) - *(short *)(iVar9 + 0x882);
      sVar4 = *(short *)(unaff_r29 + 0x2e) - *(short *)(iVar9 + 0x888);
      if (sVar7 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x2c) = 0xfe00;
      }
      else if (sVar7 < 0x200) {
        *(short *)(unaff_r29 + 0x2c) = sVar7;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x2c) = 0x1ff;
      }
      if (sVar4 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x2e) = 0xfe00;
      }
      else if (sVar4 < 0x200) {
        *(short *)(unaff_r29 + 0x2e) = sVar4;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x2e) = 0x1ff;
      }
      sVar7 = *(short *)(unaff_r29 + 0x30) - *(short *)(iVar9 + 0x88e);
      sVar4 = *(short *)(unaff_r29 + 0x32) - *(short *)(iVar9 + 0x894);
      if (sVar7 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x30) = 0xfe00;
      }
      else if (sVar7 < 0x200) {
        *(short *)(unaff_r29 + 0x30) = sVar7;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x30) = 0x1ff;
      }
      if (sVar4 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x32) = 0xfe00;
      }
      else if (sVar4 < 0x200) {
        *(short *)(unaff_r29 + 0x32) = sVar4;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x32) = 0x1ff;
      }
      sVar7 = (ushort)*(byte *)(unaff_r29 + 0x34) - (ushort)*(byte *)(iVar9 + 0x89a);
      sVar4 = (ushort)*(byte *)(unaff_r29 + 0x35) - (ushort)*(byte *)(iVar9 + 0x89b);
      if (sVar7 < 0) {
        *(undefined1 *)(unaff_r29 + 0x34) = 0;
      }
      else {
        *(char *)(unaff_r29 + 0x34) = (char)sVar7;
      }
      if (sVar4 < 0) {
        *(undefined1 *)(unaff_r29 + 0x35) = 0;
      }
      else {
        *(char *)(unaff_r29 + 0x35) = (char)sVar4;
      }
      if ((&DAT_80571b14)[uVar3] != '\0') {
        *(undefined2 *)(unaff_r29 + 0x30) = 0;
        *(undefined2 *)(unaff_r29 + 0x32) = 0;
        *(undefined1 *)(unaff_r29 + 0x34) = 0;
        *(undefined1 *)(unaff_r29 + 0x35) = 0;
      }
    }
    iVar2 = FUN_802592d8(-0x7faf0f68,-0x7fc701f8,8);
    if ((iVar2 == 0) && (*(char *)(iVar6 + 0xc9) == '\0')) {
      *(undefined1 *)(iVar6 + 0xc9) = 0xf9;
    }
  }
  uVar3 = countLeadingZeros((uint)*(byte *)(iVar9 + 0x8c8));
  *(char *)(iVar9 + 0x8c8) = (char)(uVar3 >> 5);
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}



// ===== 802816d8 FUN_802816d8 =====

void FUN_802816d8(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *local_18 [5];
  
  iVar4 = (&DAT_8050b950)[param_1 & 0xff];
  iVar2 = iVar4 + (uint)*(byte *)(iVar4 + 0x8c8) * 0x60;
  local_18[0] = (ushort *)(iVar2 + 0xa0);
  iVar5 = 2;
  iVar3 = 0;
  do {
    *(undefined1 *)((int)local_18[0] + iVar3) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 1) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 2) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 3) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 4) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 5) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 6) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 7) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 8) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 9) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 10) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0xb) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0xc) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0xd) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0xe) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0xf) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x10) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x11) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x12) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x13) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x14) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x15) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x16) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x17) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x18) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x19) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1a) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1b) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1c) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1d) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1e) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1f) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x20) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x21) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x22) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x23) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x24) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x25) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x26) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x27) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x28) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x29) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2a) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2b) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2c) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2d) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2e) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2f) = 0;
    iVar5 = iVar5 + -1;
    iVar3 = iVar3 + 0x30;
  } while (iVar5 != 0);
  *local_18[0] = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1)) & 0x9f1f;
  if (*(uint *)(iVar4 + 0x8b8) < 3) {
    *(undefined1 *)(iVar2 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar2 + 200) = *(undefined1 *)(iVar4 + 0x8c1);
  *(uint *)(iVar4 + 0x848) = (uint)(*(byte *)(param_2 + 1) >> 7);
  *(ushort *)(iVar2 + 0xa2) =
       ((ushort)*(byte *)(param_2 + 3) << 2 | *(byte *)(param_2 + 1) >> 5 & 3) -
       *(short *)(iVar4 + 0x874);
  *(ushort *)(iVar2 + 0xa4) =
       ((ushort)*(byte *)(param_2 + 4) << 2 | *(byte *)(param_2 + 2) >> 4 & 2) -
       *(short *)(iVar4 + 0x876);
  *(ushort *)(iVar2 + 0xa6) =
       ((ushort)*(byte *)(param_2 + 5) << 2 | *(byte *)(param_2 + 2) >> 5 & 2) -
       *(short *)(iVar4 + 0x878);
  FUN_8028069c(param_1,local_18,(uint)*(byte *)(iVar4 + 0x8cb),param_2 + 6,0xc);
  FUN_8022c2b0();
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar4 + 0x8c8));
  *(char *)(iVar4 + 0x8c8) = (char)(uVar1 >> 5);
  FUN_8022c2d8();
  return;
}



// ===== 8028194c FUN_8028194c =====

void FUN_8028194c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  FUN_8022c2b0();
  iVar6 = (&DAT_8050b950)[uVar1 & 0xff];
  iVar4 = iVar6 + (uint)*(byte *)(iVar6 + 0x8c8) * 0x60;
  puVar5 = (ushort *)(iVar4 + 0xa0);
  iVar7 = 2;
  iVar2 = 0;
  do {
    *(undefined1 *)((int)puVar5 + iVar2) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 1) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 2) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 3) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 4) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 5) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 6) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 7) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 8) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 9) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 10) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0xc) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0xd) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0xe) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0xf) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x10) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x11) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x12) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x13) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x14) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x15) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x16) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x17) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x18) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x19) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1a) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1b) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1c) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1d) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1e) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1f) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x20) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x21) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x22) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x23) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x24) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x25) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x26) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x27) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x28) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x29) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2a) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2b) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2c) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2d) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2e) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2f) = 0;
    iVar7 = iVar7 + -1;
    iVar2 = iVar2 + 0x30;
  } while (iVar7 != 0);
  *puVar5 = CONCAT11(*(undefined1 *)(iVar3 + 2),*(undefined1 *)(iVar3 + 1)) & 0x9f1f;
  *(undefined1 *)(iVar4 + 0xc9) = 0xfc;
  *(undefined1 *)(iVar4 + 200) = *(undefined1 *)(iVar6 + 0x8c1);
  *(uint *)(iVar6 + 0x848) = (uint)(*(byte *)(iVar3 + 1) >> 7);
  FUN_80004338(0x8050f098,iVar3 + 3,0x13);
  FUN_80284864(uVar1,iVar3 + 3,0x13,0);
  if (*(int *)(iVar6 + 0x840) != 0) {
    iVar2 = FUN_802592d8(-0x7faf0f68,-0x7fc701f8,0x13);
    if ((iVar2 == 0) && (*(char *)(iVar4 + 0xc9) == '\0')) {
      *(undefined1 *)(iVar4 + 0xc9) = 0xf9;
    }
  }
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar6 + 0x8c8));
  *(char *)(iVar6 + 0x8c8) = (char)(uVar1 >> 5);
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}



// ===== 80281b58 FUN_80281b58 =====

void FUN_80281b58(void)

{
  byte bVar1;
  short sVar3;
  uint uVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int unaff_r29;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a0c();
  uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  iVar9 = (&DAT_8050b950)[uVar2 & 0xff];
  iVar6 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
  puVar8 = (ushort *)(iVar6 + 0xa0);
  iVar10 = 2;
  iVar4 = 0;
  do {
    *(undefined1 *)((int)puVar8 + iVar4) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 1) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 2) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 3) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 4) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 5) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 6) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 7) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 8) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 9) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 10) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0xb) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0xc) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0xe) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0xf) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x10) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x11) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x12) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x13) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x14) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x15) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x16) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x17) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x18) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x19) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1a) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1b) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1c) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1d) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1e) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1f) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x20) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x21) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x22) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x23) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x24) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x25) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x26) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x27) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x28) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x29) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2a) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2b) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2c) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2d) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2e) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2f) = 0;
    iVar10 = iVar10 + -1;
    iVar4 = iVar4 + 0x30;
  } while (iVar10 != 0);
  *puVar8 = CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 1)) & 0x9f1f;
  iVar4 = *(int *)(iVar9 + 0x8b8);
  if ((((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 3)) || ((iVar4 == 4 || (iVar4 - 6U < 2)))) {
    *(undefined1 *)(iVar6 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar6 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar6 + 200) = *(undefined1 *)(iVar9 + 0x8c1);
  *(uint *)(iVar9 + 0x848) = (uint)(*(byte *)(iVar5 + 1) >> 7);
  *(ushort *)(iVar6 + 0xa2) =
       ((ushort)*(byte *)(iVar5 + 3) << 2 | *(byte *)(iVar5 + 1) >> 5 & 3) -
       *(short *)(iVar9 + 0x874);
  *(ushort *)(iVar6 + 0xa4) =
       ((ushort)*(byte *)(iVar5 + 4) << 2 | *(byte *)(iVar5 + 2) >> 4 & 2) -
       *(short *)(iVar9 + 0x876);
  *(ushort *)(iVar6 + 0xa6) =
       ((ushort)*(byte *)(iVar5 + 5) << 2 | *(byte *)(iVar5 + 2) >> 5 & 2) -
       *(short *)(iVar9 + 0x878);
  FUN_80004338(0x8050f098,iVar5 + 6,0x10);
  FUN_80284864(uVar2,iVar5 + 6,0x10,0);
  if (*(int *)(iVar9 + 0x840) != 0) {
    if (*(char *)(iVar9 + 0x8c1) == '\x01') {
      iVar4 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
      *(undefined1 *)(iVar4 + 0xd0) = *(undefined1 *)(iVar5 + 6);
      *(undefined1 *)(iVar4 + 0xd1) = *(undefined1 *)(iVar5 + 7);
      *(ushort *)(iVar4 + 0xca) =
           ((ushort)*(byte *)(iVar5 + 8) << 2 | *(byte *)(iVar5 + 0xb) >> 2 & 3) -
           *(short *)(iVar9 + 0x88e);
      *(ushort *)(iVar4 + 0xcc) =
           ((ushort)*(byte *)(iVar5 + 9) << 2 | *(byte *)(iVar5 + 0xb) >> 4 & 3) -
           *(short *)(iVar9 + 0x890);
      *(ushort *)(iVar4 + 0xce) =
           ((ushort)*(byte *)(iVar5 + 10) << 2 | (short)(ushort)*(byte *)(iVar5 + 0xb) >> 6) -
           *(short *)(iVar9 + 0x892);
      *(ushort *)(iVar4 + 0xa0) =
           *(ushort *)(iVar4 + 0xa0) | (~(ushort)*(byte *)(iVar5 + 0xb) & 3) << 0xd;
      if (*(char *)(iVar9 + 0x911) == '\0') {
        *(undefined1 *)(iVar9 + 0x911) = 1;
        *(short *)(iVar9 + 0x882) = (short)*(char *)(iVar4 + 0xd0);
        *(short *)(iVar9 + 0x888) = (short)*(char *)(iVar4 + 0xd1);
      }
      sVar7 = (ushort)*(byte *)(iVar4 + 0xd0) - (*(ushort *)(iVar9 + 0x882) & 0xff);
      sVar3 = (ushort)*(byte *)(iVar4 + 0xd1) - (*(ushort *)(iVar9 + 0x888) & 0xff);
      if (sVar7 < -0x80) {
        *(undefined1 *)(iVar4 + 0xd0) = 0x80;
      }
      else if (sVar7 < 0x80) {
        *(char *)(iVar4 + 0xd0) = (char)sVar7;
      }
      else {
        *(undefined1 *)(iVar4 + 0xd0) = 0x7f;
      }
      if (sVar3 < -0x80) {
        *(undefined1 *)(iVar4 + 0xd1) = 0x80;
      }
      else if (sVar3 < 0x80) {
        *(char *)(iVar4 + 0xd1) = (char)sVar3;
      }
      else {
        *(undefined1 *)(iVar4 + 0xd1) = 0x7f;
      }
    }
    else if (*(char *)(iVar9 + 0x8c1) == '\x02') {
      bVar1 = *(byte *)(iVar9 + 0x8c2);
      if (bVar1 == 2) {
        iVar4 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
        *(ushort *)(iVar4 + 0xcc) =
             ((ushort)*(byte *)(iVar5 + 6) << 2 | *(byte *)(iVar5 + 10) & 3) - 0x200;
        unaff_r29 = iVar4 + 0xa0;
        *(ushort *)(iVar4 + 0xd0) =
             ((ushort)*(byte *)(iVar5 + 7) << 2 | *(byte *)(iVar5 + 10) >> 2 & 3) - 0x200;
        *(ushort *)(iVar4 + 0xce) =
             ((ushort)*(byte *)(iVar5 + 8) << 2 | *(byte *)(iVar5 + 10) >> 4 & 3) - 0x200;
        *(ushort *)(iVar4 + 0xd2) =
             ((ushort)*(byte *)(iVar5 + 9) << 2 | (short)(ushort)*(byte *)(iVar5 + 10) >> 6) - 0x200
        ;
        *(undefined1 *)(iVar4 + 0xd4) = *(undefined1 *)(iVar5 + 0xb);
        *(undefined1 *)(iVar4 + 0xd5) = *(undefined1 *)(iVar5 + 0xc);
        *(ushort *)(iVar4 + 0xca) = *(ushort *)(iVar5 + 0xd) ^ 0xffff;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          iVar4 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
          unaff_r29 = iVar4 + 0xa0;
          *(ushort *)(iVar4 + 0xcc) = (*(byte *)(iVar5 + 6) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar4 + 0xce) = (*(byte *)(iVar5 + 7) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar4 + 0xd0) =
               ((ushort)((int)(uint)*(byte *)(iVar5 + 8) >> 7) |
               *(byte *)(iVar5 + 6) >> 3 & 0x18 | *(byte *)(iVar5 + 7) >> 5 & 6) * 0x20 + -0x200;
          *(ushort *)(iVar4 + 0xd2) = (*(byte *)(iVar5 + 8) & 0x1f) * 0x20 + -0x200;
          *(char *)(iVar4 + 0xd4) =
               (char)(((int)(uint)*(byte *)(iVar5 + 8) >> 2 & 0x18U |
                      (int)(uint)*(byte *)(iVar5 + 9) >> 5) << 3);
          *(char *)(iVar4 + 0xd5) = *(char *)(iVar5 + 9) << 3;
          *(ushort *)(iVar4 + 0xca) = *(ushort *)(iVar5 + 10) ^ 0xffff;
        }
      }
      else if (bVar1 < 4) {
        iVar4 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
        unaff_r29 = iVar4 + 0xa0;
        *(ushort *)(iVar4 + 0xcc) = (ushort)*(byte *)(iVar5 + 6) * 4 + -0x200;
        *(ushort *)(iVar4 + 0xd0) = (ushort)*(byte *)(iVar5 + 7) * 4 + -0x200;
        *(ushort *)(iVar4 + 0xce) = (ushort)*(byte *)(iVar5 + 8) * 4 + -0x200;
        *(ushort *)(iVar4 + 0xd2) = (ushort)*(byte *)(iVar5 + 9) * 4 + -0x200;
        *(undefined1 *)(iVar4 + 0xd4) = *(undefined1 *)(iVar5 + 10);
        *(undefined1 *)(iVar4 + 0xd5) = *(undefined1 *)(iVar5 + 0xb);
        *(ushort *)(iVar4 + 0xca) = *(ushort *)(iVar5 + 0xc) ^ 0xffff;
      }
      if (*(char *)(iVar9 + 0x911) == '\0') {
        *(undefined1 *)(iVar9 + 0x911) = 1;
        *(undefined2 *)(iVar9 + 0x882) = *(undefined2 *)(unaff_r29 + 0x2c);
        *(undefined2 *)(iVar9 + 0x888) = *(undefined2 *)(unaff_r29 + 0x2e);
        *(undefined2 *)(iVar9 + 0x88e) = *(undefined2 *)(unaff_r29 + 0x30);
        *(undefined2 *)(iVar9 + 0x894) = *(undefined2 *)(unaff_r29 + 0x32);
        *(undefined1 *)(iVar9 + 0x89a) = *(undefined1 *)(unaff_r29 + 0x34);
        *(undefined1 *)(iVar9 + 0x89b) = *(undefined1 *)(unaff_r29 + 0x35);
      }
      sVar7 = *(short *)(unaff_r29 + 0x2c) - *(short *)(iVar9 + 0x882);
      sVar3 = *(short *)(unaff_r29 + 0x2e) - *(short *)(iVar9 + 0x888);
      if (sVar7 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x2c) = 0xfe00;
      }
      else if (sVar7 < 0x200) {
        *(short *)(unaff_r29 + 0x2c) = sVar7;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x2c) = 0x1ff;
      }
      if (sVar3 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x2e) = 0xfe00;
      }
      else if (sVar3 < 0x200) {
        *(short *)(unaff_r29 + 0x2e) = sVar3;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x2e) = 0x1ff;
      }
      sVar7 = *(short *)(unaff_r29 + 0x30) - *(short *)(iVar9 + 0x88e);
      sVar3 = *(short *)(unaff_r29 + 0x32) - *(short *)(iVar9 + 0x894);
      if (sVar7 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x30) = 0xfe00;
      }
      else if (sVar7 < 0x200) {
        *(short *)(unaff_r29 + 0x30) = sVar7;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x30) = 0x1ff;
      }
      if (sVar3 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x32) = 0xfe00;
      }
      else if (sVar3 < 0x200) {
        *(short *)(unaff_r29 + 0x32) = sVar3;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x32) = 0x1ff;
      }
      sVar7 = (ushort)*(byte *)(unaff_r29 + 0x34) - (ushort)*(byte *)(iVar9 + 0x89a);
      sVar3 = (ushort)*(byte *)(unaff_r29 + 0x35) - (ushort)*(byte *)(iVar9 + 0x89b);
      if (sVar7 < 0) {
        *(undefined1 *)(unaff_r29 + 0x34) = 0;
      }
      else {
        *(char *)(unaff_r29 + 0x34) = (char)sVar7;
      }
      if (sVar3 < 0) {
        *(undefined1 *)(unaff_r29 + 0x35) = 0;
      }
      else {
        *(char *)(unaff_r29 + 0x35) = (char)sVar3;
      }
      if ((&DAT_80571b14)[uVar2] != '\0') {
        *(undefined2 *)(unaff_r29 + 0x30) = 0;
        *(undefined2 *)(unaff_r29 + 0x32) = 0;
        *(undefined1 *)(unaff_r29 + 0x34) = 0;
        *(undefined1 *)(unaff_r29 + 0x35) = 0;
      }
    }
    iVar4 = FUN_802592d8(-0x7faf0f68,-0x7fc701f8,0x10);
    if ((iVar4 == 0) && (*(char *)(iVar6 + 0xc9) == '\0')) {
      *(undefined1 *)(iVar6 + 0xc9) = 0xf9;
    }
  }
  FUN_8022c2b0();
  uVar2 = countLeadingZeros((uint)*(byte *)(iVar9 + 0x8c8));
  *(char *)(iVar9 + 0x8c8) = (char)(uVar2 >> 5);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 802823d8 FUN_802823d8 =====

void FUN_802823d8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ushort *local_28 [10];
  
  uVar7 = FUN_80255a0c();
  uVar1 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  FUN_8022c2b0();
  iVar5 = (&DAT_8050b950)[uVar1 & 0xff];
  iVar4 = iVar5 + (uint)*(byte *)(iVar5 + 0x8c8) * 0x60;
  local_28[0] = (ushort *)(iVar4 + 0xa0);
  iVar6 = 2;
  iVar2 = 0;
  do {
    *(undefined1 *)((int)local_28[0] + iVar2) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 1) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 2) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 3) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 4) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 5) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 6) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 7) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 8) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 9) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 10) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0xb) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0xc) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0xd) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0xe) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0xf) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x10) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x11) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x12) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x13) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x14) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x15) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x16) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x17) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x18) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x19) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x1a) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x1b) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x1c) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x1d) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x1e) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x1f) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x20) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x21) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x22) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x23) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x24) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x25) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x26) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x27) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x28) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x29) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x2a) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x2b) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x2c) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x2d) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x2e) = 0;
    *(undefined1 *)((int)local_28[0] + iVar2 + 0x2f) = 0;
    iVar6 = iVar6 + -1;
    iVar2 = iVar2 + 0x30;
  } while (iVar6 != 0);
  *local_28[0] = CONCAT11(*(undefined1 *)(iVar3 + 2),*(undefined1 *)(iVar3 + 1)) & 0x9f1f;
  *(undefined1 *)(iVar4 + 0xc9) = 0xfc;
  *(undefined1 *)(iVar4 + 200) = *(undefined1 *)(iVar5 + 0x8c1);
  *(uint *)(iVar5 + 0x848) = (uint)(*(byte *)(iVar3 + 1) >> 7);
  FUN_8028069c(uVar1,local_28,(uint)*(byte *)(iVar5 + 0x8cb),iVar3 + 3,10);
  FUN_80004338(0x8050f098,iVar3 + 0xd,9);
  FUN_80284864(uVar1,iVar3 + 0xd,9,0);
  if (*(int *)(iVar5 + 0x840) != 0) {
    iVar2 = FUN_802592d8(-0x7faf0f68,-0x7fc701f8,9);
    if (iVar2 == 0) {
      if (*(char *)((int)local_28[0] + 0x29) == '\0') {
        *(undefined1 *)((int)local_28[0] + 0x29) = 0xf9;
      }
    }
  }
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar5 + 0x8c8));
  *(char *)(iVar5 + 0x8c8) = (char)(uVar1 >> 5);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 80282610 FUN_80282610 =====

void FUN_80282610(uint param_1,int param_2)

{
  byte bVar1;
  short sVar3;
  uint uVar2;
  int iVar4;
  int iVar5;
  short sVar6;
  int unaff_r30;
  int iVar7;
  int iVar8;
  ushort *local_18 [2];
  
  iVar7 = (&DAT_8050b950)[param_1 & 0xff];
  iVar5 = iVar7 + (uint)*(byte *)(iVar7 + 0x8c8) * 0x60;
  local_18[0] = (ushort *)(iVar5 + 0xa0);
  iVar8 = 2;
  iVar4 = 0;
  do {
    *(undefined1 *)((int)local_18[0] + iVar4) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 1) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 2) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 3) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 4) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 5) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 6) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 7) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 8) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 9) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 10) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0xb) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0xc) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0xd) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0xe) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0xf) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x10) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x11) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x12) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x13) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x14) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x15) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x16) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x17) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x18) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x19) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1a) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1b) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1c) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1d) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1e) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1f) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x20) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x21) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x22) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x23) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x24) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x25) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x26) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x27) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x28) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x29) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2a) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2b) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2c) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2d) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2e) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2f) = 0;
    iVar8 = iVar8 + -1;
    iVar4 = iVar4 + 0x30;
  } while (iVar8 != 0);
  *local_18[0] = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1)) & 0x9f1f;
  if (*(uint *)(iVar7 + 0x8b8) < 9) {
    *(undefined1 *)(iVar5 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar5 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar5 + 200) = *(undefined1 *)(iVar7 + 0x8c1);
  *(uint *)(iVar7 + 0x848) = (uint)(*(byte *)(param_2 + 1) >> 7);
  *(ushort *)(iVar5 + 0xa2) =
       ((ushort)*(byte *)(param_2 + 3) << 2 | *(byte *)(param_2 + 1) >> 5 & 3) -
       *(short *)(iVar7 + 0x874);
  *(ushort *)(iVar5 + 0xa4) =
       ((ushort)*(byte *)(param_2 + 4) << 2 | *(byte *)(param_2 + 2) >> 4 & 2) -
       *(short *)(iVar7 + 0x876);
  *(ushort *)(iVar5 + 0xa6) =
       ((ushort)*(byte *)(param_2 + 5) << 2 | *(byte *)(param_2 + 2) >> 5 & 2) -
       *(short *)(iVar7 + 0x878);
  FUN_8028069c(param_1,local_18,(uint)*(byte *)(iVar7 + 0x8cb),param_2 + 6,10);
  FUN_80004338(0x8050f098,param_2 + 0x10,6);
  FUN_80284864(param_1,param_2 + 0x10,6,0);
  if (*(int *)(iVar7 + 0x840) != 0) {
    if (*(char *)(iVar7 + 0x8c1) == '\x01') {
      iVar4 = iVar7 + (uint)*(byte *)(iVar7 + 0x8c8) * 0x60;
      *(undefined1 *)(iVar4 + 0xd0) = *(undefined1 *)(param_2 + 0x10);
      *(undefined1 *)(iVar4 + 0xd1) = *(undefined1 *)(param_2 + 0x11);
      *(ushort *)(iVar4 + 0xca) =
           ((ushort)*(byte *)(param_2 + 0x12) << 2 | *(byte *)(param_2 + 0x15) >> 2 & 3) -
           *(short *)(iVar7 + 0x88e);
      *(ushort *)(iVar4 + 0xcc) =
           ((ushort)*(byte *)(param_2 + 0x13) << 2 | *(byte *)(param_2 + 0x15) >> 4 & 3) -
           *(short *)(iVar7 + 0x890);
      *(ushort *)(iVar4 + 0xce) =
           ((ushort)*(byte *)(param_2 + 0x14) << 2 | (short)(ushort)*(byte *)(param_2 + 0x15) >> 6)
           - *(short *)(iVar7 + 0x892);
      *(ushort *)(iVar4 + 0xa0) =
           *(ushort *)(iVar4 + 0xa0) | (~(ushort)*(byte *)(param_2 + 0x15) & 3) << 0xd;
      if (*(char *)(iVar7 + 0x911) == '\0') {
        *(undefined1 *)(iVar7 + 0x911) = 1;
        *(short *)(iVar7 + 0x882) = (short)*(char *)(iVar4 + 0xd0);
        *(short *)(iVar7 + 0x888) = (short)*(char *)(iVar4 + 0xd1);
      }
      sVar6 = (ushort)*(byte *)(iVar4 + 0xd0) - (*(ushort *)(iVar7 + 0x882) & 0xff);
      sVar3 = (ushort)*(byte *)(iVar4 + 0xd1) - (*(ushort *)(iVar7 + 0x888) & 0xff);
      if (sVar6 < -0x80) {
        *(undefined1 *)(iVar4 + 0xd0) = 0x80;
      }
      else if (sVar6 < 0x80) {
        *(char *)(iVar4 + 0xd0) = (char)sVar6;
      }
      else {
        *(undefined1 *)(iVar4 + 0xd0) = 0x7f;
      }
      if (sVar3 < -0x80) {
        *(undefined1 *)(iVar4 + 0xd1) = 0x80;
      }
      else if (sVar3 < 0x80) {
        *(char *)(iVar4 + 0xd1) = (char)sVar3;
      }
      else {
        *(undefined1 *)(iVar4 + 0xd1) = 0x7f;
      }
    }
    else if (*(char *)(iVar7 + 0x8c1) == '\x02') {
      bVar1 = *(byte *)(iVar7 + 0x8c2);
      if (bVar1 == 2) {
        iVar4 = iVar7 + (uint)*(byte *)(iVar7 + 0x8c8) * 0x60;
        *(ushort *)(iVar4 + 0xcc) =
             ((ushort)*(byte *)(param_2 + 0x10) << 2 | *(byte *)(param_2 + 0x14) & 3) - 0x200;
        unaff_r30 = iVar4 + 0xa0;
        *(ushort *)(iVar4 + 0xd0) =
             ((ushort)*(byte *)(param_2 + 0x11) << 2 | *(byte *)(param_2 + 0x14) >> 2 & 3) - 0x200;
        *(ushort *)(iVar4 + 0xce) =
             ((ushort)*(byte *)(param_2 + 0x12) << 2 | *(byte *)(param_2 + 0x14) >> 4 & 3) - 0x200;
        *(ushort *)(iVar4 + 0xd2) =
             ((ushort)*(byte *)(param_2 + 0x13) << 2 | (short)(ushort)*(byte *)(param_2 + 0x14) >> 6
             ) - 0x200;
        *(undefined1 *)(iVar4 + 0xd4) = *(undefined1 *)(param_2 + 0x15);
        *(undefined1 *)(iVar4 + 0xd5) = 0;
        *(undefined2 *)(iVar4 + 0xca) = 0;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          iVar4 = iVar7 + (uint)*(byte *)(iVar7 + 0x8c8) * 0x60;
          unaff_r30 = iVar4 + 0xa0;
          *(ushort *)(iVar4 + 0xcc) = (*(byte *)(param_2 + 0x10) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar4 + 0xce) = (*(byte *)(param_2 + 0x11) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar4 + 0xd0) =
               ((ushort)((int)(uint)*(byte *)(param_2 + 0x12) >> 7) |
               *(byte *)(param_2 + 0x10) >> 3 & 0x18 | *(byte *)(param_2 + 0x11) >> 5 & 6) * 0x20 +
               -0x200;
          *(ushort *)(iVar4 + 0xd2) = (*(byte *)(param_2 + 0x12) & 0x1f) * 0x20 + -0x200;
          *(char *)(iVar4 + 0xd4) =
               (char)(((int)(uint)*(byte *)(param_2 + 0x12) >> 2 & 0x18U |
                      (int)(uint)*(byte *)(param_2 + 0x13) >> 5) << 3);
          *(char *)(iVar4 + 0xd5) = *(char *)(param_2 + 0x13) << 3;
          *(ushort *)(iVar4 + 0xca) = *(ushort *)(param_2 + 0x14) ^ 0xffff;
        }
      }
      else if (bVar1 < 4) {
        iVar4 = iVar7 + (uint)*(byte *)(iVar7 + 0x8c8) * 0x60;
        *(ushort *)(iVar4 + 0xcc) = (ushort)*(byte *)(param_2 + 0x10) * 4 + -0x200;
        unaff_r30 = iVar4 + 0xa0;
        *(ushort *)(iVar4 + 0xd0) = (ushort)*(byte *)(param_2 + 0x11) * 4 + -0x200;
        *(ushort *)(iVar4 + 0xce) = (ushort)*(byte *)(param_2 + 0x12) * 4 + -0x200;
        *(ushort *)(iVar4 + 0xd2) = (ushort)*(byte *)(param_2 + 0x13) * 4 + -0x200;
        *(undefined1 *)(iVar4 + 0xd4) = *(undefined1 *)(param_2 + 0x14);
        *(undefined1 *)(iVar4 + 0xd5) = *(undefined1 *)(param_2 + 0x15);
        *(undefined2 *)(iVar4 + 0xca) = 0;
      }
      if (*(char *)(iVar7 + 0x911) == '\0') {
        *(undefined1 *)(iVar7 + 0x911) = 1;
        *(undefined2 *)(iVar7 + 0x882) = *(undefined2 *)(unaff_r30 + 0x2c);
        *(undefined2 *)(iVar7 + 0x888) = *(undefined2 *)(unaff_r30 + 0x2e);
        *(undefined2 *)(iVar7 + 0x88e) = *(undefined2 *)(unaff_r30 + 0x30);
        *(undefined2 *)(iVar7 + 0x894) = *(undefined2 *)(unaff_r30 + 0x32);
        *(undefined1 *)(iVar7 + 0x89a) = *(undefined1 *)(unaff_r30 + 0x34);
        *(undefined1 *)(iVar7 + 0x89b) = *(undefined1 *)(unaff_r30 + 0x35);
      }
      sVar6 = *(short *)(unaff_r30 + 0x2c) - *(short *)(iVar7 + 0x882);
      sVar3 = *(short *)(unaff_r30 + 0x2e) - *(short *)(iVar7 + 0x888);
      if (sVar6 < -0x200) {
        *(undefined2 *)(unaff_r30 + 0x2c) = 0xfe00;
      }
      else if (sVar6 < 0x200) {
        *(short *)(unaff_r30 + 0x2c) = sVar6;
      }
      else {
        *(undefined2 *)(unaff_r30 + 0x2c) = 0x1ff;
      }
      if (sVar3 < -0x200) {
        *(undefined2 *)(unaff_r30 + 0x2e) = 0xfe00;
      }
      else if (sVar3 < 0x200) {
        *(short *)(unaff_r30 + 0x2e) = sVar3;
      }
      else {
        *(undefined2 *)(unaff_r30 + 0x2e) = 0x1ff;
      }
      sVar6 = *(short *)(unaff_r30 + 0x30) - *(short *)(iVar7 + 0x88e);
      sVar3 = *(short *)(unaff_r30 + 0x32) - *(short *)(iVar7 + 0x894);
      if (sVar6 < -0x200) {
        *(undefined2 *)(unaff_r30 + 0x30) = 0xfe00;
      }
      else if (sVar6 < 0x200) {
        *(short *)(unaff_r30 + 0x30) = sVar6;
      }
      else {
        *(undefined2 *)(unaff_r30 + 0x30) = 0x1ff;
      }
      if (sVar3 < -0x200) {
        *(undefined2 *)(unaff_r30 + 0x32) = 0xfe00;
      }
      else if (sVar3 < 0x200) {
        *(short *)(unaff_r30 + 0x32) = sVar3;
      }
      else {
        *(undefined2 *)(unaff_r30 + 0x32) = 0x1ff;
      }
      sVar6 = (ushort)*(byte *)(unaff_r30 + 0x34) - (ushort)*(byte *)(iVar7 + 0x89a);
      sVar3 = (ushort)*(byte *)(unaff_r30 + 0x35) - (ushort)*(byte *)(iVar7 + 0x89b);
      if (sVar6 < 0) {
        *(undefined1 *)(unaff_r30 + 0x34) = 0;
      }
      else {
        *(char *)(unaff_r30 + 0x34) = (char)sVar6;
      }
      if (sVar3 < 0) {
        *(undefined1 *)(unaff_r30 + 0x35) = 0;
      }
      else {
        *(char *)(unaff_r30 + 0x35) = (char)sVar3;
      }
      if ((&DAT_80571b14)[param_1] != '\0') {
        *(undefined2 *)(unaff_r30 + 0x30) = 0;
        *(undefined2 *)(unaff_r30 + 0x32) = 0;
        *(undefined1 *)(unaff_r30 + 0x34) = 0;
        *(undefined1 *)(unaff_r30 + 0x35) = 0;
      }
    }
    iVar4 = FUN_802592d8(-0x7faf0f68,-0x7fc701f8,6);
    if ((iVar4 == 0) && (*(char *)((int)local_18[0] + 0x29) == '\0')) {
      *(undefined1 *)((int)local_18[0] + 0x29) = 0xf9;
    }
  }
  FUN_8022c2b0();
  uVar2 = countLeadingZeros((uint)*(byte *)(iVar7 + 0x8c8));
  *(char *)(iVar7 + 0x8c8) = (char)(uVar2 >> 5);
  FUN_8022c2d8();
  return;
}



// ===== 80282ea0 FUN_80282ea0 =====

void FUN_80282ea0(void)

{
  byte bVar1;
  double dVar2;
  float fVar3;
  int iVar4;
  ushort uVar6;
  uint uVar5;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_80255a0c();
  uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar10 = (int)uVar15;
  iVar13 = (&DAT_8050b950)[uVar9 & 0xff];
  iVar11 = iVar13 + (uint)*(byte *)(iVar13 + 0x8c8) * 0x60;
  puVar12 = (ushort *)(iVar11 + 0xa0);
  if (((&DAT_80571b08)[uVar9] == '\0') && ((&DAT_80571b0c)[uVar9] == '\0')) {
    iVar14 = 2;
    iVar4 = 0;
    do {
      *(undefined1 *)((int)puVar12 + iVar4) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 1) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 2) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 3) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 4) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 5) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 6) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 7) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 8) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 9) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 10) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0xb) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0xc) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0xd) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0xe) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0xf) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x10) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x11) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x12) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x13) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x14) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x15) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x16) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x17) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x18) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x19) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1a) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1b) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1c) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1d) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1e) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1f) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x20) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x21) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x22) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x23) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x24) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x25) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x26) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x27) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x28) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x29) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2a) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2b) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2c) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2d) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2e) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2f) = 0;
      iVar14 = iVar14 + -1;
      iVar4 = iVar4 + 0x30;
    } while (iVar14 != 0);
  }
  *puVar12 = CONCAT11(*(undefined1 *)(iVar10 + 2),*(undefined1 *)(iVar10 + 1)) & 0x9f1f;
  iVar4 = *(int *)(iVar13 + 0x8b8);
  if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 9)) {
    *(undefined1 *)(iVar11 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar11 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar11 + 200) = *(undefined1 *)(iVar13 + 0x8c1);
  *(undefined4 *)(iVar13 + 0x848) = 0;
  *(ushort *)(iVar11 + 0xa2) =
       ((ushort)*(byte *)(iVar10 + 3) << 2 | *(byte *)(iVar10 + 1) >> 6 & 2) -
       *(short *)(iVar13 + 0x874);
  *(ushort *)(iVar11 + 0xa6) =
       *(ushort *)(iVar11 + 0xa6) |
       (*(byte *)(iVar10 + 2) & 0x1fe0) << 3 | (*(byte *)(iVar10 + 1) & 0x60) << 1;
  *(ushort *)(iVar11 + 0xa8) = (ushort)*(byte *)(iVar10 + 4) | (*(byte *)(iVar10 + 6) & 0x30) << 4;
  *(ushort *)(iVar11 + 0xaa) =
       0x2ff - ((ushort)*(byte *)(iVar10 + 5) | (*(byte *)(iVar10 + 6) & 0xc0) << 2);
  *(short *)(iVar11 + 0xd2) = *(short *)(iVar10 + 0xb) << 6;
  *(byte *)(iVar11 + 0xd4) = *(byte *)(iVar10 + 6) & 0xf;
  bVar1 = *(byte *)(iVar10 + 7);
  *(ushort *)(iVar11 + 0xca) =
       (ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  bVar1 = *(byte *)(iVar10 + 8);
  *(ushort *)(iVar11 + 0xcc) =
       (ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  fVar3 = FLOAT_80577320;
  dVar2 = DOUBLE_80577318;
  bVar1 = *(byte *)(iVar10 + 9);
  uVar6 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar11 + 0xce) = uVar6;
  bVar1 = *(byte *)(iVar10 + 10);
  *(short *)(iVar11 + 0xca) = *(short *)(iVar11 + 0xca) << 3;
  *(short *)(iVar11 + 0xcc) = *(short *)(iVar11 + 0xcc) * -8 + 0x2ff;
  *(ushort *)(iVar11 + 0xce) = uVar6 << 3;
  *(ushort *)(iVar11 + 0xd0) =
       ((ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf)) * -8 + 0x2ff;
  uVar5 = (int)*(char *)(iVar11 + 0xd4) ^ 0x80000000;
  uVar5 = (uint)(fVar3 * (float)((double)CONCAT44(0x43300000,uVar5) - dVar2) *
                         (float)((double)CONCAT44(0x43300000,uVar5) - dVar2));
  *(short *)(iVar11 + 0xac) = (short)uVar5;
  if ((((uVar5 & 0xffff) == 0) || (*(short *)(iVar11 + 0xa8) == 0x3ff)) ||
     ((*(short *)(iVar11 + 0xaa) == 0x2ff || (*(char *)(iVar11 + 0xd4) == '\x0f')))) {
    *(undefined2 *)(iVar11 + 0xa8) = 0;
    *(undefined2 *)(iVar11 + 0xaa) = 0x2ff;
    *(undefined2 *)(iVar11 + 0xac) = 0;
    *(undefined2 *)(iVar11 + 0xd2) = 0;
    *(undefined1 *)(iVar11 + 0xd4) = 0;
  }
  dVar2 = DOUBLE_80577318;
  *(undefined1 *)(iVar11 + 0xae) = 0;
  fVar3 = FLOAT_80577320;
  *(ushort *)(iVar11 + 0xb0) =
       (ushort)*(byte *)(iVar10 + 0xd) | (*(byte *)(iVar10 + 0xf) & 0x30) << 4;
  *(ushort *)(iVar11 + 0xb2) =
       0x2ff - ((ushort)*(byte *)(iVar10 + 0xe) | (*(byte *)(iVar10 + 0xf) & 0xc0) << 2);
  *(short *)(iVar11 + 0xde) = *(short *)(iVar10 + 0x14) << 6;
  uVar5 = *(byte *)(iVar10 + 0xf) & 0xf;
  *(char *)(iVar11 + 0xe0) = (char)uVar5;
  uVar5 = uVar5 ^ 0x80000000;
  bVar1 = *(byte *)(iVar10 + 0x10);
  uVar6 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar11 + 0xd6) = uVar6;
  bVar1 = *(byte *)(iVar10 + 0x11);
  uVar5 = (uint)(fVar3 * (float)((double)CONCAT44(0x43300000,uVar5) - dVar2) *
                         (float)((double)CONCAT44(0x43300000,uVar5) - dVar2));
  uVar7 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar11 + 0xd8) = uVar7;
  bVar1 = *(byte *)(iVar10 + 0x12);
  uVar8 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar11 + 0xda) = uVar8;
  bVar1 = *(byte *)(iVar10 + 0x13);
  *(ushort *)(iVar11 + 0xd6) = uVar6 << 3;
  *(ushort *)(iVar11 + 0xd8) = uVar7 * -8 + 0x2ff;
  *(ushort *)(iVar11 + 0xda) = uVar8 << 3;
  *(ushort *)(iVar11 + 0xdc) =
       ((ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf)) * -8 + 0x2ff;
  *(short *)(iVar11 + 0xb4) = (short)uVar5;
  if ((((uVar5 & 0xffff) == 0) || (*(short *)(iVar11 + 0xb0) == 0x3ff)) ||
     ((*(short *)(iVar11 + 0xb2) == 0x2ff || (*(char *)(iVar11 + 0xe0) == '\x0f')))) {
    *(undefined2 *)(iVar11 + 0xb0) = 0;
    *(undefined2 *)(iVar11 + 0xb2) = 0x2ff;
    *(undefined2 *)(iVar11 + 0xb4) = 0;
    *(undefined2 *)(iVar11 + 0xde) = 0;
    *(undefined1 *)(iVar11 + 0xe0) = 0;
  }
  *(undefined1 *)(iVar11 + 0xb6) = 1;
  FUN_8022c2b0();
  (&DAT_80571b08)[uVar9] = 1;
  if ((&DAT_80571b0c)[uVar9] != '\0') {
    *(short *)(iVar11 + 0xa6) = *(short *)(iVar11 + 0xa6) - *(short *)(iVar13 + 0x878);
    uVar5 = countLeadingZeros((uint)*(byte *)(iVar13 + 0x8c8));
    *(char *)(iVar13 + 0x8c8) = (char)(uVar5 >> 5);
    (&DAT_80571b0c)[uVar9] = 0;
    (&DAT_80571b08)[uVar9] = 0;
  }
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 80283484 FUN_80283484 =====

void FUN_80283484(uint param_1,int param_2)

{
  byte bVar1;
  double dVar2;
  float fVar3;
  int iVar4;
  ushort uVar6;
  uint uVar5;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  
  iVar11 = (&DAT_8050b950)[param_1 & 0xff];
  iVar9 = iVar11 + (uint)*(byte *)(iVar11 + 0x8c8) * 0x60;
  puVar10 = (ushort *)(iVar9 + 0xa0);
  if (((&DAT_80571b08)[param_1] == '\0') && ((&DAT_80571b0c)[param_1] == '\0')) {
    iVar12 = 2;
    iVar4 = 0;
    do {
      *(undefined1 *)((int)puVar10 + iVar4) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 1) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 2) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 3) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 4) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 5) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 6) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 7) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 8) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 9) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 10) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0xb) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0xc) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0xd) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0xe) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0xf) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x10) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x11) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x12) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x13) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x14) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x15) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x16) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x17) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x18) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x19) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1a) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1b) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1c) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1d) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1e) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1f) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x20) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x21) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x22) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x23) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x24) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x25) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x26) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x27) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x28) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x29) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2a) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2b) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2c) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2d) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2e) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2f) = 0;
      iVar12 = iVar12 + -1;
      iVar4 = iVar4 + 0x30;
    } while (iVar12 != 0);
  }
  *puVar10 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1)) & 0x9f1f;
  iVar4 = *(int *)(iVar11 + 0x8b8);
  if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 9)) {
    *(undefined1 *)(iVar9 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar9 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar9 + 200) = *(undefined1 *)(iVar11 + 0x8c1);
  *(undefined4 *)(iVar11 + 0x848) = 0;
  *(ushort *)(iVar9 + 0xa4) =
       ((ushort)*(byte *)(param_2 + 3) << 2 | *(byte *)(param_2 + 1) >> 6 & 2) -
       *(short *)(iVar11 + 0x876);
  *(ushort *)(iVar9 + 0xa6) =
       *(ushort *)(iVar9 + 0xa6) |
       *(byte *)(param_2 + 2) >> 1 & 0x30 | *(byte *)(param_2 + 1) >> 3 & 0xc;
  *(ushort *)(iVar9 + 0xb8) = (ushort)*(byte *)(param_2 + 4) | (*(byte *)(param_2 + 6) & 0x30) << 4;
  *(ushort *)(iVar9 + 0xba) =
       0x2ff - ((ushort)*(byte *)(param_2 + 5) | (*(byte *)(param_2 + 6) & 0xc0) << 2);
  *(short *)(iVar9 + 0xea) = *(short *)(param_2 + 0xb) << 6;
  *(byte *)(iVar9 + 0xec) = *(byte *)(param_2 + 6) & 0xf;
  bVar1 = *(byte *)(param_2 + 7);
  *(ushort *)(iVar9 + 0xe2) =
       (ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  bVar1 = *(byte *)(param_2 + 8);
  *(ushort *)(iVar9 + 0xe4) =
       (ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  fVar3 = FLOAT_80577320;
  dVar2 = DOUBLE_80577318;
  bVar1 = *(byte *)(param_2 + 9);
  uVar6 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar9 + 0xe6) = uVar6;
  bVar1 = *(byte *)(param_2 + 10);
  *(short *)(iVar9 + 0xe2) = *(short *)(iVar9 + 0xe2) << 3;
  *(short *)(iVar9 + 0xe4) = *(short *)(iVar9 + 0xe4) * -8 + 0x2ff;
  *(ushort *)(iVar9 + 0xe6) = uVar6 << 3;
  *(ushort *)(iVar9 + 0xe8) =
       ((ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf)) * -8 + 0x2ff;
  uVar5 = (int)*(char *)(iVar9 + 0xec) ^ 0x80000000;
  uVar5 = (uint)(fVar3 * (float)((double)CONCAT44(0x43300000,uVar5) - dVar2) *
                         (float)((double)CONCAT44(0x43300000,uVar5) - dVar2));
  *(short *)(iVar9 + 0xbc) = (short)uVar5;
  if ((uVar5 & 0xffff) != 0) {
    if (*(short *)(iVar9 + 0xb8) != 0x3ff) {
      if (*(short *)(iVar9 + 0xba) != 0x2ff) {
        if (*(char *)(iVar9 + 0xec) != '\x0f') goto LAB_80283850;
      }
    }
  }
  *(undefined2 *)(iVar9 + 0xb8) = 0;
  *(undefined2 *)(iVar9 + 0xba) = 0x2ff;
  *(undefined2 *)(iVar9 + 0xbc) = 0;
  *(undefined2 *)(iVar9 + 0xea) = 0;
  *(undefined1 *)(iVar9 + 0xec) = 0;
LAB_80283850:
  dVar2 = DOUBLE_80577318;
  *(undefined1 *)(iVar9 + 0xbe) = 2;
  fVar3 = FLOAT_80577320;
  *(ushort *)(iVar9 + 0xc0) =
       (ushort)*(byte *)(param_2 + 0xd) | (*(byte *)(param_2 + 0xf) & 0x30) << 4;
  *(ushort *)(iVar9 + 0xc2) =
       0x2ff - ((ushort)*(byte *)(param_2 + 0xe) | (*(byte *)(param_2 + 0xf) & 0xc0) << 2);
  *(short *)(iVar9 + 0xf6) = *(short *)(param_2 + 0x14) << 6;
  uVar5 = *(byte *)(param_2 + 0xf) & 0xf;
  *(char *)(iVar9 + 0xf8) = (char)uVar5;
  uVar5 = uVar5 ^ 0x80000000;
  bVar1 = *(byte *)(param_2 + 0x10);
  uVar6 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar9 + 0xee) = uVar6;
  bVar1 = *(byte *)(param_2 + 0x11);
  uVar5 = (uint)(fVar3 * (float)((double)CONCAT44(0x43300000,uVar5) - dVar2) *
                         (float)((double)CONCAT44(0x43300000,uVar5) - dVar2));
  uVar7 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar9 + 0xf0) = uVar7;
  bVar1 = *(byte *)(param_2 + 0x12);
  uVar8 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar9 + 0xf2) = uVar8;
  bVar1 = *(byte *)(param_2 + 0x13);
  *(ushort *)(iVar9 + 0xee) = uVar6 << 3;
  *(ushort *)(iVar9 + 0xf0) = uVar7 * -8 + 0x2ff;
  *(ushort *)(iVar9 + 0xf2) = uVar8 << 3;
  *(ushort *)(iVar9 + 0xf4) =
       ((ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf)) * -8 + 0x2ff;
  *(short *)(iVar9 + 0xc4) = (short)uVar5;
  if ((((uVar5 & 0xffff) == 0) || (*(short *)(iVar9 + 0xc0) == 0x3ff)) ||
     ((*(short *)(iVar9 + 0xc2) == 0x2ff || (*(char *)(iVar9 + 0xf8) == '\x0f')))) {
    *(undefined2 *)(iVar9 + 0xc0) = 0;
    *(undefined2 *)(iVar9 + 0xc2) = 0x2ff;
    *(undefined2 *)(iVar9 + 0xc4) = 0;
    *(undefined2 *)(iVar9 + 0xf6) = 0;
    *(undefined1 *)(iVar9 + 0xf8) = 0;
  }
  *(undefined1 *)(iVar9 + 0xc6) = 3;
  FUN_8022c2b0();
  (&DAT_80571b0c)[param_1] = 1;
  if (((&DAT_80571b08)[param_1] != '\0') && ((&DAT_80571b0c)[param_1] != '\0')) {
    *(short *)(iVar9 + 0xa6) = *(short *)(iVar9 + 0xa6) - *(short *)(iVar11 + 0x878);
    uVar5 = countLeadingZeros((uint)*(byte *)(iVar11 + 0x8c8));
    *(char *)(iVar11 + 0x8c8) = (char)(uVar5 >> 5);
    (&DAT_80571b0c)[param_1] = 0;
    (&DAT_80571b08)[param_1] = 0;
  }
  FUN_8022c2d8();
  return;
}



// ===== 80283a7c FUN_80283a7c =====

void FUN_80283a7c(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte extraout_var;
  byte extraout_var_00;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  ulonglong uVar24;
  byte local_88;
  byte local_87;
  byte local_86;
  byte local_85;
  byte local_84;
  byte local_83;
  byte local_82;
  byte local_81;
  byte local_80;
  byte local_7f;
  byte local_7e;
  byte local_7d;
  byte local_7c;
  byte local_7b;
  byte local_7a;
  byte local_79;
  byte local_78 [8];
  byte local_70;
  byte local_6f;
  undefined4 local_6c;
  byte local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  
  iVar4 = FUN_802559d8();
  iVar12 = (&DAT_8050b950)[iVar4];
  FUN_802302b4();
  DAT_80571b23 = extraout_var_00;
  FUN_802302b4();
  DAT_80571b22 = extraout_var & 0x3f;
  uVar5 = FUN_802302b4();
  uVar6 = (uint)DAT_80571b22;
  uVar5 = uVar5 >> 0x18 & 0x4c;
  DAT_80571b20 = 0xff;
  DAT_80571b21 = (undefined1)uVar5;
  uVar7 = 0;
  uVar11 = (uVar5 + DAT_80571b23 * uVar6) % 0xff;
  uVar8 = uVar11 % 7;
  iVar4 = uVar8 * 6;
  iVar23 = 2;
  do {
    uVar9 = uVar7 & 0xff;
    uVar7 = uVar7 + 5;
    uVar11 = (uVar5 + uVar11 * uVar6) % 0xff;
    local_78[uVar9] = (&DAT_80390358)[uVar11];
    uVar11 = (uVar5 + uVar11 * uVar6) % 0xff;
    local_78[uVar9 + 1] = (&DAT_80390358)[uVar11];
    uVar11 = (uVar5 + uVar11 * uVar6) % 0xff;
    local_78[uVar9 + 2] = (&DAT_80390358)[uVar11];
    uVar11 = (uVar5 + uVar11 * uVar6) % 0xff;
    local_78[uVar9 + 3] = (&DAT_80390358)[uVar11];
    uVar11 = (uVar5 + uVar11 * uVar6) % 0xff;
    local_78[uVar9 + 4] = (&DAT_80390358)[uVar11];
    iVar23 = iVar23 + -1;
  } while (iVar23 != 0);
  DAT_80571b23 = (byte)uVar11;
  FUN_80284b24();
  uVar20 = (uint)local_78[7];
  uVar19 = (uint)local_78[6];
  uVar21 = (uint)local_70;
  uVar22 = (uint)local_6f;
  uVar18 = (uint)local_78[5];
  uVar17 = (uint)local_78[4];
  uVar16 = (uint)local_78[3];
  uVar15 = (uint)local_78[2];
  uVar14 = (uint)local_78[1];
  FUN_80284b24();
  uVar13 = (uint)local_78[0];
  FUN_80284b24();
  uVar24 = FUN_8022c2b0();
  local_6c = (undefined4)(uVar24 >> 0x20);
  uVar9 = (uint)(byte)(&DAT_80390358)[uVar15];
  bVar1 = (&DAT_80390358)[uVar18];
  uVar5 = (byte)(&DAT_80390358)[uVar13] & 7;
  bVar2 = (&DAT_80390358)[uVar20];
  uVar11 = (uint)(byte)((&DAT_80390329)[iVar4] ^ (&DAT_80390358)[uVar14]);
  uVar6 = (byte)(&DAT_80390358)[uVar21] & 7;
  local_60 = (uint)(byte)(&DAT_8039032c)[iVar4];
  uVar7 = bVar2 & 7;
  uVar10 = (uint)(byte)((&DAT_8039032a)[iVar4] ^ (&DAT_80390358)[uVar19]);
  uVar11 = (uint)bVar2 ^ (((int)uVar11 >> uVar5 | uVar11 << 8 - uVar5) & 0xff) - (uint)bVar1;
  bVar3 = (&DAT_80390358)[uVar17];
  uVar10 = (uint)(byte)(&DAT_80390358)[uVar13] ^
           (((int)uVar10 >> uVar6 | uVar10 << 8 - uVar6) & 0xff) - uVar9;
  local_68 = bVar3 ^ ((byte)((int)(uint)((&DAT_80390328)[iVar4] ^ bVar1) >> (uVar9 & 7)) |
                     ((&DAT_80390328)[iVar4] ^ bVar1) << 8 - (uVar9 & 7)) - (&DAT_80390358)[uVar22];
  uVar9 = uVar9 ^ (((int)(uint)((&DAT_8039032b)[iVar4] ^ bVar3) >> uVar7 |
                   (uint)((&DAT_8039032b)[iVar4] ^ bVar3) << 8 - uVar7) & 0xff) -
                  (uint)(byte)(&DAT_80390358)[uVar16];
  uVar7 = (uint)(byte)((&DAT_8039032c)[iVar4] ^ (&DAT_80390358)[uVar14]);
  uVar5 = (byte)(&DAT_80390358)[uVar19] & 7;
  uVar7 = (uint)bVar3 ^
          (((int)uVar7 >> uVar5 | uVar7 << 8 - uVar5) & 0xff) - (uint)(byte)(&DAT_80390358)[uVar16];
  uVar5 = (uint)(byte)(&DAT_80390358)[uVar22] ^
          (((int)(uint)((&DAT_8039032d)[iVar4] ^ bVar2) >> uVar6 |
           (uint)((&DAT_8039032d)[iVar4] ^ bVar2) << 8 - uVar6) & 0xff) - (uint)bVar1;
  local_64 = uVar11;
  FUN_80284b24();
  iVar4 = (uVar8 + 1) * 0x100;
  iVar23 = (uVar8 + 2) * 0x100;
  local_5c = (uVar7 & 0xff) + iVar4;
  local_58 = uVar16 + iVar23;
  local_54 = (uint)local_68 + iVar4;
  local_50 = uVar15 + iVar23;
  local_84 = (&DAT_80390358)[local_5c] ^ (&DAT_80390358)[uVar20 + iVar23];
  local_80 = (&DAT_80390358)[local_5c] ^ (&DAT_80390358)[local_58];
  local_7e = (&DAT_80390358)[(uVar5 & 0xff) + iVar4] ^ (&DAT_80390358)[uVar20 + iVar23];
  local_87 = (&DAT_80390358)[(uVar5 & 0xff) + iVar4] ^ (&DAT_80390358)[uVar17 + iVar23];
  local_7c = (&DAT_80390358)[(uVar11 & 0xff) + iVar4] ^ (&DAT_80390358)[uVar17 + iVar23];
  local_83 = (&DAT_80390358)[(uVar11 & 0xff) + iVar4] ^ (&DAT_80390358)[uVar21 + iVar23];
  local_79 = (&DAT_80390358)[uVar14 + iVar4] ^ (&DAT_80390358)[uVar21 + iVar23];
  local_7f = (&DAT_80390358)[(uVar10 & 0xff) + iVar4] ^ (&DAT_80390358)[uVar18 + iVar23];
  local_85 = (&DAT_80390358)[(uVar10 & 0xff) + iVar4] ^ (&DAT_80390358)[uVar22 + iVar23];
  local_7b = (&DAT_80390358)[(uVar9 & 0xff) + iVar4] ^ (&DAT_80390358)[uVar22 + iVar23];
  local_86 = (&DAT_80390358)[(uVar9 & 0xff) + iVar4] ^ (&DAT_80390358)[(uint)local_78[0] + iVar23];
  local_82 = (&DAT_80390358)[uVar16 + iVar4] ^ (&DAT_80390358)[uVar18 + iVar23];
  local_7d = (&DAT_80390358)[local_54] ^ (&DAT_80390358)[local_50];
  local_88 = (&DAT_80390358)[local_54] ^ (&DAT_80390358)[uVar14 + iVar23];
  local_81 = (&DAT_80390358)[uVar15 + iVar4] ^ (&DAT_80390358)[uVar19 + iVar23];
  local_7a = (&DAT_80390358)[(uint)local_78[0] + iVar4] ^ (&DAT_80390358)[uVar19 + iVar23];
  FUN_80284b24();
  FUN_80284b24();
  *(byte *)(iVar12 + 0x914) = local_6f;
  *(byte *)(iVar12 + 0x915) = local_70;
  *(byte *)(iVar12 + 0x916) = local_78[7];
  *(byte *)(iVar12 + 0x917) = local_78[6];
  *(byte *)(iVar12 + 0x918) = local_78[5];
  *(byte *)(iVar12 + 0x919) = local_78[4];
  *(byte *)(iVar12 + 0x91a) = local_78[3];
  *(byte *)(iVar12 + 0x91b) = local_78[2];
  *(byte *)(iVar12 + 0x91c) = local_78[1];
  *(byte *)(iVar12 + 0x91d) = local_78[0];
  *(char *)(iVar12 + 0x91e) = (char)uVar5;
  *(char *)(iVar12 + 0x91f) = (char)uVar7;
  *(char *)(iVar12 + 0x920) = (char)uVar9;
  *(char *)(iVar12 + 0x921) = (char)uVar10;
  *(char *)(iVar12 + 0x922) = (char)uVar11;
  *(byte *)(iVar12 + 0x923) = local_68;
  FUN_80004338(iVar12 + 0x924,(uint)&local_80,8);
  FUN_80004338(iVar12 + 0x92c,(uint)&local_88,8);
  FUN_8022c2d8();
  FUN_80255a24();
  return;
}



// ===== 8028416c FUN_8028416c =====

void FUN_8028416c(void)

{
  byte bVar1;
  byte bVar2;
  byte extraout_var;
  byte extraout_var_00;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  ulonglong uVar24;
  byte local_88;
  byte local_87;
  byte local_86;
  byte local_85;
  byte local_84;
  byte local_83;
  byte local_82;
  byte local_81;
  byte local_80;
  byte local_7f;
  byte local_7e;
  byte local_7d;
  byte local_7c;
  byte local_7b;
  byte local_7a;
  byte local_79;
  byte local_78 [8];
  byte local_70;
  byte local_6f;
  undefined4 local_6c;
  byte local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  
  iVar3 = FUN_802559d8();
  iVar13 = (&DAT_8050b950)[iVar3];
  FUN_802302b4();
  DAT_80571b23 = extraout_var_00;
  FUN_802302b4();
  DAT_80571b22 = extraout_var & 0x3f;
  uVar4 = FUN_802302b4();
  uVar5 = (uint)DAT_80571b22;
  uVar4 = uVar4 >> 0x18 & 0x4c;
  DAT_80571b20 = 0xff;
  DAT_80571b21 = (undefined1)uVar4;
  uVar6 = 0;
  uVar10 = (uVar4 + DAT_80571b23 * uVar5) % 0xff;
  uVar7 = uVar10 % 7;
  iVar3 = uVar7 * 6;
  iVar23 = 2;
  do {
    uVar8 = uVar6 & 0xff;
    uVar6 = uVar6 + 5;
    uVar10 = (uVar4 + uVar10 * uVar5) % 0xff;
    local_78[uVar8] = (&DAT_80390c88)[uVar10];
    uVar10 = (uVar4 + uVar10 * uVar5) % 0xff;
    local_78[uVar8 + 1] = (&DAT_80390c88)[uVar10];
    uVar10 = (uVar4 + uVar10 * uVar5) % 0xff;
    local_78[uVar8 + 2] = (&DAT_80390c88)[uVar10];
    uVar10 = (uVar4 + uVar10 * uVar5) % 0xff;
    local_78[uVar8 + 3] = (&DAT_80390c88)[uVar10];
    uVar10 = (uVar4 + uVar10 * uVar5) % 0xff;
    local_78[uVar8 + 4] = (&DAT_80390c88)[uVar10];
    iVar23 = iVar23 + -1;
  } while (iVar23 != 0);
  DAT_80571b23 = (byte)uVar10;
  FUN_80284b24();
  uVar20 = (uint)local_78[7];
  uVar19 = (uint)local_78[6];
  uVar21 = (uint)local_70;
  uVar22 = (uint)local_6f;
  uVar18 = (uint)local_78[5];
  uVar17 = (uint)local_78[4];
  uVar16 = (uint)local_78[3];
  uVar15 = (uint)local_78[2];
  uVar14 = (uint)local_78[1];
  FUN_80284b24();
  uVar8 = (uint)local_78[0];
  FUN_80284b24();
  uVar24 = FUN_8022c2b0();
  local_6c = (undefined4)(uVar24 >> 0x20);
  uVar10 = (uint)(byte)(&DAT_80390c88)[uVar14];
  uVar9 = (uint)(byte)(&DAT_80390c88)[uVar21];
  uVar4 = (byte)(&DAT_80390c88)[uVar15] & 7;
  bVar2 = (&DAT_80390c58)[iVar3] ^ (&DAT_80390c88)[uVar8];
  bVar1 = (&DAT_80390c88)[uVar17];
  uVar11 = (uint)(byte)((&DAT_80390c5a)[iVar3] ^ (&DAT_80390c88)[uVar15]);
  uVar5 = (byte)(&DAT_80390c88)[uVar22] & 7;
  uVar6 = (uint)(byte)((&DAT_80390c5b)[iVar3] ^ (&DAT_80390c88)[uVar19]);
  local_68 = (&DAT_80390c88)[uVar20] ^
             (&DAT_80390c88)[uVar19] +
             (bVar2 << (uVar10 & 7) | (byte)((int)(uint)bVar2 >> (8 - (uVar10 & 7) & 0x3f)));
  uVar8 = (uint)(byte)(&DAT_80390c88)[uVar8] ^
          (uint)(byte)(&DAT_80390c88)[uVar20] +
          ((uVar6 << uVar5 | (int)uVar6 >> (8 - uVar5 & 0x3f)) & 0xff);
  uVar12 = uVar10 ^ (uint)(byte)(&DAT_80390c88)[uVar16] +
                    (((uint)((&DAT_80390c59)[iVar3] ^ bVar1) << uVar4 |
                     (int)(uint)((&DAT_80390c59)[iVar3] ^ bVar1) >> (8 - uVar4 & 0x3f)) & 0xff);
  bVar2 = (&DAT_80390c88)[uVar18];
  uVar11 = (uint)bVar2 ^
           (uint)bVar1 + ((uVar11 << (uVar9 & 7) | (int)uVar11 >> (8 - (uVar9 & 7) & 0x3f)) & 0xff);
  uVar4 = bVar1 & 7;
  uVar6 = (uint)(byte)((&DAT_80390c5d)[iVar3] ^ (&DAT_80390c88)[uVar22]);
  uVar5 = (byte)(&DAT_80390c88)[uVar16] & 7;
  uVar10 = uVar10 ^ uVar9 + (((uint)((&DAT_80390c5c)[iVar3] ^ bVar2) << uVar4 |
                             (int)(uint)((&DAT_80390c5c)[iVar3] ^ bVar2) >> (8 - uVar4 & 0x3f)) &
                            0xff);
  uVar4 = (uint)bVar2 ^ uVar9 + ((uVar6 << uVar5 | (int)uVar6 >> (8 - uVar5 & 0x3f)) & 0xff);
  FUN_80284b24();
  iVar3 = (uVar7 + 1) * 0x100;
  iVar23 = (uVar7 + 2) * 0x100;
  local_64 = (uVar10 & 0xff) + iVar3;
  local_60 = uVar16 + iVar23;
  local_5c = (uint)local_68 + iVar3;
  local_58 = uVar15 + iVar23;
  local_84 = (&DAT_80390c88)[local_64] ^ (&DAT_80390c88)[uVar20 + iVar23];
  local_80 = (&DAT_80390c88)[local_64] ^ (&DAT_80390c88)[local_60];
  local_7e = (&DAT_80390c88)[(uVar4 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar20 + iVar23];
  local_87 = (&DAT_80390c88)[(uVar4 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar17 + iVar23];
  local_7c = (&DAT_80390c88)[(uVar12 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar17 + iVar23];
  local_83 = (&DAT_80390c88)[(uVar12 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar21 + iVar23];
  local_79 = (&DAT_80390c88)[uVar14 + iVar3] ^ (&DAT_80390c88)[uVar21 + iVar23];
  local_7f = (&DAT_80390c88)[(uVar11 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar18 + iVar23];
  local_85 = (&DAT_80390c88)[(uVar11 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar22 + iVar23];
  local_7b = (&DAT_80390c88)[(uVar8 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar22 + iVar23];
  local_86 = (&DAT_80390c88)[(uVar8 & 0xff) + iVar3] ^ (&DAT_80390c88)[(uint)local_78[0] + iVar23];
  local_82 = (&DAT_80390c88)[uVar16 + iVar3] ^ (&DAT_80390c88)[uVar18 + iVar23];
  local_7d = (&DAT_80390c88)[local_5c] ^ (&DAT_80390c88)[local_58];
  local_88 = (&DAT_80390c88)[local_5c] ^ (&DAT_80390c88)[uVar14 + iVar23];
  local_81 = (&DAT_80390c88)[uVar15 + iVar3] ^ (&DAT_80390c88)[uVar19 + iVar23];
  local_7a = (&DAT_80390c88)[(uint)local_78[0] + iVar3] ^ (&DAT_80390c88)[uVar19 + iVar23];
  FUN_80284b24();
  FUN_80284b24();
  *(byte *)(iVar13 + 0x914) = local_6f;
  *(byte *)(iVar13 + 0x915) = local_70;
  *(byte *)(iVar13 + 0x916) = local_78[7];
  *(byte *)(iVar13 + 0x917) = local_78[6];
  *(byte *)(iVar13 + 0x918) = local_78[5];
  *(byte *)(iVar13 + 0x919) = local_78[4];
  *(byte *)(iVar13 + 0x91a) = local_78[3];
  *(byte *)(iVar13 + 0x91b) = local_78[2];
  *(byte *)(iVar13 + 0x91c) = local_78[1];
  *(byte *)(iVar13 + 0x91d) = local_78[0];
  *(char *)(iVar13 + 0x91e) = (char)uVar4;
  *(char *)(iVar13 + 0x91f) = (char)uVar10;
  *(char *)(iVar13 + 0x920) = (char)uVar8;
  *(char *)(iVar13 + 0x921) = (char)uVar11;
  *(char *)(iVar13 + 0x922) = (char)uVar12;
  *(byte *)(iVar13 + 0x923) = local_68;
  FUN_80004338(iVar13 + 0x924,(uint)&local_80,8);
  FUN_80004338(iVar13 + 0x92c,(uint)&local_88,8);
  FUN_8022c2d8();
  FUN_80255a24();
  return;
}



// ===== 80284864 FUN_80284864 =====

void FUN_80284864(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  uVar3 = 0;
  iVar1 = (&DAT_8050b950)[param_1];
  if (param_3 != 0) {
    if (8 < param_3) {
      uVar4 = param_3 + 0xfff8 & 0xffff;
      uVar10 = uVar4 + 7 >> 3;
      while (uVar4 != 0) {
        iVar9 = (int)(param_4 + (uVar3 & 0xffff)) >> 0x1f;
        pbVar2 = (byte *)(param_2 + (uVar3 & 0xffff));
        iVar6 = param_4 + (uVar3 + 1 & 0xffff);
        iVar7 = iVar1 + ((iVar9 * 8 | (uint)(param_4 * 0x20000000 + iVar9) >> 0x1d) - iVar9 & 0xff);
        iVar5 = param_4 + (uVar3 + 2 & 0xffff);
        iVar9 = iVar6 >> 0x1f;
        *pbVar2 = *(char *)(iVar7 + 0x924) + (*pbVar2 ^ *(byte *)(iVar7 + 0x92c));
        iVar7 = param_4 + (uVar3 + 3 & 0xffff);
        iVar8 = iVar1 + ((iVar9 * 8 | (uint)(iVar6 * 0x20000000 + iVar9) >> 0x1d) - iVar9 & 0xff);
        iVar9 = iVar5 >> 0x1f;
        iVar6 = iVar7 >> 0x1f;
        pbVar2[1] = *(char *)(iVar8 + 0x924) + (pbVar2[1] ^ *(byte *)(iVar8 + 0x92c));
        iVar9 = iVar1 + ((iVar9 * 8 | (uint)(iVar5 * 0x20000000 + iVar9) >> 0x1d) - iVar9 & 0xff);
        iVar5 = param_4 + (uVar3 + 4 & 0xffff);
        pbVar2[2] = *(char *)(iVar9 + 0x924) + (pbVar2[2] ^ *(byte *)(iVar9 + 0x92c));
        iVar8 = iVar1 + ((iVar6 * 8 | (uint)(iVar7 * 0x20000000 + iVar6) >> 0x1d) - iVar6 & 0xff);
        iVar9 = iVar5 >> 0x1f;
        iVar7 = param_4 + (uVar3 + 5 & 0xffff);
        iVar6 = iVar7 >> 0x1f;
        pbVar2[3] = *(char *)(iVar8 + 0x924) + (pbVar2[3] ^ *(byte *)(iVar8 + 0x92c));
        iVar9 = iVar1 + ((iVar9 * 8 | (uint)(iVar5 * 0x20000000 + iVar9) >> 0x1d) - iVar9 & 0xff);
        pbVar2[4] = *(char *)(iVar9 + 0x924) + (pbVar2[4] ^ *(byte *)(iVar9 + 0x92c));
        iVar6 = iVar1 + ((iVar6 * 8 | (uint)(iVar7 * 0x20000000 + iVar6) >> 0x1d) - iVar6 & 0xff);
        iVar5 = param_4 + (uVar3 + 6 & 0xffff);
        uVar4 = uVar3 + 7;
        iVar9 = iVar5 >> 0x1f;
        uVar3 = uVar3 + 8;
        iVar7 = param_4 + (uVar4 & 0xffff);
        pbVar2[5] = *(char *)(iVar6 + 0x924) + (pbVar2[5] ^ *(byte *)(iVar6 + 0x92c));
        iVar6 = iVar7 >> 0x1f;
        iVar9 = iVar1 + ((iVar9 * 8 | (uint)(iVar5 * 0x20000000 + iVar9) >> 0x1d) - iVar9 & 0xff);
        pbVar2[6] = *(char *)(iVar9 + 0x924) + (pbVar2[6] ^ *(byte *)(iVar9 + 0x92c));
        iVar9 = iVar1 + ((iVar6 * 8 | (uint)(iVar7 * 0x20000000 + iVar6) >> 0x1d) - iVar6 & 0xff);
        pbVar2[7] = *(char *)(iVar9 + 0x924) + (pbVar2[7] ^ *(byte *)(iVar9 + 0x92c));
        uVar10 = uVar10 - 1;
        uVar4 = uVar10;
      }
    }
    iVar9 = param_3 - (uVar3 & 0xffff);
    if ((uVar3 & 0xffff) < param_3) {
      do {
        uVar10 = uVar3 & 0xffff;
        uVar3 = uVar3 + 1;
        iVar6 = (int)(param_4 + uVar10) >> 0x1f;
        iVar6 = iVar1 + ((iVar6 * 8 | (param_4 + uVar10) * 0x20000000 + iVar6 >> 0x1d) - iVar6 &
                        0xff);
        *(byte *)(param_2 + uVar10) =
             *(char *)(iVar6 + 0x924) + (*(byte *)(param_2 + uVar10) ^ *(byte *)(iVar6 + 0x92c));
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  return;
}



// ===== 80284b24 FUN_80284b24 =====

void FUN_80284b24(void)

{
  return;
}



// ===== 80284b74 FUN_80284b74 =====

void FUN_80284b74(undefined4 param_1)

{
  FUN_80289ba4();
  (*DAT_8050f7f4)(param_1);
  return;
}



// ===== 80284bc4 FUN_80284bc4 =====

void FUN_80284bc4(undefined4 param_1)

{
  FUN_80289ba4();
  (*DAT_8050f7f8)(param_1);
  return;
}



// ===== 80284c14 FUN_80284c14 =====

void FUN_80284c14(int param_1)

{
  FUN_80289ba4();
  if (DAT_8050f10c != '\0') {
    if (param_1 == 0) {
      DAT_8050f10c = '\x17';
    }
    else {
      DAT_8050f10c = -1;
    }
  }
  return;
}



// ===== 80284c8c FUN_80284c8c =====

void FUN_80284c8c(void)

{
  FUN_80289ba4();
  if (DAT_8050f10d != '\0') {
    DAT_8050f10d = '\b';
  }
  return;
}



// ===== 80284ce4 FUN_80284ce4 =====

void FUN_80284ce4(void)

{
  FUN_80289ba4();
  DAT_8050f111 = 3;
  return;
}



// ===== 80284d30 FUN_80284d30 =====

void FUN_80284d30(void)

{
  FUN_80289ba4();
  DAT_8050f110 = 4;
  return;
}



// ===== 80284d7c FUN_80284d7c =====

void FUN_80284d7c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  ushort local_28 [4];
  undefined1 local_20;
  
  FUN_80255a0c();
  FUN_8022c2b0();
  DAT_8050f7eb = 0;
  DAT_8050f7ea = 0;
  FUN_8022c2d8();
  FUN_8028fecc(0,0);
  if (DAT_8050f7e8 != '\0') {
    FUN_8022c2b0();
    cVar1 = DAT_8050f7e5;
    FUN_8022c2d8();
    if (cVar1 == '\x04') {
      FUN_8022c2b0();
      cVar1 = DAT_8050f7e4;
      FUN_8022c2d8();
      if (cVar1 == '\x04') goto LAB_80284ec4;
    }
    if (DAT_8050f7e7 != '\0') {
      iVar2 = 0;
      iVar3 = 0;
      do {
        FUN_8022c2b0();
        if ((iVar2 < 0) || (9 < iVar2)) {
          puVar4 = &DAT_8050f5a4 + (iVar2 + -10) * 0x60;
        }
        else {
          puVar4 = &DAT_8050f1e4 + iVar3;
        }
        FUN_8022c2d8();
        if (puVar4[0x59] == '\t') {
          local_20 = 0;
          local_28[0] = 0;
          local_28[1] = 0;
          local_28[2] = 1;
          local_28[3] = 0;
          FUN_80298bec((uint)DAT_8050f80a,puVar4 + 0x40,local_28);
          goto LAB_80284ec4;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x60;
      } while (iVar2 < 0x10);
    }
    if ('\0' < DAT_8050f7e8) {
      DAT_8050f7e8 = DAT_8050f7e8 + -1;
    }
    DAT_8050f848 = 0x32;
  }
LAB_80284ec4:
  FUN_80255a58();
  return;
}



// ===== 80284edc FUN_80284edc =====

undefined4 FUN_80284edc(void)

{
  undefined1 uVar1;
  char cVar4;
  undefined4 uVar2;
  int iVar3;
  uint uVar5;
  uint *puVar6;
  
  cVar4 = FUN_80273734();
  if ((int)(1U - (int)cVar4 | (int)cVar4 - 1U) < 0) {
    FUN_8000443c(-0x7faf07af,0,700);
    FUN_8022c2b0();
    uVar1 = DAT_8050f112;
    FUN_8022c2d8();
    DAT_8050f850 = uVar1;
    uVar5 = 0;
    for (puVar6 = DAT_8050f164; puVar6 != (uint *)0x0; puVar6 = (uint *)puVar6[2]) {
      iVar3 = (uVar5 & 0xff) * 0x46;
      FUN_80004338((uint)(&DAT_8050f851 + iVar3),*puVar6 + 0x40,6);
      FUN_80004338((uint)(&DAT_8050f857 + iVar3),*puVar6,0x40);
      uVar5 = uVar5 + 1;
    }
    FUN_80289ba4();
    iVar3 = FUN_80275290(&DAT_8050f850);
    uVar2 = 0x16;
    if (iVar3 != 0) {
      uVar2 = 0x19;
    }
  }
  else {
    uVar2 = 0x16;
  }
  return uVar2;
}



// ===== 80284fe8 FUN_80284fe8 =====

undefined4 FUN_80284fe8(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  ushort local_28 [4];
  undefined1 local_20;
  
  if (DAT_8050f7e7 != '\0') {
    iVar2 = 0;
    iVar3 = 0;
    do {
      FUN_8022c2b0();
      if ((iVar2 < 0) || (9 < iVar2)) {
        puVar4 = &DAT_8050f5a4 + (iVar2 + -10) * 0x60;
      }
      else {
        puVar4 = &DAT_8050f1e4 + iVar3;
      }
      FUN_8022c2d8();
      if (puVar4[0x59] == '\b') {
        local_20 = 2;
        local_28[0] = 8;
        local_28[1] = 8;
        local_28[2] = 1;
        local_28[3] = 0;
        FUN_80298bec((uint)DAT_8050f80a,puVar4 + 0x40,local_28);
        return 0xe;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x60;
    } while (iVar2 < 0x10);
  }
  FUN_80226a70((int *)&DAT_8050f810);
  if (DAT_80571b34 == 0) {
    FUN_8022c2b0();
    DAT_8050f7eb = 0;
    DAT_8050f7ea = 1;
    FUN_8022c2d8();
    FUN_8028fecc(0,1);
  }
  if (DAT_8050f7e9 == '\0') {
    pcVar1 = DAT_8050f100;
  }
  else {
    pcVar1 = DAT_8050f104;
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(1,DAT_8050f7e6);
  }
  FUN_80289ba4();
  return 0;
}



// ===== 80285158 FUN_80285158 =====

/* WARNING: Removing unreachable block (ram,0x802855fc) */
/* WARNING: Removing unreachable block (ram,0x802854b0) */

void FUN_80285158(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  uint uVar6;
  undefined4 in_r9;
  uint uVar7;
  undefined4 in_r10;
  uint uVar8;
  undefined1 uVar9;
  char cVar10;
  undefined8 uVar11;
  undefined1 local_20;
  char local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  if (DAT_8050f10c != 0x10) {
    if (DAT_8050f10c < 0x10) {
      if (DAT_8050f10c == 7) {
        if (DAT_8050f10e == '\0') {
          iVar2 = FUN_80287bc4();
          FUN_80289ba4();
          FUN_80289ba4();
          uVar3 = (uint)*(byte *)(iVar2 + 0x49);
          uVar6 = (uint)*(byte *)(iVar2 + 0x4a);
          uVar7 = (uint)*(byte *)(iVar2 + 0x4b);
          uVar8 = (uint)*(byte *)(iVar2 + 0x4c);
          uVar11 = FUN_80289ba4();
          DAT_8050f10e = '\x02';
          FUN_80296a7c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                       (undefined1 *)(iVar2 + 0x40),(undefined1 *)(iVar2 + 0x46),-0x7fd77048,uVar3,
                       uVar6,uVar7,uVar8);
          DAT_8050f10c = 8;
        }
        else {
          DAT_8050f10c = 7;
        }
        return;
      }
      if (DAT_8050f10c < 7) {
        if (DAT_8050f10c == 3) {
          FUN_8022c2b0();
          cVar10 = DAT_8050f7e5;
          FUN_8022c2d8();
          if (cVar10 == '\x04') {
            FUN_8022c2b0();
            cVar10 = DAT_8050f7e4;
            FUN_8022c2d8();
            if (cVar10 == '\x04') {
              FUN_80289ba4();
              FUN_8028ffa8();
              DAT_8050f10c = 0x1a;
              return;
            }
          }
          DAT_8050f10c = 3;
          return;
        }
        if (2 < DAT_8050f10c) {
          if (DAT_8050f10c == 5) {
            uVar9 = 0x11;
            uVar3 = FUN_80287bc4();
            if (uVar3 != 0) {
              FUN_80004338(0x8050fdc0,uVar3,0x60);
              uVar9 = 0x10;
            }
            DAT_8050f10c = uVar9;
            return;
          }
          if (4 < DAT_8050f10c) {
            return;
          }
          cVar10 = '\x01';
          if (DAT_80571b4a != '\0') {
            if ((DAT_80571b48 == '\0') &&
               (iVar2 = FUN_802592d8(-0x7faf0342,-0x7fc6e7ec,0x10), iVar2 == 0)) {
              cVar10 = '\x05';
            }
            if (DAT_80571b49 < DAT_8050f80b) {
              cVar10 = '\x01';
            }
          }
          if ((DAT_8050f7e9 == 0) && (cVar10 == '\x01')) {
            cVar10 = '\x18';
            FUN_8022c2b0();
            cVar1 = DAT_8050f7e5;
            FUN_8022c2d8();
            DAT_8050f84a = 100;
            if (cVar1 == '\x03') {
              DAT_8050f84a = 200;
            }
            FUN_8022c2b0();
            DAT_8050f7eb = 0;
            DAT_8050f7ea = 1;
            FUN_8022c2d8();
            FUN_8028fecc(0,1);
          }
          DAT_8050f10c = cVar10;
          return;
        }
        if (DAT_8050f10c == 1) {
          DAT_8050f10c = FUN_80284d7c();
          return;
        }
        if (DAT_8050f10c != 0) {
          local_20 = 1;
          local_1e = 1;
          local_1d = 0;
          if (DAT_8050f7e7 == '\0') {
            if (DAT_8050f7e9 == 0) {
              FUN_8022c2b0();
              cVar10 = DAT_8050f7e5;
              FUN_8022c2d8();
              local_1f = '\x05';
              if (cVar10 == '\x03') {
                local_1f = '\n';
              }
              local_1f = local_1f - DAT_8050f7e8;
            }
            else {
              FUN_8022c2b0();
              cVar10 = DAT_8050f7e5;
              FUN_8022c2d8();
              local_1f = '\x03';
              if (cVar10 == '\x03') {
                local_1f = '\b';
              }
            }
          }
          else {
            local_1f = '\x03';
          }
          DAT_80571b4a = 0;
          FUN_8000443c(-0x7faf0348,0,0x108);
          FUN_8028ff24((uint)&local_20,0,-0x7fd77598);
          DAT_8050f10c = 3;
          return;
        }
      }
      else {
        if (DAT_8050f10c == 0xd) {
          return;
        }
        if (0xc < DAT_8050f10c) {
          if (DAT_8050f10c < 0xf) {
            uVar5 = FUN_80284fe8();
            DAT_8050f10c = (char)uVar5;
            return;
          }
          uVar9 = 0xff;
          iVar2 = FUN_802592d8(-0x7faf0342,-0x7fc6e7ec,0x10);
          if (iVar2 == 0) {
            DAT_8050fe19 = 2;
            FUN_802925c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_8050fe00,0,0x12,in_r6,in_r7,in_r8,in_r9,in_r10);
            uVar9 = 6;
          }
          DAT_8050f10c = uVar9;
          return;
        }
        if (DAT_8050f10c == 10) {
          uVar9 = 10;
          if (DAT_8050f10e == '\0') {
            uVar9 = 0x14;
            FUN_80287a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          DAT_8050f10c = uVar9;
          return;
        }
        if ((DAT_8050f10c < 10) && (DAT_8050f10c < 9)) {
          DAT_8050f10c = 8;
          if (DAT_8050f10e == '\0') {
            DAT_8050f10c = 0x16;
          }
          return;
        }
      }
    }
    else {
      if (DAT_8050f10c == 0x18) {
        uVar9 = 0x18;
        FUN_8022c2b0();
        cVar10 = DAT_8050f7e5;
        FUN_8022c2d8();
        if (cVar10 == '\x04') {
          FUN_8022c2b0();
          cVar10 = DAT_8050f7e4;
          FUN_8022c2d8();
          if (cVar10 == '\x04') {
            uVar9 = 0xe;
          }
        }
        if ((short)(DAT_8050f84a + -1) < 0) {
          uVar9 = 1;
        }
        DAT_8050f10c = uVar9;
        DAT_8050f84a = DAT_8050f84a + -1;
        return;
      }
      if (DAT_8050f10c < 0x18) {
        if (DAT_8050f10c == 0x14) {
          FUN_8022c2b0();
          cVar10 = DAT_8050f112;
          FUN_8022c2d8();
          if (cVar10 == '\n') {
            FUN_80287a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          puVar4 = FUN_80287c9c();
          if (puVar4 == (undefined *)0x0) {
            DAT_8050f10c = 0xff;
          }
          else if (puVar4[0x59] == '\0') {
            uVar11 = FUN_80004338((uint)puVar4,0x8050fdc0,0x60);
            FUN_80287938(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            FUN_802880e4();
            DAT_8050f10c = 7;
            (&DAT_8050fe20)[(byte)puVar4[0x56]] = puVar4 + 0x40;
          }
          else {
            DAT_8050f10c = 0xff;
          }
          return;
        }
        if (0x13 < DAT_8050f10c) {
          if (DAT_8050f10c == 0x16) {
            uVar5 = FUN_80284edc();
            DAT_8050f10c = (char)uVar5;
            return;
          }
          if (0x15 < DAT_8050f10c) {
            DAT_8050f7e6 = DAT_8050f7e6 + '\x01';
            FUN_8000443c(-0x7faf0240,0,0x60);
            DAT_8050f10c = 1;
            if (DAT_8050f7e9 == 0) {
              DAT_8050f10c = 0xe;
            }
            return;
          }
          uVar11 = FUN_80287e74();
          uVar11 = FUN_80287a68(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          FUN_8022c2b0();
          cVar10 = DAT_8050f112;
          FUN_8022c2d8();
          if (cVar10 == '\n') {
            FUN_80287a68(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          puVar4 = FUN_80287c9c();
          if (puVar4 == (undefined *)0x0) {
            DAT_8050f10c = 0xff;
          }
          else if (puVar4[0x59] == '\0') {
            uVar11 = FUN_80004338((uint)puVar4,0x8050fdc0,0x60);
            FUN_80287938(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            FUN_802880e4();
            DAT_8050f10c = 7;
            (&DAT_8050fe20)[(byte)puVar4[0x56]] = puVar4 + 0x40;
          }
          else {
            DAT_8050f10c = 0xff;
          }
          return;
        }
        if (DAT_8050f10c == 0x12) {
          if (DAT_8050fe1b == 3) {
            DAT_8050f10c = 0x17;
          }
          else if (DAT_8050fe1b < 3) {
            if (DAT_8050fe1b == 1) {
              DAT_8050f10c = 0x13;
            }
            else if (DAT_8050fe1b == 0) {
              DAT_8050f10c = 0x14;
            }
            else {
              DAT_8050f10c = 7;
            }
          }
          else if (DAT_8050fe1b == 5) {
            DAT_8050f10c = 0x15;
          }
          else {
            DAT_8050f10c = DAT_8050fe1b;
            if (DAT_8050fe1b < 5) {
              DAT_8050f10c = 7;
            }
          }
          return;
        }
        if (DAT_8050f10c < 0x12) {
          DAT_8050fe19 = 1;
          DAT_8050fe1b = (byte)(-(uint)DAT_8050f7e9 >> 0x1f);
          FUN_80004338(0x8050fe00,0x8050fcb8,6);
          FUN_80004338(0x8050fdc0,0x8050fcbe,0x40);
          FUN_8000443c(-0x7faf01fa,0,0x10);
          DAT_8050f10c = 0xf;
          return;
        }
        FUN_8022c2b0();
        cVar10 = DAT_8050f113;
        FUN_8022c2d8();
        if (cVar10 == '\x06') {
          FUN_80287a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        }
        puVar4 = FUN_80287c9c();
        if (puVar4 == (undefined *)0x0) {
          DAT_8050f10c = 0xff;
        }
        else if (puVar4[0x59] == '\0') {
          uVar11 = FUN_80004338((uint)puVar4,0x8050fdc0,0x60);
          FUN_80287938(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          FUN_80287d5c();
          DAT_8050f10c = 0x17;
          (&DAT_8050fe20)[(byte)puVar4[0x56]] = puVar4 + 0x40;
        }
        else {
          DAT_8050f10c = 0xff;
        }
        return;
      }
      if (DAT_8050f10c == 0x1d) {
        if (DAT_8050f7e8 == '\0') {
          DAT_8050f10c = 0xe;
        }
        else {
          FUN_8022c2b0();
          cVar10 = DAT_8050f7e5;
          FUN_8022c2d8();
          if (cVar10 == '\x04') {
            FUN_8022c2b0();
            cVar10 = DAT_8050f7e4;
            FUN_8022c2d8();
            if (cVar10 == '\x04') {
              DAT_8050f10c = 0xe;
              return;
            }
          }
          DAT_8050f10c = 0x1d;
          DAT_8050f848 = DAT_8050f848 + -1;
          if (DAT_8050f848 < 0) {
            DAT_8050f10c = 2;
          }
        }
        return;
      }
      if (DAT_8050f10c < 0x1d) {
        if (DAT_8050f10c == 0x1a) {
          return;
        }
        if (DAT_8050f10c < 0x1a) {
          FUN_8022c2b0();
          DAT_8050f10c = 0xd;
          FUN_8022c2d8();
          FUN_80274aa4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80284c14)
          ;
          return;
        }
      }
      else if (DAT_8050f10c == 0xff) {
        FUN_8000443c(-0x7faf0240,0,0x60);
        DAT_8050f10c = 1;
        if (DAT_8050f7e9 == 0) {
          DAT_8050f10c = 0xe;
        }
        return;
      }
    }
    FUN_80289ba4();
    return;
  }
  DAT_8050fe19 = 1;
  if (DAT_8050fe1b == 2) {
LAB_802854c8:
    if (DAT_8050f7e9 == 0) {
      uVar11 = FUN_802881fc();
      FUN_80287a68(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      DAT_8050f10c = 0x11;
      return;
    }
    DAT_8050fe1b = 4;
LAB_80285520:
    DAT_8050f10c = 0xf;
  }
  else {
    if (DAT_8050fe1b < 2) {
      if (DAT_8050fe1b == 0) goto LAB_802854c8;
    }
    else {
      if (5 < DAT_8050fe1b) goto LAB_80285520;
      if (3 < DAT_8050fe1b) goto LAB_802854c8;
    }
    uVar11 = FUN_80287e74();
    FUN_80287a68(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_8050f10c = 0x11;
  }
  return;
}



// ===== 80285ab8 FUN_80285ab8 =====

undefined4 FUN_80285ab8(void)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_8050f1e4;
  do {
    if (1 < (byte)puVar2[0x59]) {
      FUN_80294bd8((int)(puVar2 + 0x40));
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x60;
  } while (iVar1 < 10);
  puVar2 = &DAT_8050f5a4;
  iVar1 = 0;
  do {
    if (1 < (byte)puVar2[0x59]) {
      FUN_80294bd8((int)(puVar2 + 0x40));
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x60;
  } while (iVar1 < 6);
  return 3;
}



// ===== 80285b50 FUN_80285b50 =====

undefined4
FUN_80285b50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  
  FUN_8022c2b0();
  cVar1 = DAT_8050f7e5;
  FUN_8022c2d8();
  if (cVar1 == '\0') {
    puVar4 = &DAT_8050f1e4;
    iVar3 = 0;
    do {
      if (puVar4[0x59] == '\x01') {
        param_1 = FUN_80287a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0x60;
    } while (iVar3 < 10);
    puVar4 = &DAT_8050f5a4;
    iVar3 = 0;
    do {
      if (puVar4[0x59] == '\x01') {
        param_1 = FUN_80287a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0x60;
    } while (iVar3 < 6);
    uVar2 = 5;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}



// ===== 80285c04 FUN_80285c04 =====

void FUN_80285c04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char cVar5;
  int iVar3;
  int iVar4;
  undefined8 extraout_f1;
  
  DAT_8050f10c = 0;
  switch(DAT_8050f10d) {
  case 1:
    FUN_8028fecc(0,0);
    DAT_8050f10d = 2;
    break;
  case 2:
    uVar2 = FUN_80285ab8();
    DAT_8050f10d = (undefined1)uVar2;
    break;
  case 3:
    uVar2 = FUN_80285b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_8050f10d = (undefined1)uVar2;
    break;
  case 5:
    cVar5 = FUN_80273734();
    if (cVar5 != '\x01') {
      FUN_8000443c(-0x7faf07b0,0,0x461);
      FUN_8000443c(-0x7faef1a0,0,0x205);
      iVar3 = FUN_80275290(&DAT_8050f850);
      iVar4 = FUN_802752a8(&DAT_80510e60);
      if (iVar3 == 0 && iVar4 == 0) {
        DAT_8050f10d = 8;
      }
      else {
        DAT_8050f10d = 6;
        FUN_80274aa4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     FUN_80284c8c);
      }
    }
    break;
  case 8:
    FUN_8022c2b0();
    uVar1 = DAT_8050f7ea;
    FUN_8022c2d8();
    FUN_8022c2b0();
    DAT_8050f7eb = 0;
    DAT_8050f7ea = uVar1;
    FUN_8022c2d8();
    FUN_8028fecc(0,uVar1);
    FUN_80226a70((int *)&DAT_8050f810);
    DAT_8050f10d = 0;
    if (DAT_8050f108 != (code *)0x0) {
      (*DAT_8050f108)(1);
    }
    DAT_8050f10d = 0;
  }
  return;
}



// ===== 80285d80 FUN_80285d80 =====

void FUN_80285d80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  
  uVar5 = FUN_80255a0c();
  if (DAT_8050f10e == '\0') {
    iVar2 = 0;
    iVar3 = 0;
    do {
      FUN_8022c2b0();
      if ((iVar2 < 0) || (9 < iVar2)) {
        puVar4 = &DAT_8050f5a4 + (iVar2 + -10) * 0x60;
      }
      else {
        puVar4 = &DAT_8050f1e4 + iVar3;
      }
      FUN_8022c2d8();
      if (puVar4[0x59] != '\0') {
        if (puVar4[0x5c] == '\x01') {
          DAT_8050f10e = '\x03';
          FUN_80296b4c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4 + 0x40,
                       -0x7fd77048,param_11,param_12,param_13,param_14,param_15,param_16);
          puVar4[0x5c] = 0;
          break;
        }
        if ((puVar4[0x5c] != '\x03') && (iVar1 = FUN_80287bc4(), uVar5 = extraout_f1, iVar1 != 0)) {
          FUN_8022c2b0();
          param_11 = 0x60;
          FUN_8000443c(iVar1,0,0x60);
          FUN_8022c2d8();
        }
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x60;
    } while (iVar2 < 0x10);
  }
  FUN_80255a58();
  return;
}



// ===== 80285e94 FUN_80285e94 =====

void FUN_80285e94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint3 uVar1;
  uint3 uVar2;
  undefined8 uVar3;
  undefined2 local_18;
  ushort local_16;
  
  if (DAT_8050f10f == 2) {
    DAT_8050f10f = FUN_80285d80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  }
  else if (DAT_8050f10f < 2) {
    if (DAT_8050f10f != 0) {
      if (DAT_8050f840 == 1) {
        DAT_8050f10e = '\x01';
        FUN_802969a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (undefined1 *)0x0,-0x7fd77048,param_11,param_12,param_13,param_14,param_15,
                     param_16);
      }
      DAT_8050f10f = 2;
    }
  }
  else if (DAT_8050f10f < 4) {
    if (DAT_8050f10e == '\0') {
      FUN_80226a70((int *)&DAT_8050f810);
      FUN_802965c8(&local_18);
      FUN_80289ba4();
      FUN_80289ba4();
      FUN_80289ba4();
      FUN_80289ba4();
      FUN_80289ba4();
      uVar3 = FUN_80289ba4();
      if ((local_16 & 0xfff) == 0xa7) {
        uVar3 = FUN_80289ba4();
        uVar1 = CONCAT21(CONCAT11(DAT_80391b8f,DAT_80391b8e),DAT_80391b8d);
        uVar2 = CONCAT21(CONCAT11(DAT_80391b93,DAT_80391b92),DAT_80391b91);
        DAT_80571b3c = CONCAT31(uVar1,DAT_80391b8c);
        DAT_80571b44 = CONCAT31(uVar2,DAT_80391b90);
        FUN_802966cc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4f,1,
                     -0x7fa8e4c8,-0x7fd78cd4,(uint)uVar2 * 0x100,DAT_80571b3c,(uint)uVar1 * 0x100,
                     &DAT_80391b8c);
      }
      else {
        FUN_802877a8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      DAT_8050f10f = 4;
    }
    else {
      DAT_8050f10f = 2;
    }
  }
  return;
}



// ===== 80286088 FUN_80286088 =====

void FUN_80286088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auStack_48 [72];
  
  FUN_802559e0();
  FUN_8000443c(-0x7faf07b0,0,0x461);
  FUN_8000443c(-0x7faef1a0,0,0x205);
  FUN_8000443c((int)auStack_48,0,6);
  FUN_80275284(&DAT_8050f850);
  FUN_8027529c(&DAT_80510e60);
  uVar6 = (uint)DAT_8050f850;
  DAT_8050f7e9 = 0;
  puVar8 = &DAT_8050f851;
  puVar9 = &DAT_8050f857;
  iVar7 = 0;
  bVar5 = 0;
  do {
    if (uVar6 == 0) break;
    iVar2 = FUN_802592d8((int)puVar9,-0x7fc6e7ec,0x10);
    if (iVar2 != 0) {
      FUN_8000443c((int)puVar8,0,0x46);
    }
    iVar2 = FUN_802592d8((int)puVar8,(int)auStack_48,6);
    if (iVar2 == 0) {
      if (iVar7 < 9) {
        iVar2 = iVar7 + 1;
        puVar4 = &DAT_8050f857 + iVar2 * 0x46;
        for (; iVar2 < 10; iVar2 = iVar2 + 1) {
          iVar3 = FUN_802592d8((int)puVar4,-0x7fc6e7ec,0x10);
          if (iVar3 == 0) {
            FUN_80004338((uint)puVar8,(uint)(&DAT_8050f851 + iVar2 * 0x46),0x46);
            FUN_8000443c((int)(&DAT_8050f851 + iVar2 * 0x46),0,0x46);
            goto LAB_802861e4;
          }
          puVar4 = puVar4 + 0x46;
        }
      }
    }
    else {
LAB_802861e4:
      puVar4 = FUN_80287c9c();
      if (puVar4 != (undefined *)0x0) {
        FUN_80004338((uint)(puVar4 + 0x40),(uint)puVar8,6);
        FUN_80004338((uint)puVar4,(uint)puVar9,0x40);
        puVar4[0x59] = 1;
        puVar4[0x5b] = 0;
        puVar4[0x5c] = 2;
        puVar4[0x57] = 2;
        *(undefined2 *)(puVar4 + 0x5e) = 0x8074;
        puVar4[0x58] = 3;
        FUN_80289ba4();
        FUN_80289ba4();
        bVar5 = bVar5 + 1;
        uVar6 = uVar6 - 1;
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 0x46;
    puVar9 = puVar9 + 0x46;
  } while (iVar7 < 10);
  uVar6 = (uint)DAT_80510e60;
  puVar8 = &DAT_8051100f;
  DAT_8050f7e9 = 1;
  puVar9 = &DAT_80511015;
  puVar4 = &DAT_80511055;
  iVar7 = 5;
  DAT_8050f850 = bVar5;
  do {
    if (uVar6 == 0) break;
    iVar2 = FUN_802592d8((int)puVar8,(int)auStack_48,6);
    if (iVar2 != 0) {
      uVar11 = (uint)DAT_8050f850;
      puVar10 = &DAT_8050f851;
      for (iVar2 = 0; iVar2 < (int)uVar11; iVar2 = iVar2 + 1) {
        iVar3 = FUN_802592d8((int)puVar10,(int)puVar8,6);
        if (iVar3 == 0) {
          bVar1 = true;
          goto LAB_80286318;
        }
        puVar10 = puVar10 + 0x46;
      }
      bVar1 = false;
LAB_80286318:
      if ((!bVar1) && (puVar10 = FUN_80287c9c(), puVar10 != (undefined *)0x0)) {
        FUN_80004338((uint)(puVar10 + 0x40),(uint)puVar8,6);
        FUN_80004338((uint)puVar10,(uint)puVar9,0x40);
        FUN_80004338((uint)(puVar10 + 0x46),(uint)puVar4,0x10);
        puVar10[0x59] = 1;
        puVar10[0x5b] = 1;
        puVar10[0x5c] = 3;
        iVar2 = FUN_802592d8((int)puVar10,-0x7fc6e608,0x13);
        if (iVar2 == 0) {
          puVar10[0x57] = 2;
          *(undefined2 *)(puVar10 + 0x5e) = 0x8074;
          puVar10[0x58] = 3;
        }
        FUN_80289ba4();
        FUN_80289ba4();
        FUN_80287d5c();
        uVar6 = uVar6 - 1;
      }
    }
    iVar7 = iVar7 + -1;
    puVar9 = puVar9 + -0x56;
    puVar4 = puVar4 + -0x56;
    puVar8 = puVar8 + -0x56;
  } while (-1 < iVar7);
  DAT_8050f7e9 = 0;
  DAT_8050f110 = 3;
  FUN_8000443c(-0x7faef1a0,0,0x205);
  FUN_80275290(&DAT_8050f850);
  uVar12 = FUN_802752a8(&DAT_80510e60);
  FUN_80274aa4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80284d30);
  FUN_80255a2c();
  return;
}



// ===== 80286444 FUN_80286444 =====

uint FUN_80286444(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  longlong lVar4;
  
  if (DAT_8050f110 != 3) {
    if (DAT_8050f110 < 3) {
      if (DAT_8050f110 == 1) {
        bVar3 = 1;
        lVar4 = FUN_802302bc();
        param_9 = (int)lVar4 - DAT_8057148c;
        if ((int)(500 - param_9 / (DAT_800000f8 / 4000)) < 0) {
          cVar1 = FUN_80273734();
          param_9 = 1;
          if (cVar1 != '\x01') {
            param_9 = FUN_8028662c();
            bVar3 = 2;
          }
        }
        DAT_8050f110 = bVar3;
      }
      else if (DAT_8050f110 != 0) {
        param_9 = FUN_80286088(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    else if (DAT_8050f110 < 5) {
      FUN_80226a70((int *)&DAT_8050f810);
      DAT_8050f808 = 1;
      bVar2 = FUN_8028fd70(-0x7fd77aec);
      param_9 = (uint)bVar2;
      DAT_8050f110 = 5;
    }
  }
  return param_9;
}



// ===== 80286548 FUN_80286548 =====

void FUN_80286548(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  char cVar4;
  uint uVar2;
  uint uVar3;
  undefined8 extraout_f1;
  
  uVar1 = DAT_80571b30;
  if (DAT_8050f111 != 2) {
    if (DAT_8050f111 < 2) {
      if ((DAT_8050f111 != 0) && (cVar4 = FUN_80273734(), cVar4 != '\x01')) {
        uVar2 = FUN_80275290(&DAT_8050f850);
        uVar3 = FUN_802752a8(&DAT_80510e60);
        if ((uVar1 & uVar2 & uVar3) == 0) {
          DAT_8050f111 = 3;
        }
        else {
          DAT_8050f111 = 2;
          FUN_80274aa4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       FUN_80284ce4);
        }
      }
    }
    else if (DAT_8050f111 < 4) {
      FUN_80226a70((int *)&DAT_8050f810);
      FUN_8028fdf8();
    }
  }
  return;
}



// ===== 8028662c FUN_8028662c =====

void FUN_8028662c(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_80289ba4();
  DAT_8050fe20 = 0;
  DAT_80511068 = 0;
  puVar3 = &DAT_8050f100;
  DAT_80511088 = 0;
  iVar4 = 0;
  DAT_8050fe24 = 0;
  DAT_8051106a = 0;
  DAT_8051108a = 0;
  DAT_8050fe28 = 0;
  DAT_8051106c = 0;
  DAT_8051108c = 0;
  DAT_8050fe2c = 0;
  DAT_8051106e = 0;
  DAT_8051108e = 0;
  DAT_8050fe30 = 0;
  DAT_80511070 = 0;
  DAT_80511090 = 0;
  DAT_8050fe34 = 0;
  DAT_80511072 = 0;
  DAT_80511092 = 0;
  DAT_8050fe38 = 0;
  DAT_80511074 = 0;
  DAT_80511094 = 0;
  DAT_8050fe3c = 0;
  DAT_80511076 = 0;
  DAT_80511096 = 0;
  DAT_8050fe40 = 0;
  DAT_80511078 = 0;
  DAT_80511098 = 0;
  DAT_8050fe44 = 0;
  DAT_8051107a = 0;
  DAT_8051109a = 0;
  DAT_8050fe48 = 0;
  DAT_8051107c = 0;
  DAT_8051109c = 0;
  DAT_8050fe4c = 0;
  DAT_8051107e = 0;
  DAT_8051109e = 0;
  DAT_8050fe50 = 0;
  DAT_80511080 = 0;
  DAT_805110a0 = 0;
  DAT_8050fe54 = 0;
  DAT_80511082 = 0;
  DAT_805110a2 = 0;
  DAT_8050fe58 = 0;
  DAT_80511084 = 0;
  DAT_805110a4 = 0;
  DAT_8050fe5c = 0;
  DAT_80511086 = 0;
  DAT_805110a6 = 0;
  DAT_8050f118 = &DAT_8050f158;
  DAT_8050f114 = &DAT_8050f11c;
  iVar6 = 3;
  do {
    puVar3[7] = &DAT_8050f5a4 + (5 - iVar4) * 0x60;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f11c + (iVar4 + -1) * 3;
    }
    puVar3[8] = puVar1;
    if (iVar4 == 5) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f11c + (iVar4 + 1) * 3;
    }
    iVar5 = iVar4 + 1;
    puVar3[9] = puVar1;
    puVar3[10] = &DAT_8050f5a4 + (5 - iVar5) * 0x60;
    if (iVar5 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f11c + iVar4 * 3;
    }
    puVar3[0xb] = puVar1;
    if (iVar5 == 5) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f11c + (iVar4 + 2) * 3;
    }
    puVar3[0xc] = puVar1;
    puVar3 = puVar3 + 6;
    iVar4 = iVar4 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_8050f168 = &DAT_8050f1d8;
  puVar3 = &DAT_8050f100;
  puVar2 = &DAT_8050f1e4;
  iVar4 = 0;
  DAT_8050f164 = &DAT_8050f16c;
  iVar6 = 5;
  do {
    puVar3[0x1b] = puVar2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f16c + (iVar4 + -1) * 3;
    }
    puVar3[0x1c] = puVar1;
    if (iVar4 == 9) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f16c + (iVar4 + 1) * 3;
    }
    puVar3[0x1d] = puVar1;
    puVar3[0x1e] = puVar2 + 0x60;
    if (iVar4 == -1) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f16c + iVar4 * 3;
    }
    puVar3[0x1f] = puVar1;
    if (iVar4 == 8) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f16c + (iVar4 + 2) * 3;
    }
    puVar3[0x20] = puVar1;
    puVar2 = puVar2 + 0xc0;
    puVar3 = puVar3 + 6;
    iVar4 = iVar4 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_8050f10c = 0;
  DAT_8050f10e = 0;
  DAT_8050f10d = 0;
  DAT_8050f10f = 0;
  DAT_8050f110 = 0;
  DAT_8050f111 = 0;
  DAT_8050f7e7 = 0;
  DAT_8050f7e9 = 0;
  DAT_8050f7e8 = 1;
  DAT_8050f7ea = 0;
  DAT_8050f7eb = 0;
  DAT_8050f808 = 0;
  DAT_8050f80a = 0;
  DAT_8050f80b = 0xbf;
  FUN_8000443c(-0x7faf07fe,0,6);
  FUN_8000443c(-0x7faf0804,0,6);
  DAT_8050f844 = 0;
  DAT_8050f846 = 10;
  FUN_8022c2b0();
  FUN_8000443c(-0x7faf0e1c,0,0x3c0);
  FUN_8000443c(-0x7faf0a5c,0,0x240);
  DAT_8050f112 = 0;
  DAT_8050f113 = 0;
  DAT_8050f7e4 = 0;
  DAT_8050f7e5 = 0;
  DAT_8050f7e6 = 0;
  FUN_8022c2d8();
  return;
}



// ===== 802869b8 FUN_802869b8 =====

bool FUN_802869b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 extraout_f1;
  
  bVar1 = DAT_80571b28 == 0;
  if (bVar1) {
    uVar2 = FUN_80289ba4();
    FUN_8028cd14(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_8028d808(DAT_80571b2c);
    FUN_802a6120((uint)DAT_80571b2c);
    FUN_802b2970((uint)DAT_80571b2c);
    uVar2 = FUN_80289ba4();
    DAT_8050f100 = 0;
    DAT_8050f104 = 0;
    DAT_8050f108 = 0;
    DAT_8050f7f0 = 0;
    DAT_8050f7ec = 0;
    DAT_8050f110 = 1;
    FUN_80273694(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    FUN_8022671c((undefined4 *)&DAT_8050f810);
    uVar2 = FUN_8023029c();
    FUN_802269ec(&DAT_8050f810,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2,0,
                 (DAT_800000f8 / 4000) * 10,&LAB_80286528);
    DAT_80571b28 = 1;
  }
  return bVar1;
}



// ===== 80286ab0 FUN_80286ab0 =====

void FUN_80286ab0(undefined4 param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  DAT_8050f7f4 = param_1;
  DAT_8050f7f8 = param_2;
  FUN_8022c2d8();
  return;
}



// ===== 80286afc FUN_80286afc =====

void FUN_80286afc(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint *puVar7;
  undefined8 uVar8;
  
  iVar3 = FUN_80255a04();
  FUN_80289ba4();
  FUN_8022c2b0();
  FUN_8022c2b0();
  if ((((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) && (DAT_8050f10f == '\x04')) &&
     (DAT_8050f110 == '\x05')) {
    FUN_8022c2d8();
    bVar1 = false;
  }
  else {
    FUN_8022c2d8();
    bVar1 = true;
  }
  if (bVar1) {
    FUN_80226a70((int *)&DAT_8050f810);
  }
  FUN_8000443c(-0x7faf07af,0,700);
  puVar4 = &DAT_8050f851;
  puVar5 = &DAT_8050f857;
  for (puVar7 = DAT_8050f164; puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[2]) {
    FUN_80004338((uint)puVar4,*puVar7 + 0x40,6);
    FUN_80004338((uint)puVar5,*puVar7,0x40);
    puVar4 = puVar4 + 0x46;
    puVar5 = puVar5 + 0x46;
  }
  FUN_8022c2b0();
  uVar2 = DAT_8050f112;
  FUN_8022c2d8();
  DAT_8050f850 = uVar2;
  FUN_8000443c(-0x7faef19f,0,0x204);
  if (iVar3 == 0) {
    DAT_80510e60 = 0;
  }
  else {
    puVar4 = &DAT_80510e61;
    puVar5 = &DAT_80510e67;
    puVar6 = &DAT_80510ea7;
    for (puVar7 = DAT_8050f114; puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[2]) {
      FUN_80004338((uint)puVar4,*puVar7 + 0x40,6);
      FUN_80004338((uint)puVar5,*puVar7,0x40);
      FUN_80004338((uint)puVar6,*puVar7 + 0x46,0x10);
      puVar4 = puVar4 + 0x56;
      puVar5 = puVar5 + 0x56;
      puVar6 = puVar6 + 0x56;
    }
    FUN_8022c2b0();
    uVar2 = DAT_8050f113;
    FUN_8022c2d8();
    DAT_80510e60 = uVar2;
  }
  DAT_8050f111 = 1;
  FUN_8022671c((undefined4 *)&DAT_8050f810);
  uVar8 = FUN_8023029c();
  FUN_802269ec(&DAT_8050f810,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8,0,
               (DAT_800000f8 / 4000) * 10,&LAB_8028660c);
  DAT_8050f808 = 4;
  FUN_8022c2d8();
  FUN_80255a50();
  return;
}



// ===== 80286d1c FUN_80286d1c =====

int FUN_80286d1c(void)

{
  char cVar1;
  
  FUN_8022c2b0();
  cVar1 = DAT_8050f808;
  FUN_8022c2d8();
  return (int)cVar1;
}



// ===== 80286d58 FUN_80286d58 =====

ushort FUN_80286d58(void)

{
  ushort uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_8050f846 - DAT_8050f844;
  FUN_8022c2d8();
  return uVar1 & 0xff;
}



// ===== 80286da0 FUN_80286da0 =====

void FUN_80286da0(undefined4 param_1,int param_2)

{
  ushort local_18;
  ushort local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  
  if (param_2 < 1) {
    local_10 = 0;
  }
  else {
    local_10 = 2;
  }
  local_18 = (ushort)param_2;
  local_14 = 1;
  local_12 = 0;
  local_16 = local_18;
  FUN_80298bec((uint)DAT_8050f80a,param_1,&local_18);
  return;
}



// ===== 80286e0c FUN_80286e0c =====

undefined4 FUN_80286e0c(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_80289ba4();
  FUN_8022c2b0();
  uVar1 = DAT_8050f104;
  DAT_8050f104 = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80286e68 FUN_80286e68 =====

void FUN_80286e68(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 extraout_r4;
  undefined8 uVar4;
  
  uVar3 = FUN_80255a04();
  FUN_8022c2b0();
  cVar2 = DAT_8050f808;
  FUN_8022c2d8();
  if (cVar2 == '\x03') {
    FUN_8022c2b0();
    if ((((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) && (DAT_8050f10f == '\x04')) &&
       (DAT_8050f110 == '\x05')) {
      FUN_8022c2d8();
      bVar1 = false;
    }
    else {
      FUN_8022c2d8();
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_8022c2b0();
      DAT_8050f7e7 = (byte)((byte)((uint)-param_4 >> 0x18) | (byte)((uint)param_4 >> 0x18)) >> 7;
      DAT_8050f10c = '\x01';
      DAT_8050f7e6 = 0;
      DAT_8050f848 = 0x32;
      DAT_8050f84a = 200;
      DAT_8050f7e8 = extraout_r4;
      DAT_8050f7e9 = uVar3;
      DAT_80571b48 = param_3;
      FUN_8022671c((undefined4 *)&DAT_8050f810);
      uVar4 = FUN_8023029c();
      FUN_802269ec(&DAT_8050f810,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4,0,
                   (DAT_800000f8 / 4000) * 0x14,&LAB_80285a98);
      FUN_8022c2d8();
    }
  }
  FUN_80255a50();
  return;
}



// ===== 80286fb4 FUN_80286fb4 =====

void FUN_80286fb4(void)

{
  FUN_80289ba4();
  FUN_80286e68(1,0xffffffff,0,1);
  return;
}



// ===== 80286ff4 FUN_80286ff4 =====

undefined4 FUN_80286ff4(void)

{
  undefined4 uVar1;
  
  FUN_80289ba4();
  DAT_80571b34 = 1;
  uVar1 = 0;
  FUN_8022c2b0();
  if (DAT_8050f808 == '\x03') {
    if (DAT_8050f7e8 != '\0') {
      if (DAT_8050f10c == '\x03') {
        FUN_8028ffa8();
      }
      DAT_8050f7e8 = '\0';
    }
    uVar1 = 1;
  }
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80287094 FUN_80287094 =====

undefined4 FUN_80287094(void)

{
  undefined4 uVar1;
  
  FUN_80289ba4();
  uVar1 = 0;
  FUN_8022c2b0();
  if (DAT_8050f808 == '\x03') {
    if (DAT_8050f7e8 != '\0') {
      if (DAT_8050f10c == '\x03') {
        FUN_8028ffa8();
      }
      DAT_8050f7e8 = '\0';
    }
    uVar1 = 1;
  }
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8028712c FUN_8028712c =====

undefined4
FUN_8028712c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,char param_9
            )

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar5 = 0;
  uVar6 = FUN_80289ba4();
  if ((param_9 < '\0') || ('\r' < param_9)) {
    uVar5 = 0;
  }
  else {
    FUN_8022c2b0();
    cVar2 = DAT_8050f808;
    FUN_8022c2d8();
    if (cVar2 == '\x03') {
      if (param_9 == 0) {
        uVar3 = 0xff;
        uVar4 = 0xff;
      }
      else {
        iVar1 = (param_9 + 1) * 5;
        uVar3 = iVar1 - 0xe;
        uVar4 = iVar1 + 0xe;
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        if (0x4e < (int)uVar4) {
          uVar4 = 0x4e;
        }
      }
      FUN_80295830(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3 & 0xff,
                   uVar4 & 0xff);
      FUN_80289ba4();
      uVar5 = 1;
    }
  }
  return uVar5;
}



// ===== 80287218 FUN_80287218 =====

undefined4 FUN_80287218(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_80289ba4();
  FUN_8022c2b0();
  uVar1 = DAT_8050f7ec;
  DAT_8050f7ec = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80287274 FUN_80287274 =====

undefined4 FUN_80287274(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_80289ba4();
  FUN_8022c2b0();
  uVar1 = DAT_8050f7f0;
  DAT_8050f7f0 = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 802872d0 FUN_802872d0 =====

void FUN_802872d0(undefined1 param_1,undefined1 param_2)

{
  FUN_8022c2b0();
  DAT_8050f7ea = param_2;
  DAT_8050f7eb = param_1;
  FUN_8022c2d8();
  FUN_8028fecc(param_1,param_2);
  return;
}



// ===== 8028732c FUN_8028732c =====

void FUN_8028732c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined1 *param_14,uint param_15,undefined4 param_16)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_108 [4];
  undefined1 local_104 [260];
  
  if (param_9 == 0) {
    FUN_802956d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80287328,param_10
                 ,param_11,param_12,param_13,(uint)param_14,param_15,param_16);
  }
  else {
    uVar6 = 0xfb;
    if (DAT_80571b44 < 0xfb) {
      uVar6 = DAT_80571b44;
    }
    DAT_80571b40 = uVar6 & 0xff;
    iVar5 = 0;
    local_108[1] = (undefined1)((uint)DAT_80571b3c >> 8);
    local_108[2] = (undefined1)((uint)DAT_80571b3c >> 0x10);
    local_108[3] = (undefined1)((uint)DAT_80571b3c >> 0x18);
    local_108[0] = (undefined1)DAT_80571b3c;
    if (DAT_80571b40 != 0) {
      if ((8 < DAT_80571b40) && (DAT_80571b40 < 0x7fffffff)) {
        uVar6 = DAT_80571b40 - 1 >> 3;
        param_14 = local_108;
        iVar3 = iVar5;
        if (0 < (int)(DAT_80571b40 - 8)) {
          do {
            iVar5 = iVar3 + 8;
            uVar1 = (&DAT_80391b95)[iVar3];
            param_14[4] = (&DAT_80391b94)[iVar3];
            uVar2 = (&DAT_80391b96)[iVar3];
            param_14[5] = uVar1;
            uVar1 = (&DAT_80391b97)[iVar3];
            param_14[6] = uVar2;
            uVar2 = (&DAT_80391b98)[iVar3];
            param_14[7] = uVar1;
            uVar1 = (&DAT_80391b99)[iVar3];
            param_14[8] = uVar2;
            uVar2 = (&DAT_80391b9a)[iVar3];
            param_14[9] = uVar1;
            uVar1 = (&DAT_80391b9b)[iVar3];
            param_14[10] = uVar2;
            param_14[0xb] = uVar1;
            param_14 = param_14 + 8;
            uVar6 = uVar6 - 1;
            iVar3 = iVar5;
          } while (uVar6 != 0);
        }
      }
      iVar3 = DAT_80571b40 - iVar5;
      puVar4 = local_108 + iVar5;
      if (iVar5 < (int)DAT_80571b40) {
        do {
          puVar4[4] = (&DAT_80391b94)[iVar5];
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
          iVar5 = iVar5 + 1;
        } while (iVar3 != 0);
      }
    }
    FUN_802966cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4c,
                 DAT_80571b40 + 4 & 0xff,(int)local_108,-0x7fd78b5c,DAT_80571b40,param_14,param_15,
                 param_16);
  }
  return;
}



// ===== 802874a4 FUN_802874a4 =====

void FUN_802874a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined1 *param_13,undefined1 *param_14,undefined1 *param_15,undefined4 param_16)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 local_208 [4];
  undefined1 local_204 [252];
  char local_108;
  undefined1 auStack_107 [255];
  
  if (param_9 == 0) {
    FUN_802956d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80287328,param_10
                 ,param_11,param_12,param_13,(uint)param_14,(uint)param_15,param_16);
  }
  else if (DAT_80571b44 == DAT_80571b40) {
    DAT_80571b39 = '\0';
    DAT_80571b3a = DAT_80391c48;
    uVar4 = 0x13;
    if (DAT_80391c48 < 0x13) {
      uVar4 = (uint)DAT_80391c48;
    }
    local_108 = (char)uVar4;
    uVar8 = FUN_80004338((uint)auStack_107,0x80391c49,uVar4 * 0xd);
    DAT_80571b39 = DAT_80571b39 + (char)uVar4;
    FUN_802966cc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4f,
                 uVar4 * 0xd + 1 & 0xff,(int)&local_108,-0x7fd7892c,param_13,param_14,param_15,
                 param_16);
  }
  else {
    uVar4 = 0xfb;
    if ((uint)(DAT_80571b44 - DAT_80571b40) < 0xfb) {
      uVar4 = DAT_80571b44 - DAT_80571b40;
    }
    uVar4 = uVar4 & 0xff;
    iVar6 = 0;
    iVar3 = DAT_80571b3c + DAT_80571b40;
    local_208[1] = (undefined1)((uint)iVar3 >> 8);
    local_208[0] = (undefined1)iVar3;
    local_208[2] = (undefined1)((uint)iVar3 >> 0x10);
    local_208[3] = (undefined1)((uint)iVar3 >> 0x18);
    if (uVar4 != 0) {
      if ((8 < uVar4) && (uVar4 < 0x7fffffff)) {
        uVar7 = uVar4 - 1 >> 3;
        param_14 = local_208;
        param_15 = &DAT_80391b8c + DAT_80571b40;
        iVar3 = iVar6;
        if (0 < (int)(uVar4 - 8)) {
          do {
            iVar6 = iVar3 + 8;
            uVar1 = param_15[iVar3 + 9];
            param_14[4] = param_15[iVar3 + 8];
            uVar2 = param_15[iVar3 + 10];
            param_14[5] = uVar1;
            uVar1 = param_15[iVar3 + 0xb];
            param_14[6] = uVar2;
            uVar2 = param_15[iVar3 + 0xc];
            param_14[7] = uVar1;
            uVar1 = param_15[iVar3 + 0xd];
            param_14[8] = uVar2;
            uVar2 = param_15[iVar3 + 0xe];
            param_14[9] = uVar1;
            uVar1 = param_15[iVar3 + 0xf];
            param_14[10] = uVar2;
            param_14[0xb] = uVar1;
            param_14 = param_14 + 8;
            uVar7 = uVar7 - 1;
            iVar3 = iVar6;
          } while (uVar7 != 0);
        }
      }
      iVar3 = uVar4 - iVar6;
      param_13 = local_208 + iVar6;
      if (iVar6 < (int)uVar4) {
        do {
          iVar5 = DAT_80571b40 + iVar6;
          iVar6 = iVar6 + 1;
          param_13[4] = (&DAT_80391b94)[iVar5];
          param_13 = param_13 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    DAT_80571b40 = DAT_80571b40 + uVar4;
    FUN_802966cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4c,
                 uVar4 + 4 & 0xff,(int)local_208,-0x7fd78b5c,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 802876d4 FUN_802876d4 =====

void FUN_802876d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char local_108;
  undefined1 auStack_107 [255];
  
  if (param_9 == 0) {
    FUN_802956d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80287328,param_10
                 ,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    uVar3 = (uint)DAT_80571b39;
    if (DAT_80571b3a == uVar3) {
      FUN_802956d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80287328,
                   param_10,uVar3,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      uVar2 = DAT_80571b3a - uVar3;
      uVar1 = 0x13;
      if ((int)uVar2 < 0x13) {
        uVar1 = uVar2;
      }
      iVar4 = (uVar1 & 0xff) * 0xd;
      local_108 = (char)uVar1;
      uVar5 = FUN_80004338((uint)auStack_107,(uint)(&DAT_80391c49 + uVar3 * 0xd),iVar4);
      DAT_80571b39 = DAT_80571b39 + (char)uVar1;
      FUN_802966cc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4f,
                   iVar4 + 1U & 0xff,(int)&local_108,-0x7fd7892c,param_13,param_14,param_15,param_16
                  );
    }
  }
  return;
}



// ===== 802877a8 FUN_802877a8 =====

void FUN_802877a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 in_r10;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  
  uVar6 = (uint)DAT_80577330;
  uVar5 = (uint)DAT_80577331;
  uVar4 = (uint)DAT_80577332;
  uVar3 = (uint)DAT_80577333;
  local_14 = DAT_80577330;
  local_13 = DAT_80577331;
  local_12 = DAT_80577332;
  local_11 = DAT_80577333;
  local_18 = DAT_80577334;
  local_17 = DAT_80577335;
  local_16 = DAT_80577336;
  FUN_80289ba4();
  uVar9 = FUN_8028fe68((int)&local_14);
  FUN_80296614(&local_18);
  FUN_80296834(-0x7fd7738c);
  FUN_802966b4(FUN_80288f68);
  puVar1 = &DAT_8050f80a;
  pcVar2 = FUN_802892a4;
  FUN_80298b30(3,&DAT_8050f80a,-0x7fd76d5c);
  FUN_80296904(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x8000,puVar1,pcVar2,
               uVar3,uVar4,uVar5,uVar6,in_r10);
  FUN_80293bc8(5);
  uVar9 = FUN_80293f94(0xc80);
  puVar8 = &DAT_8050f100;
  iVar7 = 0;
  do {
    if (*(char *)((int)puVar8 + 0x13d) == '\x01') {
      uVar9 = FUN_80287938(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 0x18;
  } while (iVar7 < 10);
  puVar8 = &DAT_8050f100;
  iVar7 = 0;
  do {
    if (*(char *)((int)puVar8 + 0x4fd) == '\x01') {
      uVar9 = FUN_80287938(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 0x18;
  } while (iVar7 < 6);
  FUN_8022c2b0();
  DAT_8050f808 = 3;
  DAT_80571b30 = 1;
  FUN_8022c2d8();
  FUN_8022c2b0();
  DAT_8050f7eb = 0;
  DAT_8050f7ea = 1;
  FUN_8022c2d8();
  FUN_8028fecc(0,1);
  return;
}



// ===== 80287938 FUN_80287938 =====

void FUN_80287938(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined4 local_28;
  undefined *local_24;
  undefined4 local_20;
  undefined *local_1c;
  
  FUN_8022c2b0();
  iVar2 = FUN_80287bc4();
  FUN_8029006c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2 + 0x40,
               iVar2 + 0x46,0,0);
  FUN_80289ba4();
  iVar3 = FUN_802592d8(iVar2,-0x7fc6e7ec,0x10);
  if (iVar3 == 0) {
    local_20 = CONCAT22(0xd9,local_20._2_2_);
    local_1c = &DAT_80391650;
    FUN_80289ba4();
    local_28 = local_20;
    local_24 = local_1c;
    FUN_80292708(iVar2 + 0x40,(uint)*(ushort *)(iVar2 + 0x5e),*(undefined1 *)(iVar2 + 0x57),
                 *(undefined1 *)(iVar2 + 0x58),(uint)&local_28);
  }
  cVar1 = *(char *)(iVar2 + 0x5b);
  if ((((cVar1 == '\0') || (cVar1 == '\x04')) || (cVar1 == '\x02')) || (cVar1 == '\x05')) {
    DAT_8050f112 = DAT_8050f112 + '\x01';
  }
  else {
    DAT_8050f113 = DAT_8050f113 + '\x01';
  }
  FUN_8022c2d8();
  return;
}



// ===== 80287a68 FUN_80287a68 =====

void FUN_80287a68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *extraout_r4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  
  FUN_8022c2b0();
  FUN_80289ba4();
  iVar2 = FUN_80287bc4();
  if (iVar2 != 0) {
    uVar6 = (uint)*(byte *)(iVar2 + 0x41);
    uVar7 = (uint)*(byte *)(iVar2 + 0x42);
    uVar8 = (uint)*(byte *)(iVar2 + 0x43);
    uVar9 = (uint)*(byte *)(iVar2 + 0x44);
    uVar10 = (uint)*(byte *)(iVar2 + 0x45);
    FUN_80289ba4();
    uVar11 = FUN_80289ba4();
    pcVar4 = s_Nintendo_RVL_CNT_80391814;
    uVar5 = 0x10;
    iVar3 = FUN_802592d8(iVar2,-0x7fc6e7ec,0x10);
    if (iVar3 == 0) {
      FUN_80289ba4();
      FUN_80289ba4();
      uVar11 = FUN_802927b0((ushort)*(byte *)(iVar2 + 0x56));
      pcVar4 = extraout_r4;
    }
    FUN_8029015c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined1 *)(iVar2 + 0x40),pcVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10);
    FUN_80289ba4();
    cVar1 = *(char *)(iVar2 + 0x5b);
    if (((cVar1 == '\0') || (cVar1 == '\x02')) || ((byte)(cVar1 - 4U) < 2)) {
      DAT_8050f112 = DAT_8050f112 + -1;
    }
    else {
      DAT_8050f113 = DAT_8050f113 + -1;
    }
    FUN_8000443c(iVar2,0,0x60);
  }
  FUN_8022c2d8();
  return;
}



// ===== 80287bc4 FUN_80287bc4 =====

void FUN_80287bc4(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  
  iVar1 = FUN_80255a08();
  puVar3 = (undefined *)0x0;
  FUN_8022c2b0();
  puVar5 = &DAT_8050f224;
  iVar4 = 0;
  do {
    iVar2 = FUN_802592d8((int)puVar5,iVar1,6);
    if (iVar2 == 0) {
      puVar3 = &DAT_8050f1e4 + iVar4 * 0x60;
      break;
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x60;
  } while (iVar4 < 10);
  if (puVar3 == (undefined *)0x0) {
    puVar3 = &DAT_8050f5e4;
    iVar4 = 0;
    do {
      iVar2 = FUN_802592d8((int)puVar3,iVar1,6);
      if (iVar2 == 0) break;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x60;
    } while (iVar4 < 6);
  }
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}



// ===== 80287c9c FUN_80287c9c =====

undefined * FUN_80287c9c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  
  puVar3 = (undefined *)0x0;
  FUN_8022c2b0();
  if (DAT_8050f7e9 == '\0') {
    puVar1 = &DAT_8050f100;
    iVar2 = 0;
    iVar4 = 10;
    do {
      if (*(char *)((int)puVar1 + 0x13d) == '\0') {
        FUN_80289ba4();
        puVar3 = &DAT_8050f1e4 + iVar2 * 0x60;
        break;
      }
      puVar1 = puVar1 + 0x18;
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    puVar3 = (undefined *)*DAT_8050f118;
  }
  FUN_8022c2d8();
  return puVar3;
}



// ===== 80287d5c FUN_80287d5c =====

void FUN_80287d5c(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = FUN_80255a0c();
  FUN_8022c2b0();
  puVar3 = &DAT_8050f100;
  iVar4 = 0;
  do {
    iVar2 = FUN_802592d8(puVar3[7] + 0x40,iVar1 + 0x40,6);
    if (iVar2 == 0) {
      piVar5 = &DAT_8050f11c + iVar4 * 3;
      iVar1 = FUN_802592d8(*DAT_8050f114 + 0x40,(&DAT_8050f11c)[iVar4 * 3] + 0x40,6);
      if (iVar1 != 0) {
        *(undefined4 *)((&DAT_8050f120)[iVar4 * 3] + 8) = (&DAT_8050f124)[iVar4 * 3];
        iVar1 = FUN_802592d8(*DAT_8050f118 + 0x40,*piVar5 + 0x40,6);
        if (iVar1 == 0) {
          DAT_8050f118 = (int *)(&DAT_8050f120)[iVar4 * 3];
        }
        else {
          *(undefined4 *)((&DAT_8050f124)[iVar4 * 3] + 4) = (&DAT_8050f120)[iVar4 * 3];
        }
        (&DAT_8050f124)[iVar4 * 3] = DAT_8050f114;
        DAT_8050f114[1] = (int)piVar5;
        DAT_8050f114 = piVar5;
        (&DAT_8050f120)[iVar4 * 3] = 0;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 3;
  } while (iVar4 < 6);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 80287e74 FUN_80287e74 =====

void FUN_80287e74(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = FUN_80255a0c();
  FUN_8022c2b0();
  puVar3 = &DAT_8050f100;
  iVar4 = 0;
  do {
    iVar2 = FUN_802592d8(puVar3[7] + 0x40,iVar1 + 0x40,6);
    if (iVar2 == 0) {
      piVar5 = &DAT_8050f11c + iVar4 * 3;
      iVar1 = FUN_802592d8(*DAT_8050f118 + 0x40,(&DAT_8050f11c)[iVar4 * 3] + 0x40,6);
      if (iVar1 != 0) {
        *(undefined4 *)((&DAT_8050f124)[iVar4 * 3] + 4) = (&DAT_8050f120)[iVar4 * 3];
        iVar1 = FUN_802592d8(*DAT_8050f114 + 0x40,*piVar5 + 0x40,6);
        if (iVar1 == 0) {
          DAT_8050f114 = (int *)(&DAT_8050f124)[iVar4 * 3];
        }
        else {
          *(undefined4 *)((&DAT_8050f120)[iVar4 * 3] + 8) = (&DAT_8050f124)[iVar4 * 3];
        }
        (&DAT_8050f120)[iVar4 * 3] = DAT_8050f118;
        DAT_8050f118[2] = (int)piVar5;
        DAT_8050f118 = piVar5;
        (&DAT_8050f124)[iVar4 * 3] = 0;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 3;
  } while (iVar4 < 6);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 80287f8c FUN_80287f8c =====

void FUN_80287f8c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar2 = FUN_802559f8();
  FUN_8022c2b0();
  puVar9 = &DAT_8050f100;
  puVar8 = &DAT_8050f11c;
  iVar7 = 0;
  do {
    iVar3 = puVar9[7];
    iVar4 = FUN_802592d8(iVar3 + 0x40,iVar2 + 0x40,6);
    piVar1 = DAT_8050f114;
    if (iVar4 == 0) {
      for (piVar6 = DAT_8050f114; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[2]) {
        iVar5 = *piVar6;
        iVar4 = FUN_802592d8(iVar5 + 0x40,iVar2 + 0x40,6);
        if ((iVar4 != 0) && (*(byte *)(iVar5 + 0x59) < 2)) {
          iVar3 = FUN_802592d8(*piVar1 + 0x40,iVar3 + 0x40,6);
          if (iVar3 == 0) {
            if (piVar6 == (int *)piVar1[2]) break;
            DAT_8050f114 = (int *)puVar9[9];
          }
          else {
            *(undefined4 *)(puVar9[8] + 8) = puVar9[9];
          }
          *(undefined4 *)(puVar9[9] + 4) = puVar9[8];
          if (piVar6 == DAT_8050f114) {
            puVar9[8] = piVar6;
            puVar9[9] = piVar6[2];
            *(undefined4 **)(piVar6[2] + 4) = puVar8;
            piVar6[2] = (int)puVar8;
          }
          else {
            puVar9[8] = piVar6[1];
            puVar9[9] = piVar6;
            *(undefined4 **)(piVar6[1] + 8) = puVar8;
            piVar6[1] = (int)puVar8;
          }
          break;
        }
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 3;
    puVar9 = puVar9 + 3;
    if (5 < iVar7) {
      FUN_8022c2d8();
      FUN_80255a44();
      return;
    }
  } while( true );
}



// ===== 802880e4 FUN_802880e4 =====

void FUN_802880e4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = FUN_80255a0c();
  FUN_8022c2b0();
  puVar3 = &DAT_8050f100;
  iVar4 = 0;
  do {
    iVar2 = FUN_802592d8(puVar3[0x1b] + 0x40,iVar1 + 0x40,6);
    if (iVar2 == 0) {
      piVar5 = &DAT_8050f16c + iVar4 * 3;
      iVar1 = FUN_802592d8(*DAT_8050f164 + 0x40,(&DAT_8050f16c)[iVar4 * 3] + 0x40,6);
      if (iVar1 != 0) {
        *(undefined4 *)((&DAT_8050f170)[iVar4 * 3] + 8) = (&DAT_8050f174)[iVar4 * 3];
        iVar1 = FUN_802592d8(*DAT_8050f168 + 0x40,*piVar5 + 0x40,6);
        if (iVar1 == 0) {
          DAT_8050f168 = (int *)(&DAT_8050f170)[iVar4 * 3];
        }
        else {
          *(undefined4 *)((&DAT_8050f174)[iVar4 * 3] + 4) = (&DAT_8050f170)[iVar4 * 3];
        }
        (&DAT_8050f174)[iVar4 * 3] = DAT_8050f164;
        DAT_8050f164[1] = (int)piVar5;
        DAT_8050f164 = piVar5;
        (&DAT_8050f170)[iVar4 * 3] = 0;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 3;
  } while (iVar4 < 10);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 802881fc FUN_802881fc =====

void FUN_802881fc(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = FUN_80255a0c();
  FUN_8022c2b0();
  puVar3 = &DAT_8050f100;
  iVar4 = 0;
  do {
    iVar2 = FUN_802592d8(puVar3[0x1b] + 0x40,iVar1 + 0x40,6);
    if (iVar2 == 0) {
      piVar5 = &DAT_8050f16c + iVar4 * 3;
      iVar1 = FUN_802592d8(*DAT_8050f168 + 0x40,(&DAT_8050f16c)[iVar4 * 3] + 0x40,6);
      if (iVar1 != 0) {
        *(undefined4 *)((&DAT_8050f174)[iVar4 * 3] + 4) = (&DAT_8050f170)[iVar4 * 3];
        iVar1 = FUN_802592d8(*DAT_8050f164 + 0x40,*piVar5 + 0x40,6);
        if (iVar1 == 0) {
          DAT_8050f164 = (int *)(&DAT_8050f174)[iVar4 * 3];
        }
        else {
          *(undefined4 *)((&DAT_8050f170)[iVar4 * 3] + 8) = (&DAT_8050f174)[iVar4 * 3];
        }
        (&DAT_8050f170)[iVar4 * 3] = DAT_8050f168;
        DAT_8050f168[2] = (int)piVar5;
        DAT_8050f168 = piVar5;
        (&DAT_8050f174)[iVar4 * 3] = 0;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 3;
  } while (iVar4 < 10);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 80288314 FUN_80288314 =====

void FUN_80288314(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar2 = FUN_802559f8();
  FUN_8022c2b0();
  puVar9 = &DAT_8050f100;
  puVar8 = &DAT_8050f16c;
  iVar7 = 0;
  do {
    iVar3 = puVar9[0x1b];
    iVar4 = FUN_802592d8(iVar3 + 0x40,iVar2 + 0x40,6);
    piVar1 = DAT_8050f164;
    if (iVar4 == 0) {
      for (piVar6 = DAT_8050f164; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[2]) {
        iVar5 = *piVar6;
        iVar4 = FUN_802592d8(iVar5 + 0x40,iVar2 + 0x40,6);
        if ((iVar4 != 0) && (*(byte *)(iVar5 + 0x59) < 2)) {
          iVar3 = FUN_802592d8(*piVar1 + 0x40,iVar3 + 0x40,6);
          if (iVar3 == 0) {
            if (piVar6 == (int *)piVar1[2]) break;
            DAT_8050f164 = (int *)puVar9[0x1d];
          }
          else {
            *(undefined4 *)(puVar9[0x1c] + 8) = puVar9[0x1d];
          }
          *(undefined4 *)(puVar9[0x1d] + 4) = puVar9[0x1c];
          if (piVar6 == DAT_8050f164) {
            puVar9[0x1c] = piVar6;
            puVar9[0x1d] = piVar6[2];
            *(undefined4 **)(piVar6[2] + 4) = puVar8;
            piVar6[2] = (int)puVar8;
          }
          else {
            puVar9[0x1c] = piVar6[1];
            puVar9[0x1d] = piVar6;
            *(undefined4 **)(piVar6[1] + 8) = puVar8;
            piVar6[1] = (int)puVar8;
          }
          break;
        }
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 3;
    puVar9 = puVar9 + 3;
    if (9 < iVar7) {
      FUN_8022c2d8();
      FUN_80255a44();
      return;
    }
  } while( true );
}



// ===== 8028846c FUN_8028846c =====

undefined4 FUN_8028846c(void)

{
  undefined4 uVar1;
  
  FUN_8022c2b0();
  if ((((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) && (DAT_8050f10f == '\x04')) &&
     (DAT_8050f110 == '\x05')) {
    FUN_8022c2d8();
    uVar1 = 0;
  }
  else {
    FUN_8022c2d8();
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80288514 FUN_80288514 =====

void FUN_80288514(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  undefined *puVar2;
  undefined1 uVar4;
  int iVar3;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *extraout_r4;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 in_r10;
  uint uVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined4 in_stack_ffffffa8;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  
  uVar13 = FUN_80255a04();
  puVar6 = (undefined1 *)uVar13;
  FUN_80289ba4();
  switch((int)((ulonglong)uVar13 >> 0x20)) {
  case 0:
    FUN_80004338(0x8050f802,(uint)puVar6,6);
    FUN_80289ba4();
    FUN_80289ba4();
    FUN_802924a0(0x12,-0x7fd76a58);
    DAT_8050f10f = 1;
    FUN_8022671c((undefined4 *)&DAT_8050f810);
    uVar13 = FUN_8023029c();
    FUN_802269ec(&DAT_8050f810,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0,
                 (DAT_800000f8 / 4000) * 10,&LAB_80286068);
    DAT_8050f808 = 2;
    break;
  case 1:
    FUN_80289ba4();
    FUN_8028cdf0(&LAB_802884e0);
    break;
  case 2:
    uVar13 = FUN_80289ba4();
    if (DAT_8050f7e9 == '\0') {
      puVar5 = &DAT_8050f802;
    }
    else {
      puVar5 = puVar6;
    }
    if (DAT_8050fe1b == '\x04') {
      FUN_80287a68(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      FUN_80294bd8(-0x7faf0200);
    }
    DAT_8050fe1a = 1;
    FUN_8022c2b0();
    local_30 = puVar5[5];
    local_2f = puVar5[4];
    local_2e = puVar5[3];
    local_2d = puVar5[2];
    local_2c = puVar5[1];
    local_2b = *puVar5;
    FUN_8022c2d8();
    FUN_8028ffe0(puVar6,1,6,(uint)&local_30);
    break;
  case 3:
    FUN_80289ba4();
    FUN_80289ba4();
    FUN_80289ba4();
    FUN_80289ba4();
    if (puVar6[0x10f] != '\0') {
      puVar2 = (undefined *)FUN_80287bc4();
      iVar3 = FUN_802592d8(-0x7faf0200,(int)puVar6,6);
      if ((iVar3 == 0) && (DAT_8050fe19 = 0xc, puVar2 == (undefined *)0x0)) {
        puVar2 = &DAT_8050fdc0;
      }
      FUN_80004338((uint)(puVar2 + 0x46),(uint)(puVar6 + 0xff),0x10);
    }
    break;
  case 4:
    FUN_80289ba4();
    break;
  case 5:
    FUN_80289ba4();
    FUN_80289ba4();
    puVar2 = (undefined *)FUN_80287bc4();
    if ((puVar2 == (undefined *)0x0) &&
       (iVar3 = FUN_802592d8((int)puVar6,-0x7faf0200,6), iVar3 == 0)) {
      puVar2 = &DAT_8050fdc0;
    }
    if (puVar2 != (undefined *)0x0) {
      FUN_8022c2b0();
      bVar1 = DAT_8050f7e5;
      FUN_8022c2d8();
      if (bVar1 != 4) {
        uVar4 = 3;
        if (puVar2[0x59] == '\x02') {
          uVar4 = 0xc;
        }
        puVar2[0x59] = uVar4;
        DAT_8050f7e5 = DAT_8050f7e5 + 1;
        break;
      }
    }
    FUN_80294bd8((int)puVar6);
    FUN_80289ba4();
    break;
  case 6:
    FUN_80289ba4();
    uVar8 = (uint)(byte)puVar6[2];
    uVar9 = (uint)(byte)puVar6[3];
    uVar10 = (uint)(byte)puVar6[4];
    uVar11 = (uint)(byte)puVar6[5];
    FUN_80289ba4();
    FUN_80289ba4();
    iVar3 = FUN_80287bc4();
    uVar13 = extraout_f1;
    if (iVar3 == 0) {
      uVar7 = 6;
      iVar3 = FUN_802592d8(-0x7faf0200,(int)puVar6,6);
      if (iVar3 == 0) {
        DAT_8050f10c = 0xff;
        DAT_8050f7e5 = DAT_8050f7e5 - 1;
        puVar5 = puVar6;
      }
      else {
        uVar13 = FUN_80289ba4();
        puVar5 = extraout_r4;
      }
    }
    else {
      *(undefined1 *)(iVar3 + 0x59) = 1;
      uVar7 = 6;
      uVar8 = (uint)DAT_8050f7e5;
      DAT_8050f7e5 = DAT_8050f7e5 - 1;
      puVar5 = puVar6;
      iVar3 = FUN_802592d8(-0x7faf0200,(int)puVar6,6);
      if (iVar3 == 0) {
        DAT_8050f10c = 0xff;
      }
      if (puVar6[6] == '\x15') {
        uVar12 = 0;
        do {
          uVar7 = 6;
          puVar5 = puVar6;
          iVar3 = FUN_802592d8((int)(&DAT_8050f851 + ((uVar12 & 0xff) + 10) * 0x46),(int)puVar6,6);
          if (iVar3 == 0) {
            puVar5 = (undefined1 *)0x0;
            uVar7 = 0x46;
            FUN_8000443c((int)(&DAT_8050f851 + ((uVar12 & 0xff) + 10) * 0x46),0,0x46);
            DAT_80571af9 = 1;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < 4);
      }
    }
    if (0xf9 < DAT_8050f7e5) {
      FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_WARNING__link_num_count_is_reset_80392018,puVar5,uVar7,uVar8,uVar9,uVar10,
                   uVar11,in_r10,in_stack_ffffffa8);
      DAT_8050f7e5 = 0;
    }
    break;
  case 7:
    FUN_80289ba4();
    break;
  case 8:
    FUN_80289ba4();
  }
  FUN_80255a50();
  return;
}



// ===== 80288a68 FUN_80288a68 =====

void FUN_80288a68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  
  if (param_9 == 2) {
    FUN_80004338(0x8050fcb8,param_10,6);
    FUN_80004338(0x8050fcbe,param_10 + 6,0x40);
    DAT_8050fdb8 = *(undefined4 *)(param_10 + 0x100);
    DAT_80571b4a = DAT_80571b4a + '\x01';
    FUN_80289ba4();
    return;
  }
  if (1 < param_9) {
    if (param_9 == 4) {
      uVar10 = FUN_80289ba4();
      FUN_802966cc(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4c,0x1c,
                   -0x7fc6dacc,0,param_13,param_14,param_15,param_16);
      DAT_80571b4a = 0;
      FUN_8000443c(-0x7faf0348,0,0x108);
      DAT_8050f10c = 4;
      return;
    }
    if (param_9 < 4) {
      FUN_80289ba4();
      DAT_8050f10c = 4;
      return;
    }
LAB_80288c48:
    FUN_80289ba4();
    return;
  }
  if (param_9 != 0) {
    if (-1 < param_9) {
      FUN_80289ba4();
      return;
    }
    goto LAB_80288c48;
  }
  uVar4 = (uint)*(byte *)(param_10 + 1);
  uVar5 = (uint)*(byte *)(param_10 + 2);
  uVar6 = (uint)*(byte *)(param_10 + 3);
  uVar7 = (uint)*(byte *)(param_10 + 4);
  uVar8 = (uint)*(byte *)(param_10 + 5);
  uVar9 = (uint)*(byte *)(param_10 + 6);
  uVar10 = FUN_80289ba4();
  DAT_80571b49 = *(undefined1 *)(param_10 + 9);
  uVar3 = extraout_r4;
  if (DAT_8050f7e7 == '\x01') {
LAB_80288b38:
    iVar2 = 0x1900;
  }
  else {
    if (DAT_8050f7e7 == '\0') {
      uVar11 = FUN_8022c2b0();
      bVar1 = DAT_8050f7e5;
      uVar3 = (undefined4)uVar11;
      FUN_8022c2d8();
      if (bVar1 < 3) goto LAB_80288b38;
    }
    iVar2 = 0x8000;
  }
  FUN_80296904(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar3,uVar4,
               uVar5,uVar6,uVar7,uVar8,uVar9);
  return;
}



// ===== 80288c74 FUN_80288c74 =====

void FUN_80288c74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,byte *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  bVar1 = *param_10;
  if (bVar1 == 10) {
    FUN_80289ba4();
    DAT_8050f809 = param_10[1];
  }
  else if (bVar1 < 10) {
    if (bVar1 == 8) {
      FUN_80289ba4();
      FUN_80289ba4();
      FUN_8022c2b0();
      if ((((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) && (DAT_8050f10f == '\x04')) &&
         (DAT_8050f110 == '\x05')) {
        FUN_8022c2d8();
        bVar2 = false;
      }
      else {
        FUN_8022c2d8();
        bVar2 = true;
      }
      if (!bVar2) {
        FUN_8022c2b0();
        pcVar3 = DAT_8050f100;
        FUN_8022c2d8();
        if (pcVar3 == (code *)0x0) {
          FUN_80289ba4();
          FUN_80286e68(0,3,0,0);
        }
        else {
          (*pcVar3)(0,0);
        }
      }
    }
    else if (7 < bVar1) {
      FUN_80289ba4();
      FUN_80289ba4();
      FUN_8022c2b0();
      pcVar3 = DAT_8050f108;
      FUN_8022c2b0();
      if (((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) &&
         ((DAT_8050f10f == '\x04' && (DAT_8050f110 == '\x05')))) {
        FUN_8022c2d8();
        iVar5 = 0;
      }
      else {
        FUN_8022c2d8();
        iVar5 = 1;
      }
      FUN_8022c2d8();
      if (pcVar3 == (code *)0x0) {
        FUN_80289ba4();
        FUN_8022c2b0();
        cVar4 = DAT_8050f808;
        FUN_8022c2d8();
        if (cVar4 == '\x03') {
          FUN_8022c2b0();
          if (((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) &&
             ((DAT_8050f10f == '\x04' && (DAT_8050f110 == '\x05')))) {
            FUN_8022c2d8();
            bVar2 = false;
          }
          else {
            FUN_8022c2d8();
            bVar2 = true;
          }
          if (!bVar2) {
            FUN_8022c2b0();
            DAT_8050f10d = '\x01';
            FUN_8022671c((undefined4 *)&DAT_8050f810);
            uVar6 = FUN_8023029c();
            FUN_802269ec(&DAT_8050f810,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6,0,
                         (DAT_800000f8 / 4000) * 0x14,&LAB_80285d60);
            FUN_8022c2d8();
          }
        }
      }
      else {
        (*pcVar3)(-iVar5 >> 0x1f);
      }
    }
  }
  else if (bVar1 == 0x10) {
    uVar6 = FUN_80289ba4();
    FUN_802285e4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570dc8,0x10fa,
                 s_MODULE_FATAL_ERROR_803921fc,param_12,param_13,param_14,param_15,param_16,
                 in_stack_ffffffe8);
  }
  return;
}



// ===== 80288f68 FUN_80288f68 =====

void FUN_80288f68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  undefined4 in_stack_fffffff8;
  
  uVar1 = FUN_80289ba4();
  if (param_9 == 2) {
    FUN_80228554(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______WARNING__USB_FATAL_ERROR____8039222c,extraout_r4,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_fffffff8);
  }
  return;
}



// ===== 80288fb8 FUN_80288fb8 =====

void FUN_80288fb8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  byte *pbVar7;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffa8;
  
  pbVar2 = (byte *)FUN_802559fc();
  bVar1 = *pbVar2;
  if (bVar1 == 3) {
    FUN_80289ba4();
    FUN_80289ba4();
    DAT_8050f10e = 0;
    goto LAB_8028928c;
  }
  if (bVar1 < 3) {
    if (bVar1 == 1) {
      FUN_80289ba4();
      pbVar7 = pbVar2 + 2;
      for (iVar6 = 0; iVar6 < (int)(uint)pbVar2[1]; iVar6 = iVar6 + 1) {
        iVar3 = FUN_80287bc4();
        FUN_80289ba4();
        FUN_80289ba4();
        if (iVar3 == 0) {
          FUN_80289ba4();
          puVar4 = FUN_80287c9c();
          if (puVar4 == (undefined *)0x0) {
            puVar5 = &DAT_8050f100;
            iVar6 = 0;
            iVar3 = 6;
            do {
              if (*(char *)((int)puVar5 + 0x4fd) == '\0') {
                puVar4 = &DAT_8050f5a4 + iVar6 * 0x60;
                break;
              }
              puVar5 = puVar5 + 0x18;
              iVar6 = iVar6 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          if (puVar4 != (undefined *)0x0) {
            puVar4[0x5c] = 1;
            puVar4[0x59] = 1;
            FUN_80004338((uint)(puVar4 + 0x40),(uint)pbVar7,6);
            FUN_80004338((uint)(puVar4 + 0x46),(uint)(pbVar7 + 6),0x10);
          }
        }
        else {
          FUN_80004338(iVar3 + 0x40,(uint)pbVar7,6);
          FUN_80004338(iVar3 + 0x46,(uint)(pbVar7 + 6),0x10);
          if (*(char *)(iVar3 + 0x5c) == '\x02') {
            *(undefined1 *)(iVar3 + 0x5c) = 3;
          }
          FUN_80004338(0x8050f7fc,(uint)pbVar7,6);
          FUN_80289ba4();
        }
        pbVar7 = pbVar7 + 0x16;
      }
      goto LAB_8028928c;
    }
    if (bVar1 != 0) {
      FUN_80289ba4();
      FUN_80289ba4();
      DAT_8050f10e = 0;
      goto LAB_8028928c;
    }
  }
  else if (bVar1 < 5) {
    FUN_80289ba4();
    FUN_80289ba4();
    if (*(short *)(pbVar2 + 2) == 0) {
      FUN_80289ba4();
    }
    DAT_8050f10e = 0;
    goto LAB_8028928c;
  }
  FUN_802285e4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570dc8,
               0x1192,s_Unknown_event_8039241c,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffa8);
LAB_8028928c:
  FUN_80255a48();
  return;
}



// ===== 802892a4 FUN_802892a4 =====

void FUN_802892a4(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  FUN_80289ba4();
  FUN_80289ba4();
  puVar1 = (undefined *)FUN_80287bc4();
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_8050fdc0;
    iVar2 = FUN_802592d8(-0x7faf0200,param_1,6);
    if (iVar2 != 0) {
      FUN_80289ba4();
      FUN_80289ba4();
      return;
    }
  }
  if (param_2 != 1) {
    if (param_2 < 1) {
      if (-1 < param_2) {
        puVar1[0x59] = 8;
      }
    }
    else if (param_2 < 3) {
      puVar1[0x59] = 9;
    }
  }
  FUN_80289ba4();
  return;
}



// ===== 802893e0 FUN_802893e0 =====

undefined4 FUN_802893e0(uint param_1)

{
  undefined4 uVar1;
  
  FUN_8022c2b0();
  if (param_1 < 0x10) {
    uVar1 = (&DAT_8050fe20)[param_1 & 0xff];
  }
  else {
    uVar1 = 0;
  }
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80289434 FUN_80289434 =====

undefined4 FUN_80289434(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  iVar1 = FUN_80287bc4();
  if (iVar1 != 0) {
    FUN_8022c2b0();
    if ((*(char *)(iVar1 + 0x5b) == '\x01') || (*(char *)(iVar1 + 0x5b) == '\x03')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    FUN_8022c2d8();
  }
  return uVar2;
}



// ===== 802894b4 FUN_802894b4 =====

undefined2 FUN_802894b4(char param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_8022c2b0();
  iVar1 = (int)param_1;
  if ((iVar1 < 0) || (0xf < iVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (&DAT_80511068)[iVar1];
  }
  FUN_8022c2d8();
  return uVar2;
}



// ===== 80289510 FUN_80289510 =====

undefined2 FUN_80289510(char param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_8022c2b0();
  iVar1 = (int)param_1;
  if ((iVar1 < 0) || (0xf < iVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (&DAT_80511088)[iVar1];
  }
  FUN_8022c2d8();
  return uVar2;
}



// ===== 8028956c FUN_8028956c =====

undefined1 FUN_8028956c(void)

{
  undefined1 uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_8050f7e5;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 802895a8 FUN_802895a8 =====

void FUN_802895a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined2 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  code *pcVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  if (param_9 < 0x10) {
    switch(param_9) {
    case 0:
      FUN_80289ba4();
      DAT_8050f840 = DAT_8050f840 | 1;
      break;
    case 1:
      FUN_80289ba4();
      break;
    case 2:
      FUN_80289ba4();
      FUN_80289ba4();
      if (*(char *)(param_10 + 3) == '\0') {
        puVar5 = &DAT_8050fdc0;
        iVar4 = FUN_802592d8(-0x7faf0200,(int)param_10,6);
        if (iVar4 != 0) {
          puVar5 = (undefined *)FUN_80287bc4();
        }
        bVar1 = puVar5[0x59];
        if (bVar1 == 0xc) {
          DAT_8050f10c = '\x12';
        }
        else if ((bVar1 < 0xc) && (bVar1 == 2)) {
          DAT_8050f10c = '\x17';
        }
        puVar5[0x59] = 8;
        puVar5[0x56] = *(undefined1 *)((int)param_10 + 7);
        DAT_8050f7e4 = DAT_8050f7e4 + '\x01';
        puVar5 = (undefined *)FUN_80287bc4();
        if (puVar5 == (undefined *)0x0) {
          puVar5 = &DAT_8050fdc0;
        }
        (&DAT_8050fe20)[*(byte *)((int)param_10 + 7)] = puVar5 + 0x40;
        (&DAT_80511068)[*(byte *)((int)param_10 + 7)] = 0;
        (&DAT_80511088)[*(byte *)((int)param_10 + 7)] = 0;
        if ((puVar5[0x5b] == '\x03') || (puVar5[0x5b] == '\x01')) {
          FUN_80287d5c();
        }
        else {
          FUN_802880e4();
        }
        FUN_80286da0(puVar5 + 0x40,8);
        if (DAT_8050f7f0 != (code *)0x0) {
          (*DAT_8050f7f0)(puVar5,1);
        }
      }
      else {
        FUN_80289ba4();
        if (DAT_8050f10c == '\0') {
          iVar4 = FUN_80287bc4();
          if ((iVar4 != 0) && (*(char *)(param_10 + 3) == '\f')) {
            iVar4 = FUN_80287bc4();
            uVar6 = extraout_f1_00;
            if (iVar4 != 0) {
              if ((*(char *)(iVar4 + 0x5b) == '\x03') || (*(char *)(iVar4 + 0x5b) == '\x01')) {
                uVar6 = FUN_80287e74();
              }
              else {
                uVar6 = FUN_802881fc();
              }
            }
            FUN_80287a68(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            DAT_8050f7e5 = DAT_8050f7e5 - 1;
          }
        }
        else {
          iVar4 = FUN_802592d8((int)param_10,-0x7faf0200,6);
          if ((iVar4 == 0) && (DAT_8050fe19 == '\x02')) {
            iVar4 = FUN_80287bc4();
            if ((iVar4 != 0) && (*(char *)(param_10 + 3) == '\f')) {
              FUN_80287a68(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
              DAT_8050f7e5 = DAT_8050f7e5 - 1;
            }
            DAT_8050f10c = -1;
          }
        }
      }
      break;
    case 3:
      FUN_80289ba4();
      DAT_8050f7e4 = DAT_8050f7e4 + -1;
      FUN_80289ba4();
      iVar4 = FUN_80287bc4();
      if (iVar4 != 0) {
        if ((*(char *)(iVar4 + 0x5b) == '\x03') || (*(char *)(iVar4 + 0x5b) == '\x01')) {
          FUN_80287f8c();
        }
        else {
          FUN_80288314();
        }
      }
      pcVar2 = DAT_8050f7f0;
      (&DAT_8050fe20)[*(byte *)((int)param_10 + 1)] = 0;
      (&DAT_80511068)[*(byte *)((int)param_10 + 1)] = 0;
      (&DAT_80511088)[*(byte *)((int)param_10 + 1)] = 0;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(iVar4,0);
      }
      break;
    case 4:
      FUN_80289ba4();
      break;
    case 5:
      FUN_80289ba4();
      break;
    case 6:
      FUN_80289ba4();
      break;
    case 7:
      FUN_80289ba4();
      break;
    case 8:
      FUN_80289ba4();
      break;
    case 9:
      FUN_80289ba4();
      break;
    case 10:
      FUN_80289ba4();
      break;
    case 0xb:
      FUN_80289ba4();
      FUN_80289ba4();
      iVar4 = FUN_80287bc4();
      *(undefined1 *)(iVar4 + 0x56) = *(undefined1 *)((int)param_10 + 7);
      (&DAT_8050fe20)[*(byte *)((int)param_10 + 7)] = iVar4 + 0x40;
      (&DAT_80511068)[*(byte *)((int)param_10 + 7)] = 0;
      (&DAT_80511088)[*(byte *)((int)param_10 + 7)] = 0;
      break;
    case 0xc:
      FUN_80289ba4();
      FUN_80289ba4();
      break;
    case 0xd:
      FUN_80289ba4();
      break;
    case 0xf:
      DAT_8050f844 = *param_10;
      DAT_8050f846 = param_10[1];
      if ((ushort)DAT_8050f7e5 < (ushort)param_10[2]) {
        FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_WARNING__link_num_count_is_modif_80392740,param_10,
                     (&switchD_802895f0::switchdataD_80392768)[param_9],param_12,param_13,param_14,
                     param_15,param_16,in_stack_ffffffe8);
        DAT_8050f7e5 = (byte)param_10[2];
      }
      puVar3 = param_10;
      for (iVar4 = 0; iVar4 < (int)(uint)(ushort)param_10[2]; iVar4 = iVar4 + 1) {
        if (*(byte *)(puVar3 + 3) < 0x10) {
          (&DAT_80511068)[*(byte *)(puVar3 + 3)] = puVar3[4];
          (&DAT_80511088)[*(byte *)(puVar3 + 3)] = puVar3[5];
        }
        puVar3 = puVar3 + 3;
      }
    }
  }
  return;
}



// ===== 80289b40 FUN_80289b40 =====

void FUN_80289b40(void)

{
  int in_r8;
  
  if (in_r8 != 3) {
    FUN_80289ba4();
    return;
  }
  if (DAT_8050f7ec == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80289b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8050f7ec)();
  return;
}



// ===== 80289b7c FUN_80289b7c =====

void FUN_80289b7c(void)

{
  FUN_80289ba4();
  return;
}



// ===== 80289b8c FUN_80289b8c =====

void FUN_80289b8c(void)

{
  FUN_80289ba4();
  return;
}



// ===== 80289b9c FUN_80289b9c =====

undefined4 FUN_80289b9c(void)

{
  return 0;
}



// ===== 80289ba4 FUN_80289ba4 =====

void FUN_80289ba4(void)

{
  return;
}



// ===== 80289bf4 FUN_80289bf4 =====

void FUN_80289bf4(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_802559e8();
  uVar4 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar7 = (int)uVar15 + 3;
  uVar6 = uVar7 & 0xfffffffc;
  uVar5 = uVar6 + 0xc & 0xffff;
  uVar1 = uVar4 & 0xff;
  (&DAT_80539b18)[uVar4 & 0xff] = param_4;
  piVar3 = (int *)0x0;
  (&DAT_80539b3c)[uVar4 & 0xff] = (int *)((int)param_4 + uVar5 * param_3);
  (&DAT_80539b60)[uVar4 & 0xff] = (short)(uVar6 + 0xc);
  uVar4 = 0;
  (&DAT_80539a90)[uVar1 * 8] = (ushort)uVar7 & 0xfffc;
  (&DAT_80539a92)[uVar1 * 8] = (short)param_3;
  (&DAT_80539a94)[uVar1 * 8] = 0;
  (&DAT_80539a96)[uVar1 * 8] = 0;
  (&DAT_80539a88)[uVar1 * 4] = param_4;
  if (param_3 != 0) {
    uVar2 = (undefined1)((ulonglong)uVar15 >> 0x20);
    if (8 < param_3) {
      uVar8 = param_3 + 0xfff8 & 0xffff;
      uVar7 = uVar8 + 7 >> 3;
      while (uVar8 != 0) {
        *(undefined1 *)((int)param_4 + 5) = 0xf0;
        piVar9 = (int *)((int)param_4 + uVar5);
        iVar10 = (int)piVar9 + uVar5;
        *(undefined1 *)(param_4 + 1) = uVar2;
        iVar11 = iVar10 + uVar5;
        iVar12 = iVar11 + uVar5;
        *(undefined1 *)((int)param_4 + 6) = 0;
        iVar13 = iVar12 + uVar5;
        iVar14 = iVar13 + uVar5;
        *(undefined4 *)((int)param_4 + uVar6 + 8) = 0xddbaddba;
        piVar3 = (int *)(iVar14 + uVar5);
        *param_4 = (int)piVar9;
        *(undefined1 *)((int)piVar9 + 5) = 0xf0;
        param_4 = (int *)((int)piVar3 + uVar5);
        uVar4 = uVar4 + 8;
        *(undefined1 *)(piVar9 + 1) = uVar2;
        *(undefined1 *)((int)piVar9 + 6) = 0;
        *(undefined4 *)((int)piVar9 + uVar6 + 8) = 0xddbaddba;
        *piVar9 = iVar10;
        *(undefined1 *)(iVar10 + 5) = 0xf0;
        *(undefined1 *)(iVar10 + 4) = uVar2;
        *(undefined1 *)(iVar10 + 6) = 0;
        *(undefined4 *)(iVar10 + uVar6 + 8) = 0xddbaddba;
        *(int *)((int)piVar9 + uVar5) = iVar11;
        *(undefined1 *)(iVar11 + 5) = 0xf0;
        *(undefined1 *)(iVar11 + 4) = uVar2;
        *(undefined1 *)(iVar11 + 6) = 0;
        *(undefined4 *)(iVar11 + uVar6 + 8) = 0xddbaddba;
        *(int *)(iVar10 + uVar5) = iVar12;
        *(undefined1 *)(iVar12 + 5) = 0xf0;
        *(undefined1 *)(iVar12 + 4) = uVar2;
        *(undefined1 *)(iVar12 + 6) = 0;
        *(undefined4 *)(iVar12 + uVar6 + 8) = 0xddbaddba;
        *(int *)(iVar11 + uVar5) = iVar13;
        *(undefined1 *)(iVar13 + 5) = 0xf0;
        *(undefined1 *)(iVar13 + 4) = uVar2;
        *(undefined1 *)(iVar13 + 6) = 0;
        *(undefined4 *)(iVar13 + uVar6 + 8) = 0xddbaddba;
        *(int *)(iVar12 + uVar5) = iVar14;
        *(undefined1 *)(iVar14 + 5) = 0xf0;
        *(undefined1 *)(iVar14 + 4) = uVar2;
        *(undefined1 *)(iVar14 + 6) = 0;
        *(undefined4 *)(iVar14 + uVar6 + 8) = 0xddbaddba;
        *(int **)(iVar13 + uVar5) = piVar3;
        *(undefined1 *)((int)piVar3 + 5) = 0xf0;
        *(undefined1 *)(piVar3 + 1) = uVar2;
        *(undefined1 *)((int)piVar3 + 6) = 0;
        *(undefined4 *)((int)piVar3 + uVar6 + 8) = 0xddbaddba;
        *(int **)(iVar14 + uVar5) = param_4;
        uVar7 = uVar7 - 1;
        uVar8 = uVar7;
      }
    }
    iVar10 = param_3 - (uVar4 & 0xffff);
    if ((uVar4 & 0xffff) < param_3) {
      do {
        piVar3 = param_4;
        *(undefined1 *)((int)piVar3 + 5) = 0xf0;
        *(undefined1 *)(piVar3 + 1) = uVar2;
        *(undefined1 *)((int)piVar3 + 6) = 0;
        *(undefined4 *)((int)piVar3 + uVar6 + 8) = 0xddbaddba;
        *piVar3 = (int)((int)piVar3 + uVar5);
        iVar10 = iVar10 + -1;
        param_4 = (int *)((int)piVar3 + uVar5);
      } while (iVar10 != 0);
    }
  }
  *piVar3 = 0;
  (&DAT_80539a8c)[uVar1 * 4] = piVar3;
  FUN_80255a34();
  return;
}



// ===== 80289e14 FUN_80289e14 =====

void FUN_80289e14(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar6 = 0;
  iVar9 = 2;
  do {
    uVar3 = uVar6 & 0xff;
    uVar1 = (uVar6 + 1) * 0x10 & 0xff0;
    (&DAT_80539988)[uVar3 * 4] = 0;
    (&DAT_80539a08)[uVar3 * 4] = 0;
    uVar2 = (uVar6 + 2) * 0x10 & 0xff0;
    (&DAT_8053998c)[uVar3 * 4] = 0;
    (&DAT_80539a0c)[uVar3 * 4] = 0;
    (&DAT_80539990)[uVar3 * 4] = 0;
    (&DAT_80539a10)[uVar3 * 4] = 0;
    (&DAT_80539994)[uVar3 * 4] = 0;
    (&DAT_80539a14)[uVar3 * 4] = 0;
    uVar3 = (uVar6 + 3) * 0x10 & 0xff0;
    *(undefined4 *)((int)&DAT_80539988 + uVar1) = 0;
    uVar6 = uVar6 + 4;
    *(undefined4 *)((int)&DAT_80539a08 + uVar1) = 0;
    *(undefined4 *)((int)&DAT_8053998c + uVar1) = 0;
    *(undefined4 *)((int)&DAT_80539a0c + uVar1) = 0;
    *(undefined4 *)((int)&DAT_80539990 + uVar1) = 0;
    *(undefined4 *)((int)&DAT_80539a10 + uVar1) = 0;
    *(undefined4 *)((int)&DAT_80539994 + uVar1) = 0;
    *(undefined4 *)((int)&DAT_80539a14 + uVar1) = 0;
    *(undefined4 *)((int)&DAT_80539988 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_80539a08 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_8053998c + uVar2) = 0;
    *(undefined4 *)((int)&DAT_80539a0c + uVar2) = 0;
    *(undefined4 *)((int)&DAT_80539990 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_80539a10 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_80539994 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_80539a14 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_80539988 + uVar3) = 0;
    *(undefined4 *)((int)&DAT_80539a08 + uVar3) = 0;
    *(undefined4 *)((int)&DAT_8053998c + uVar3) = 0;
    *(undefined4 *)((int)&DAT_80539a0c + uVar3) = 0;
    *(undefined4 *)((int)&DAT_80539990 + uVar3) = 0;
    *(undefined4 *)((int)&DAT_80539a10 + uVar3) = 0;
    *(undefined4 *)((int)&DAT_80539994 + uVar3) = 0;
    *(undefined4 *)((int)&DAT_80539a14 + uVar3) = 0;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  uVar6 = 0;
  iVar9 = 3;
  do {
    uVar3 = uVar6 & 0xff;
    (&DAT_80539b18)[uVar6 & 0xff] = 0;
    iVar7 = uVar6 + 1;
    (&DAT_80539b3c)[uVar6 & 0xff] = 0;
    uVar1 = iVar7 * 4 & 0x3fc;
    (&DAT_80539b60)[uVar6 & 0xff] = 0;
    uVar2 = iVar7 * 0x10 & 0xff0;
    (&DAT_80539a88)[uVar3 * 4] = 0;
    (&DAT_80539a8c)[uVar3 * 4] = 0;
    iVar8 = uVar6 + 2;
    (&DAT_80539a90)[uVar3 * 8] = 0;
    uVar4 = iVar8 * 4 & 0x3fc;
    (&DAT_80539a92)[uVar3 * 8] = 0;
    uVar5 = iVar8 * 0x10 & 0xff0;
    uVar6 = uVar6 + 3;
    (&DAT_80539a94)[uVar3 * 8] = 0;
    (&DAT_80539a96)[uVar3 * 8] = 0;
    *(undefined4 *)((int)&DAT_80539b18 + uVar1) = 0;
    *(undefined4 *)((int)&DAT_80539b3c + uVar1) = 0;
    *(undefined2 *)((int)&DAT_80539b60 + (iVar7 * 2 & 0x1feU)) = 0;
    *(undefined4 *)((int)&DAT_80539a88 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_80539a8c + uVar2) = 0;
    *(undefined2 *)((int)&DAT_80539a90 + uVar2) = 0;
    *(undefined2 *)((int)&DAT_80539a92 + uVar2) = 0;
    *(undefined2 *)((int)&DAT_80539a94 + uVar2) = 0;
    *(undefined2 *)((int)&DAT_80539a96 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_80539b18 + uVar4) = 0;
    *(undefined4 *)((int)&DAT_80539b3c + uVar4) = 0;
    *(undefined2 *)((int)&DAT_80539b60 + (iVar8 * 2 & 0x1feU)) = 0;
    *(undefined4 *)((int)&DAT_80539a88 + uVar5) = 0;
    *(undefined4 *)((int)&DAT_80539a8c + uVar5) = 0;
    *(undefined2 *)((int)&DAT_80539a90 + uVar5) = 0;
    *(undefined2 *)((int)&DAT_80539a92 + uVar5) = 0;
    *(undefined2 *)((int)&DAT_80539a94 + uVar5) = 0;
    *(undefined2 *)((int)&DAT_80539a96 + uVar5) = 0;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  DAT_80539b78 = 0xfff0;
  FUN_80289bf4(0,0x40,0x30,(int *)&DAT_805110fc);
  FUN_80289bf4(1,0x80,0x1a,(int *)&DAT_80511f3c);
  FUN_80289bf4(2,0x294,0x2d,(int *)&DAT_80512d74);
  FUN_80289bf4(3,0x708,0x1e,(int *)&DAT_8051a394);
  FUN_80289bf4(4,0x2000,9,(int *)&DAT_805277ec);
  DAT_80539b7a = 0;
  DAT_80539b7b = 1;
  DAT_80539b7c = 2;
  DAT_80539b7d = 3;
  DAT_80539b7e = 4;
  DAT_80539b83 = 5;
  return;
}



// ===== 8028a0c0 FUN_8028a0c0 =====

void FUN_8028a0c0(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}



// ===== 8028a0d4 FUN_8028a0d4 =====

int * FUN_8028a0d4(uint param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  byte bVar6;
  
  if (param_1 == 0) {
    FUN_8028b7ec();
  }
  else {
    bVar6 = 0;
    while ((bVar6 < DAT_80539b83 &&
           ((ushort)(&DAT_80539a90)[(uint)(byte)(&DAT_80539b7a)[bVar6] * 8] < param_1))) {
      bVar6 = bVar6 + 1;
    }
    if (bVar6 == DAT_80539b83) {
      FUN_8028b7ec();
    }
    else {
      FUN_8028b7a8();
      for (; bVar6 < DAT_80539b83; bVar6 = bVar6 + 1) {
        uVar4 = (uint)(byte)(&DAT_80539b7a)[bVar6];
        if ((((uint)DAT_80539b78 & 1 << uVar4) == 0) &&
           ((ushort)(&DAT_80539a94)[uVar4 * 8] < (ushort)(&DAT_80539a92)[uVar4 * 8])) {
          piVar5 = (int *)(&DAT_80539a88)[uVar4 * 4];
          iVar2 = *piVar5;
          (&DAT_80539a88)[uVar4 * 4] = iVar2;
          if (iVar2 == 0) {
            (&DAT_80539a8c)[uVar4 * 4] = 0;
          }
          sVar1 = (&DAT_80539a94)[uVar4 * 8];
          (&DAT_80539a94)[uVar4 * 8] = sVar1 + 1;
          if ((ushort)(&DAT_80539a96)[uVar4 * 8] < (ushort)(sVar1 + 1U)) {
            (&DAT_80539a96)[uVar4 * 8] = (&DAT_80539a94)[uVar4 * 8];
          }
          FUN_8028b784();
          uVar3 = FUN_8028b77c();
          *(char *)((int)piVar5 + 5) = (char)uVar3;
          *(undefined1 *)((int)piVar5 + 6) = 1;
          *piVar5 = 0;
          *(undefined1 *)((int)piVar5 + 7) = 0;
          return piVar5 + 2;
        }
      }
      FUN_8028b784();
    }
  }
  return (int *)0x0;
}



// ===== 8028a274 FUN_8028a274 =====

int * FUN_8028a274(uint param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (param_1 < 9) {
    FUN_8028b7a8();
    uVar2 = param_1 & 0xff;
    if ((ushort)(&DAT_80539a94)[uVar2 * 8] < (ushort)(&DAT_80539a92)[uVar2 * 8]) {
      piVar6 = (int *)(&DAT_80539a88)[uVar2 * 4];
      iVar3 = *piVar6;
      (&DAT_80539a88)[uVar2 * 4] = iVar3;
      if (iVar3 == 0) {
        (&DAT_80539a8c)[uVar2 * 4] = 0;
      }
      sVar1 = (&DAT_80539a94)[uVar2 * 8];
      (&DAT_80539a94)[uVar2 * 8] = sVar1 + 1;
      if ((ushort)(&DAT_80539a96)[uVar2 * 8] < (ushort)(sVar1 + 1U)) {
        (&DAT_80539a96)[uVar2 * 8] = (&DAT_80539a94)[uVar2 * 8];
      }
      FUN_8028b784();
      uVar5 = FUN_8028b77c();
      *(char *)((int)piVar6 + 5) = (char)uVar5;
      piVar4 = piVar6 + 2;
      *(undefined1 *)((int)piVar6 + 6) = 1;
      *piVar6 = 0;
      *(undefined1 *)((int)piVar6 + 7) = 0;
    }
    else {
      FUN_8028b784();
      piVar4 = FUN_8028a0d4((uint)(ushort)(&DAT_80539a90)[uVar2 * 8]);
    }
  }
  else {
    piVar4 = (int *)0x0;
  }
  return piVar4;
}



// ===== 8028a35c FUN_8028a35c =====

void FUN_8028a35c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != 0) {
    puVar3 = (undefined4 *)(param_1 + -8);
    if (((uint)puVar3 & 1) == 0) {
      if (*(byte *)(param_1 + -4) < 9) {
        uVar1 = (uint)(ushort)(&DAT_80539a90)[(uint)*(byte *)(param_1 + -4) * 8];
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
    if ((param_1 + uVar1 & 1) == 0) {
      iVar2 = *(int *)(param_1 + uVar1);
      uVar1 = (0xddbaddbaU - iVar2 | iVar2 + 0x22452246U) >> 0x1f;
    }
    else {
      uVar1 = 1;
    }
    if (uVar1 == 0) {
      if (*(char *)(param_1 + -2) != '\x01') {
        FUN_8028b7ec();
        return;
      }
      if (8 < *(byte *)(param_1 + -4)) {
        FUN_8028b7ec();
        return;
      }
      FUN_8028b7a8();
      uVar1 = (uint)*(byte *)(param_1 + -4);
      if ((undefined4 *)(&DAT_80539a8c)[uVar1 * 4] == (undefined4 *)0x0) {
        (&DAT_80539a88)[uVar1 * 4] = puVar3;
      }
      else {
        *(undefined4 *)(&DAT_80539a8c)[uVar1 * 4] = puVar3;
      }
      (&DAT_80539a8c)[uVar1 * 4] = puVar3;
      *puVar3 = 0;
      *(undefined1 *)(param_1 + -2) = 0;
      *(undefined1 *)(param_1 + -3) = 0xf0;
      if ((&DAT_80539a94)[uVar1 * 8] != 0) {
        (&DAT_80539a94)[uVar1 * 8] = (&DAT_80539a94)[uVar1 * 8] + -1;
      }
      FUN_8028b784();
      return;
    }
  }
  FUN_8028b7ec();
  return;
}



// ===== 8028a4cc FUN_8028a4cc =====

undefined2 FUN_8028a4cc(int param_1)

{
  if ((param_1 - 8U & 1) != 0) {
    return 0;
  }
  if (*(byte *)(param_1 + -4) < 9) {
    return (&DAT_80539a90)[(uint)*(byte *)(param_1 + -4) * 8];
  }
  return 0;
}



// ===== 8028a510 FUN_8028a510 =====

uint FUN_8028a510(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (((7 < param_1) || (3 < param_2)) || ((&DAT_805398a8)[param_1] == '\0')) {
    FUN_8028b7ec();
    uVar1 = FUN_8028a35c(param_3);
    return uVar1;
  }
  puVar4 = (undefined4 *)(param_3 + -8);
  if (((uint)puVar4 & 1) == 0) {
    if (*(byte *)(param_3 + -4) < 9) {
      uVar1 = (uint)(ushort)(&DAT_80539a90)[(uint)*(byte *)(param_3 + -4) * 8];
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  if ((param_3 + uVar1 & 1) == 0) {
    iVar3 = *(int *)(param_3 + uVar1);
    uVar1 = (0xddbaddbaU - iVar3 | iVar3 + 0x22452246U) >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    uVar1 = FUN_8028b7ec();
    return uVar1;
  }
  if (*(char *)(param_3 + -2) != '\x01') {
    uVar1 = FUN_8028b7ec();
    return uVar1;
  }
  FUN_8028b7a8();
  iVar3 = (param_2 & 0xff) * 4 + (param_1 & 0xff) * 0x10;
  if (*(int *)(&DAT_805410fc + iVar3 + -0x7774) == 0) {
    *(undefined4 **)(&DAT_805410fc + iVar3 + -0x7774) = puVar4;
  }
  else {
    **(undefined4 **)(&DAT_805410fc + iVar3 + -0x76f4) = puVar4;
  }
  (&DAT_80539a08)[(param_2 & 0xff) + (param_1 & 0xff) * 4] = puVar4;
  *puVar4 = 0;
  *(undefined1 *)(param_3 + -2) = 2;
  *(char *)(param_3 + -3) = (char)param_1;
  FUN_8028b784();
  bVar2 = FUN_8028b6d8(param_1,(ushort)(1 << param_2));
  return (uint)bVar2;
}



// ===== 8028a6cc FUN_8028a6cc =====

undefined4 * FUN_8028a6cc(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_8028b77c();
  puVar3 = (undefined4 *)0x0;
  if (((uVar1 & 0xff) < 8) && (param_1 < 4)) {
    FUN_8028b7a8();
    puVar2 = (undefined4 *)(&DAT_80539988)[(uVar1 & 0xff) * 4 + (param_1 & 0xff)];
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2 + 2;
      (&DAT_80539988)[(uVar1 & 0xff) * 4 + (param_1 & 0xff)] = *puVar2;
      *puVar2 = 0;
      *(undefined1 *)((int)puVar2 + 6) = 1;
    }
    FUN_8028b784();
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}



// ===== 8028a77c FUN_8028a77c =====

void FUN_8028a77c(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_2 + -8);
  if (((uint)puVar3 & 1) == 0) {
    if (*(byte *)(param_2 + -4) < 9) {
      uVar1 = (uint)(ushort)(&DAT_80539a90)[(uint)*(byte *)(param_2 + -4) * 8];
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  if ((param_2 + uVar1 & 1) == 0) {
    iVar2 = *(int *)(param_2 + uVar1);
    uVar1 = (0xddbaddbaU - iVar2 | iVar2 + 0x22452246U) >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    if (*(char *)(param_2 + -2) == '\x01') {
      FUN_8028b7a8();
      if (*param_1 == 0) {
        *param_1 = param_2;
      }
      else {
        *(undefined4 **)(param_1[1] + -8) = puVar3;
      }
      param_1[1] = param_2;
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      *puVar3 = 0;
      *(undefined1 *)(param_2 + -2) = 2;
      FUN_8028b784();
    }
    else {
      FUN_8028b7ec();
    }
  }
  else {
    FUN_8028b7ec();
  }
  return;
}



// ===== 8028a8b8 FUN_8028a8b8 =====

void FUN_8028a8b8(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_2 + -8);
  if (((uint)piVar3 & 1) == 0) {
    if (*(byte *)(param_2 + -4) < 9) {
      uVar1 = (uint)(ushort)(&DAT_80539a90)[(uint)*(byte *)(param_2 + -4) * 8];
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  if ((param_2 + uVar1 & 1) == 0) {
    iVar2 = *(int *)(param_2 + uVar1);
    uVar1 = (0xddbaddbaU - iVar2 | iVar2 + 0x22452246U) >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    if (*(char *)(param_2 + -2) == '\x01') {
      FUN_8028b7a8();
      if (*param_1 == 0) {
        *param_1 = param_2;
        param_1[1] = param_2;
        *piVar3 = 0;
      }
      else {
        *piVar3 = *param_1 + -8;
        *param_1 = param_2;
      }
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      *(undefined1 *)(param_2 + -2) = 2;
      FUN_8028b784();
    }
    else {
      FUN_8028b7ec();
    }
  }
  else {
    FUN_8028b7ec();
  }
  return;
}



// ===== 8028a9f8 FUN_8028a9f8 =====

int FUN_8028a9f8(int *param_1)

{
  int iVar1;
  
  FUN_8028b7a8();
  if ((param_1 == (int *)0x0) || (*(short *)(param_1 + 2) == 0)) {
    FUN_8028b784();
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    if (*(int *)(iVar1 + -8) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      *param_1 = *(int *)(iVar1 + -8) + 8;
    }
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
    *(undefined4 *)(iVar1 + -8) = 0;
    *(undefined1 *)(iVar1 + -2) = 1;
    FUN_8028b784();
  }
  return iVar1;
}



// ===== 8028aa98 FUN_8028aa98 =====

int FUN_8028aa98(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_8028b7a8();
  if (param_2 == *param_1) {
    FUN_8028b784();
    iVar1 = FUN_8028a9f8(param_1);
  }
  else {
    puVar3 = (undefined4 *)(param_2 + -8);
    puVar2 = (undefined4 *)(*param_1 + -8);
    while (puVar2 != (undefined4 *)0x0) {
      if ((undefined4 *)*puVar2 == puVar3) {
        *puVar2 = *puVar3;
        if (param_2 == param_1[1]) {
          param_1[1] = (int)(puVar2 + 2);
        }
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
        *puVar3 = 0;
        *(undefined1 *)(param_2 + -2) = 1;
        FUN_8028b784();
        return param_2;
      }
      puVar2 = (undefined4 *)*puVar2;
    }
    FUN_8028b784();
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 8028ab5c FUN_8028ab5c =====

undefined4 FUN_8028ab5c(undefined4 *param_1)

{
  return *param_1;
}



// ===== 8028ab64 FUN_8028ab64 =====

int FUN_8028ab64(int param_1)

{
  if (*(int *)(param_1 + -8) == 0) {
    return 0;
  }
  return *(int *)(param_1 + -8) + 8;
}



// ===== 8028ab80 FUN_8028ab80 =====

uint FUN_8028ab80(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((uint)*(ushort *)(param_1 + 8));
  return uVar1 >> 5 & 0xff;
}



// ===== 8028ab90 FUN_8028ab90 =====

void FUN_8028ab90(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  
  uVar11 = FUN_80255a0c();
  iVar5 = (int)(uVar11 >> 0x20);
  if (uVar11 < 0xfff400000000) {
    uVar8 = 0;
    iVar10 = 3;
    do {
      uVar9 = uVar8;
      if ((((&DAT_80539b18)[uVar8 & 0xff] == 0) ||
          (uVar9 = uVar8 + 1, *(int *)((int)&DAT_80539b18 + ((uVar8 + 1) * 4 & 0x3fc)) == 0)) ||
         (uVar9 = uVar8 + 2, *(int *)((int)&DAT_80539b18 + ((uVar8 + 2) * 4 & 0x3fc)) == 0)) break;
      uVar8 = uVar8 + 3;
      iVar10 = iVar10 + -1;
      uVar9 = uVar8;
    } while (iVar10 != 0);
    if ((uVar9 & 0xff) != 9) {
      if (param_4 == (int *)0x0) {
        param_4 = (int *)FUN_8028b7f0(((iVar5 + 3U & 0xfffffffc) + 0xc) * (uint)uVar11);
      }
      if (param_4 != (int *)0x0) {
        FUN_80289bf4(uVar9 & 0xff,iVar5,(uint)uVar11,param_4);
        iVar5 = 0;
        uVar6 = (uint)DAT_80539b83;
        uVar8 = uVar6;
        while ((uVar8 != 0 &&
               ((ushort)(&DAT_80539a90)[(uint)(byte)(&DAT_80539b7a)[iVar5] * 8] <
                (ushort)(&DAT_80539a90)[(uVar9 & 0xff) * 8]))) {
          iVar5 = iVar5 + 1;
          uVar8 = uVar8 - 1;
        }
        if (iVar5 < (int)uVar6) {
          if (8 < (int)(uVar6 - iVar5)) {
            bVar4 = false;
            bVar3 = false;
            bVar2 = false;
            bVar1 = false;
            if ((iVar5 <= (int)(uint)DAT_80539b83) && (-0x80000000 < iVar5)) {
              bVar1 = true;
            }
            if ((bVar1) && (-0x80000000 < (int)(uint)DAT_80539b83)) {
              bVar2 = true;
            }
            if ((bVar2) && (iVar5 != -0x80000000)) {
              bVar3 = true;
            }
            if (bVar3) {
              bVar1 = true;
              if (((-iVar5 & 0x80000000U) == 0) && (((uint)DAT_80539b83 - iVar5 & 0x80000000) != 0))
              {
                bVar1 = false;
              }
              if (bVar1) {
                bVar4 = true;
              }
            }
            if ((bVar4) &&
               (uVar8 = (uVar6 + 7) - (iVar5 + 8) >> 3, uVar7 = uVar6, iVar5 + 8 < (int)uVar6)) {
              do {
                uVar6 = uVar7 - 8;
                (&DAT_80539b7a)[uVar7] = *(undefined1 *)((int)&DAT_80539b78 + uVar7 + 1);
                *(undefined1 *)((int)&DAT_80539b78 + uVar7 + 1) =
                     *(undefined1 *)((int)&DAT_80539b78 + uVar7);
                *(undefined *)((int)&DAT_80539b78 + uVar7) = (&DAT_80539b77)[uVar7];
                (&DAT_80539b77)[uVar7] = (&DAT_80539b76)[uVar7];
                (&DAT_80539b76)[uVar7] = (&DAT_80539b75)[uVar7];
                (&DAT_80539b75)[uVar7] = (&DAT_80539b74)[uVar7];
                (&DAT_80539b74)[uVar7] = (&DAT_80539b73)[uVar7];
                (&DAT_80539b73)[uVar7] = (&DAT_80539b72)[uVar7];
                uVar8 = uVar8 - 1;
                uVar7 = uVar6;
              } while (uVar8 != 0);
            }
          }
          iVar10 = uVar6 - iVar5;
          if (iVar5 < (int)uVar6) {
            do {
              (&DAT_80539b7a)[uVar6] = *(undefined1 *)((int)&DAT_80539b78 + uVar6 + 1);
              iVar10 = iVar10 + -1;
              uVar6 = uVar6 - 1;
            } while (iVar10 != 0);
          }
        }
        uVar8 = uVar9 & 0xff;
        (&DAT_80539b7a)[iVar5] = (char)uVar9;
        if (uVar8 < 9) {
          if (param_3 == 1) {
            DAT_80539b78 = DAT_80539b78 | (ushort)(1 << uVar8);
          }
          else {
            DAT_80539b78 = DAT_80539b78 & ~(ushort)(1 << uVar8);
          }
        }
        DAT_80539b83 = DAT_80539b83 + 1;
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8028aed8 FUN_8028aed8 =====

void FUN_8028aed8(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  
  uVar3 = FUN_80255a08();
  if ((uVar3 < 9) && (uVar1 = uVar3 & 0xff, (&DAT_80539b18)[uVar1] != 0)) {
    FUN_8028b7a8();
    uVar2 = uVar3 & 0xff;
    if ((&DAT_80539a94)[uVar2 * 8] == 0) {
      (&DAT_80539a90)[uVar2 * 8] = 0;
      (&DAT_80539a92)[uVar2 * 8] = 0;
      (&DAT_80539a94)[uVar2 * 8] = 0;
      (&DAT_80539a96)[uVar2 * 8] = 0;
      (&DAT_80539a88)[uVar2 * 4] = 0;
      (&DAT_80539a8c)[uVar2 * 4] = 0;
      thunk_FUN_80284bc4((&DAT_80539b18)[uVar1]);
      (&DAT_80539b18)[uVar1] = 0;
      (&DAT_80539b3c)[uVar1] = 0;
      bVar4 = 0;
      (&DAT_80539b60)[uVar3 & 0xff] = 0;
      while ((bVar4 < DAT_80539b83 && (uVar3 != (byte)(&DAT_80539b7a)[bVar4]))) {
        bVar4 = bVar4 + 1;
      }
      for (; (int)(uint)bVar4 < (int)(DAT_80539b83 - 1); bVar4 = bVar4 + 1) {
        (&DAT_80539b7a)[bVar4] = (&DAT_80539b7b)[bVar4];
      }
      DAT_80539b83 = DAT_80539b83 - 1;
    }
    else {
      FUN_8028b7ec();
    }
    FUN_8028b784();
  }
  FUN_80255a54();
  return;
}



// ===== 8028b038 FUN_8028b038 =====

void FUN_8028b038(void)

{
  DAT_805398e0 = 0;
  DAT_805398e4 = 0;
  DAT_805398e8 = 0;
  DAT_80539908 = 0;
  DAT_80539928 = 0;
  DAT_80539948 = 0;
  DAT_80539968 = 0;
  DAT_805398ec = 0;
  DAT_8053990c = 0;
  DAT_8053992c = 0;
  DAT_8053994c = 0;
  DAT_8053996c = 0;
  DAT_805398f0 = 0;
  DAT_80539910 = 0;
  DAT_80539930 = 0;
  DAT_80539950 = 0;
  DAT_80539970 = 0;
  DAT_805398f4 = 0;
  DAT_80539914 = 0;
  DAT_80539934 = 0;
  DAT_80539954 = 0;
  DAT_80539974 = 0;
  DAT_805398f8 = 0;
  DAT_80539918 = 0;
  DAT_80539938 = 0;
  DAT_80539958 = 0;
  DAT_80539978 = 0;
  DAT_805398fc = 0;
  DAT_8053991c = 0;
  DAT_8053993c = 0;
  DAT_8053995c = 0;
  DAT_8053997c = 0;
  DAT_80539900 = 0;
  DAT_80539920 = 0;
  DAT_80539940 = 0;
  DAT_80539960 = 0;
  DAT_80539980 = 0;
  DAT_80539904 = 0;
  DAT_80539924 = 0;
  DAT_80539944 = 0;
  DAT_80539964 = 0;
  DAT_80539984 = 0;
  return;
}



// ===== 8028b0f4 FUN_8028b0f4 =====

undefined4 FUN_8028b0f4(void)

{
  return DAT_805398d0;
}



// ===== 8028b108 FUN_8028b108 =====

void FUN_8028b108(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar6 = FUN_80255a0c();
  uVar4 = (uint)lVar6;
  uVar2 = FUN_8028b77c();
  bVar1 = false;
  if ((int)uVar4 < 1) {
    uVar4 = 1;
  }
  uVar5 = uVar4 & (int)(-param_3 | param_3) >> 0x1f;
  FUN_8028b7a8();
  iVar3 = 0x7fffffff;
  if ((int)uVar4 < (int)(0x7fffffff - (DAT_805398e4 - DAT_805398e0))) {
    iVar3 = uVar4 + (DAT_805398e4 - DAT_805398e0);
  }
  if ((int)((ulonglong)lVar6 >> 0x20) == 1) {
    (&DAT_80539968)[uVar2 & 0xff] = uVar5;
    (&DAT_80539948)[uVar2 & 0xff] = iVar3;
  }
  else if ((lVar6 < 0x100000000) && (-1 < lVar6)) {
    (&DAT_80539928)[uVar2 & 0xff] = uVar5;
    (&DAT_80539908)[uVar2 & 0xff] = iVar3;
  }
  else {
    bVar1 = true;
  }
  if (((!bVar1) && (0 < (int)uVar4)) &&
     ((DAT_805398e4 == 0 || (((int)uVar4 < (int)DAT_805398e0 && (0 < (int)DAT_805398e0)))))) {
    DAT_805398e4 = uVar4 + (DAT_805398e4 - DAT_805398e0);
    DAT_805398e0 = uVar4;
  }
  FUN_8028b784();
  FUN_80255a58();
  return;
}



// ===== 8028b258 FUN_8028b258 =====

void FUN_8028b258(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_8028b77c();
  if (param_1 == 1) {
    (&DAT_80539968)[uVar1 & 0xff] = 0;
    (&DAT_80539948)[uVar1 & 0xff] = 0;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    (&DAT_80539928)[uVar1 & 0xff] = 0;
    (&DAT_80539908)[uVar1 & 0xff] = 0;
  }
  return;
}



// ===== 8028b2e0 FUN_8028b2e0 =====

void FUN_8028b2e0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== 8028b2f4 FUN_8028b2f4 =====

int FUN_8028b2f4(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  for (puVar3 = (undefined4 *)*param_1; (puVar3 != (undefined4 *)0x0 && ((int)puVar3[3] < 1));
      puVar3 = (undefined4 *)*puVar3) {
    iVar4 = iVar4 + 1;
  }
  iVar1 = param_2;
  for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    if (iVar1 < 1) break;
    iVar5 = puVar3[3];
    iVar2 = iVar5 - iVar1;
    puVar3[3] = iVar2;
    if (iVar2 < 1) {
      puVar3[3] = 0;
      iVar4 = iVar4 + 1;
    }
    iVar1 = iVar1 - iVar5;
  }
  if (0 < (int)param_1[2]) {
    iVar1 = param_1[2] - param_2;
    param_1[2] = iVar1;
    if (iVar1 < 0) {
      param_1[2] = 0;
    }
  }
  return iVar4;
}



// ===== 8028b380 FUN_8028b380 =====

void FUN_8028b380(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2[3] < 0) {
    return;
  }
  if (param_2[3] < param_1[2]) {
    for (puVar2 = (undefined4 *)*param_1; iVar1 = puVar2[3], iVar1 < param_2[3];
        puVar2 = (undefined4 *)*puVar2) {
      if (0 < iVar1) {
        param_2[3] = param_2[3] - iVar1;
      }
    }
    if (puVar2 == (undefined4 *)*param_1) {
      *param_2 = *param_1;
      *(int **)(*param_1 + 4) = param_2;
      *param_1 = (int)param_2;
    }
    else {
      *(int **)puVar2[1] = param_2;
      param_2[1] = puVar2[1];
      puVar2[1] = param_2;
      *param_2 = (int)puVar2;
    }
    puVar2[3] = puVar2[3] - param_2[3];
  }
  else {
    if (*param_1 == 0) {
      *param_1 = (int)param_2;
    }
    else {
      if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_1[1] = param_2;
      }
      param_2[1] = param_1[1];
    }
    *param_2 = 0;
    param_1[1] = (int)param_2;
    iVar1 = param_2[3];
    param_2[3] = iVar1 - param_1[2];
    param_1[2] = iVar1;
  }
  *(undefined1 *)((int)param_2 + 0x16) = 1;
  return;
}



// ===== 8028b46c FUN_8028b46c =====

void FUN_8028b46c(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if (*(char *)((int)param_2 + 0x16) == '\0') {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  iVar3 = *param_2;
  if (iVar3 == 0) {
    param_1[2] = param_1[2] - param_2[3];
  }
  else {
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + param_2[3];
  }
  if ((int *)*param_1 == param_2) {
    iVar3 = *param_2;
    *param_1 = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    if ((int *)param_1[1] == param_2) {
      param_1[1] = 0;
    }
  }
  else if ((int *)param_1[1] == param_2) {
    puVar2 = (undefined4 *)param_2[1];
    param_1[1] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
    }
  }
  else {
    iVar3 = *param_2;
    if (iVar3 == 0) {
      return;
    }
    if (*(int **)(iVar3 + 4) != param_2) {
      return;
    }
    *(int *)(iVar3 + 4) = param_2[1];
    piVar1 = (int *)param_2[1];
    if (piVar1 == (int *)0x0) {
      return;
    }
    if ((int *)*piVar1 != param_2) {
      return;
    }
    *piVar1 = *param_2;
  }
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = -0x80000000;
  *(undefined1 *)((int)param_2 + 0x16) = 0;
  return;
}



// ===== 8028b590 FUN_8028b590 =====

void FUN_8028b590(void)

{
  ulonglong uVar1;
  
  FUN_8000443c(-0x7faeef58,0,0x28ae0);
  FUN_80289e14();
  FUN_8028b038();
  DAT_805398aa = 1;
  DAT_80539890 = 0;
  DAT_805398f0 = 0;
  DAT_805398b4 = 0;
  DAT_805110a8 = 0;
  uVar1 = FUN_8022c2c4();
  (&DAT_805110ac)[DAT_805110a8] = (int)(uVar1 >> 0x20);
  DAT_805110a8 = DAT_805110a8 + 1;
  return;
}



// ===== 8028b620 FUN_8028b620 =====

void FUN_8028b620(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_8022c2b0();
  (&DAT_805110ac)[DAT_805110a8] = (int)(uVar1 >> 0x20);
  DAT_805398aa = 0;
  FUN_8022c2d8();
  while (DAT_805110a8 != 0) {
    DAT_805110a8 = DAT_805110a8 - 1;
    FUN_8022c2d8();
  }
  return;
}



// ===== 8028b6c8 FUN_8028b6c8 =====

void FUN_8028b6c8(void)

{
  return;
}



// ===== 8028b6cc FUN_8028b6cc =====

void FUN_8028b6cc(void)

{
  return;
}



// ===== 8028b6d0 FUN_8028b6d0 =====

void FUN_8028b6d0(void)

{
  return;
}



// ===== 8028b6d4 FUN_8028b6d4 =====

void FUN_8028b6d4(void)

{
  return;
}



