// ===== 80129814 FUN_80129814 =====

undefined4
FUN_80129814(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,int param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  bVar1 = false;
  puVar2 = GetPlayerInputStruct(0);
  uVar6 = puVar2[1];
  uVar3 = FUN_80129654(param_9,0);
  iVar5 = DAT_803541bc;
  if (uVar3 == 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354174;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354190;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      if ((uVar3 == 0) && ((uVar6 & 0x800) == 0)) {
        iVar4 = *(int *)(param_9 + 0x20);
        *(int *)(param_9 + 0x20) = iVar4 + 1;
        if (iVar4 == 0x2d) {
          param_1 = FUN_80129df8();
        }
        goto LAB_801299f8;
      }
    }
    bVar1 = true;
    if (*(int *)(param_9 + 0x20) < 0x2d) {
      param_1 = FUN_80129df8();
    }
  }
  else {
    bVar1 = true;
    iVar5 = param_11;
  }
LAB_801299f8:
  if (bVar1) {
    uVar7 = FUN_80119edc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)(*(int *)(param_9 + 0x1c) + 0x1e8),1,iVar5,param_12,param_13,
                         param_14,param_15,param_16);
    FUN_80129630(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
    uVar7 = FUN_80129588(param_9,1);
    FUN_80129630(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1);
  }
  return 1;
}
