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
