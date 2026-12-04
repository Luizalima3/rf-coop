// ===== 8018e530 FUN_8018e530 =====

undefined4
FUN_8018e530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int local_38;
  undefined4 local_34;
  undefined *local_30;
  
  iVar7 = 1;
  iVar1 = param_9;
  iVar8 = param_9;
  do {
    iVar8 = iVar8 + 10;
    uVar6 = (uint)*(byte *)(iVar8 + *(int *)(param_9 + 0x84) + 0x21c);
    if (uVar6 == 0) {
      iVar3 = FUN_8018f700(param_9);
    }
    else if (uVar6 == 100) {
      iVar3 = *(int *)(param_9 + 0x8c);
    }
    else {
      uVar4 = FUN_80040b64();
      if (uVar6 < uVar4 % 100) {
        iVar3 = FUN_8018f700(param_9);
      }
      else {
        iVar3 = *(int *)(param_9 + 0x8c);
      }
    }
    iVar5 = FUN_8018f7d0(param_9,uVar6);
    iVar7 = iVar7 + 1;
    iVar2 = countLeadingZeros(iVar5 - 1U ^ 1);
    *(uint *)(iVar1 + 0x9c) = (iVar5 - 1U << iVar2) >> 0x1f;
    *(int *)(iVar1 + 0xac) = iVar3;
    iVar1 = iVar1 + 4;
  } while (iVar7 < 4);
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  FUN_8018f750(param_9,1);
  *(undefined4 *)(param_9 + 0x94) = 0xf;
  local_38 = DAT_8036ff74;
  local_34 = DAT_8036ff78;
  local_30 = PTR_FUN_8036ff7c;
  uVar9 = FUN_8018f18c(param_9,&local_38,0x1e);
  iVar8 = 1;
  iVar1 = param_9;
  do {
    iVar7 = -1;
    if (*(int *)(iVar1 + 0x9c) == 1) {
      iVar7 = 1;
    }
    else if (*(int *)(iVar1 + 0x9c) == 2) {
      iVar7 = 2;
    }
    if (iVar7 != -1) {
      uVar9 = FUN_8018fb18(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar8,iVar7,1,1);
    }
    iVar8 = iVar8 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar8 < 4);
  return 1;
}
