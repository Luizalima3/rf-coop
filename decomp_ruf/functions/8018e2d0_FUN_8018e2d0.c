// ===== 8018e2d0 FUN_8018e2d0 =====

undefined4
FUN_8018e2d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int local_28;
  undefined4 local_24;
  undefined *local_20;
  int local_1c [3];
  
  iVar5 = *(int *)(param_9 + 0x80);
  if (iVar5 < 10) {
    iVar7 = *(int *)(param_9 + iVar5 * 4 + 0x54);
    *(int *)(param_9 + 0x80) = iVar5 + 1;
    iVar5 = thunk_FUN_80118c38(6);
    iVar5 = FUN_802592d8(*(int *)(iVar5 + (iVar7 + 3) * 8),-0x7fa8f750,2);
    *(undefined4 *)(param_9 + 0x88) = 3;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0;
    if (iVar5 == 0) {
      local_1c[2] = 0xffffffff;
      *(undefined4 *)(param_9 + 0x88) = 2;
    }
    uVar6 = *(uint *)(param_9 + 0x88);
    uVar3 = FUN_80040b64();
    iVar5 = uVar3 - (uVar3 / uVar6) * uVar6;
    *(int *)(param_9 + 0x8c) = iVar5;
    local_1c[iVar5] = iVar7 + 1;
    uVar3 = FUN_80040b64();
    iVar5 = uVar3 - (uVar3 / (uVar6 - 1)) * (uVar6 - 1);
    if (iVar5 == *(int *)(param_9 + 0x8c)) {
      iVar5 = (iVar5 + 1) - ((iVar5 + 1) / (int)uVar6) * uVar6;
    }
    local_1c[iVar5] = iVar7 + 2;
    if (uVar6 != 2) {
      iVar1 = *(int *)(param_9 + 0x88);
      iVar4 = 0;
      if (0 < iVar1) {
        do {
          if ((iVar4 != *(int *)(param_9 + 0x8c)) && (iVar4 != iVar5)) {
            local_1c[iVar4] = iVar7 + 3;
            break;
          }
          iVar4 = iVar4 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    iVar1 = FUN_8018f644(param_9,iVar7);
    *(int *)(param_9 + 0x84) = iVar1;
    FUN_800a7ae0();
    uVar2 = 0xffffffff;
    if (iVar1 == 7) {
      uVar2 = FUN_8018f7f4(param_9,iVar7);
    }
    FUN_800a796c(*(int *)(param_9 + 0x8c) + 1,2);
    FUN_800a796c(local_1c[*(int *)(param_9 + 0x8c)],3);
    FUN_800a796c(uVar2,4);
    FUN_800a796c(iVar7,5);
    FUN_800a796c(local_1c[0],6);
    FUN_800a796c(local_1c[1],7);
    FUN_800a796c(local_1c[2],8);
    uVar8 = FUN_800a796c(iVar1,9);
    FUN_800a6d5c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x25,iVar5,param_12
                 ,param_13,param_14,param_15,param_16);
    *(undefined4 *)(param_9 + 0x90) = 0x96;
    local_28 = DAT_8036ff68;
    local_24 = DAT_8036ff6c;
    local_20 = PTR_FUN_8036ff70;
    FUN_8018f058(param_9,&local_28);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
