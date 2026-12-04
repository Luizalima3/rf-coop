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
