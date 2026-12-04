// ===== 800fadb0 FUN_800fadb0 =====

void FUN_800fadb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined *local_98 [4];
  int local_88 [4];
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
  undefined *local_50 [4];
  undefined *local_40;
  undefined *local_3c;
  
  local_50[0] = PTR_s_eq_Hand__80339128;
  local_50[1] = PTR_s_eq_Wep__8033912c;
  local_50[2] = PTR_s_eq_Head__80339130;
  local_50[3] = PTR_s_eq_Neck__80339134;
  local_40 = PTR_s_eq_Chest__80339138;
  local_3c = PTR_s_eq_Arm__8033913c;
  local_98[0] = PTR_DAT_80339140;
  local_98[1] = PTR_s_index_80339144;
  local_98[2] = PTR_DAT_80339148;
  local_98[3] = PTR_s_idbak_8033914c;
  if (param_10 < 0) {
    param_10 = *(int *)(param_9 + 0x128c);
  }
  iVar1 = param_11 * 2;
  iVar2 = iVar1 + 1;
  *(int *)(param_9 + 0x128c) = param_10;
  local_70 = 0;
  local_6c = 0;
  if (iVar2 == 0) {
    local_70 = 1;
  }
  else if (iVar1 == 0) {
    local_6c = 1;
  }
  local_68 = 0;
  local_64 = 0;
  if (iVar2 == 1) {
    local_68 = 1;
  }
  else if (iVar1 == 1) {
    local_64 = 1;
  }
  local_60 = 0;
  local_5c = 0;
  if (iVar2 == 2) {
    local_60 = 1;
  }
  else if (iVar1 == 2) {
    local_5c = 1;
  }
  local_58 = 0;
  local_54 = 0;
  if (iVar2 == 3) {
    local_58 = 1;
  }
  else if (iVar1 == 3) {
    local_54 = 1;
  }
  iVar1 = 0;
  do {
    if (iVar1 == param_10) {
      uVar3 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_1 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      uVar3 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_1 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  FUN_800fa1ec(*(int *)(param_9 + 0x1c),local_50[param_10],local_98[iVar2]);
  local_88[0] = DAT_80339150;
  local_88[1] = DAT_80339154;
  local_88[2] = DAT_80339158;
  local_88[3] = DAT_8033915c;
  local_78 = DAT_80339160;
  local_74 = DAT_80339164;
  if (param_11 == 0) {
    iVar1 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
    if (*(short *)(iVar1 + 0xbc) == 0x2e8) {
      FUN_80210c90(param_9 + 0x70,*(undefined4 *)(param_9 + 0x12f0));
      FUN_80210878((int *)(param_9 + 0x70),local_88[param_10]);
    }
    else {
      FUN_80210c90(param_9 + 0x70,*(undefined4 *)(param_9 + 0x12f4));
      iVar1 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
      FUN_80210878((int *)(param_9 + 0x70),(uint)*(ushort *)(iVar1 + 0xbc));
    }
  }
  else {
    FUN_80210c90(param_9 + 0x70,*(undefined4 *)(param_9 + 0x12f0));
    FUN_80210878((int *)(param_9 + 0x70),0);
  }
  return;
}
