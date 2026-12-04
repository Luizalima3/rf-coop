// ===== 801fe824 FUN_801fe824 =====

undefined4
FUN_801fe824(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  int iVar6;
  undefined8 uVar7;
  
  iVar1 = thunk_FUN_8012aafc();
  iVar5 = *(int *)(param_9 + 0x1c);
  iVar6 = *(int *)(iVar1 + 0x3ec);
  uVar2 = thunk_FUN_8012aafc();
  uVar7 = (**(code **)(*(int *)(iVar5 + 0x134) + 0xc))(iVar5 + 0x10c,uVar2);
  iVar1 = thunk_FUN_8012aafc();
  iVar1 = *(int *)(iVar1 + 0x3ec);
  if (iVar6 == iVar1) {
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
      if (uVar3 == 0) {
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = DAT_80354178;
        }
        else {
          uVar3 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar4 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar4 = uVar3 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar4 = uVar3 & *DAT_803541a8;
        }
        else {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          if (DAT_803541bc == 0) {
            uVar3 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar3 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar3 = DAT_80354194;
          }
          else {
            uVar3 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar4 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar4 = uVar3 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar4 = uVar3 & *DAT_803541a8;
          }
          else {
            uVar4 = 0;
          }
          if (uVar4 == 0) {
            if (DAT_803541bc == 0) {
              uVar3 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar3 = DAT_80354150;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar3 = DAT_80354184;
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
            if (uVar3 != 0) {
              FUN_80131098(*(int *)(param_9 + 0x1c) + 0x10c);
              FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd0),4);
              uVar3 = FUN_8013f704(*(int *)(param_9 + 0x1c) + 0x9c8);
              uVar4 = FUN_8013f6f0(*(int *)(param_9 + 0x1c) + 0x9c8);
              FUN_8014d968(uVar4 & 0xffff);
              uVar7 = FUN_8014d9dc(0x12059,uVar3);
              iVar5 = FUN_801f45ac(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   -0x7fb21eb4,extraout_r4,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
              uVar7 = FUN_8013fdd0(*(int *)(iVar5 + 0x10));
              iVar5 = FUN_801f45ac(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   -0x7fb21eb4,extraout_r4_00,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
              uVar7 = FUN_8013fe24(*(int *)(iVar5 + 0x10));
              iVar5 = FUN_801f45ac(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   -0x7fb21eb4,extraout_r4_01,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
              *(undefined4 *)(iVar5 + 0xc) = 1;
            }
            goto LAB_801feca4;
          }
        }
        FUN_80130ed0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(param_9 + 0x1c) + 0x10c,uVar3,param_11,param_12,param_13,param_14,
                     param_15,param_16);
        goto LAB_801feca4;
      }
    }
    iVar6 = *(int *)(param_9 + 0x1c);
    iVar5 = thunk_FUN_8012aafc();
    FUN_80130dc4((int *)(iVar6 + 0x10c),iVar5);
  }
LAB_801feca4:
  uVar2 = FUN_801894d8((int *)(*(int *)(param_9 + 0x1c) + 0x10c),iVar1);
  iVar1 = thunk_FUN_8012aafc();
  FUN_80119ffc(iVar1,uVar2);
  return 1;
}
