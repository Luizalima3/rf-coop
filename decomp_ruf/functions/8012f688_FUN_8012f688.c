// ===== 8012f688 FUN_8012f688 =====

undefined4
FUN_8012f688(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0xcec);
  uVar8 = (**(code **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x6c) + 0xc))();
  iVar1 = *(int *)(param_9 + 0x1c);
  iVar7 = *(int *)(iVar1 + 0xcec);
  if (iVar6 == iVar7) {
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354174;
    }
    else {
      uVar4 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = uVar4 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = uVar4 & *DAT_803541a8;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = DAT_80354190;
      }
      else {
        uVar4 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar5 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar5 = uVar4 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar5 = uVar4 & *DAT_803541a8;
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        if (DAT_803541bc == 0) {
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = DAT_80354178;
        }
        else {
          uVar5 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = uVar5 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = uVar5 & *DAT_803541a8;
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = DAT_80354194;
          }
          else {
            uVar5 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar3 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar3 = uVar5 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar3 = uVar5 & *DAT_803541a8;
          }
          else {
            uVar3 = 0;
          }
          if (uVar3 == 0) {
            if (DAT_803541bc == 0) {
              uVar4 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar4 = DAT_80354150;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar4 = DAT_80354184;
            }
            else {
              uVar4 = 0;
            }
            if (DAT_803541bc == 0) {
              uVar4 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar4 = uVar4 & *DAT_80354198;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar4 = uVar4 & *DAT_803541a8;
            }
            else {
              uVar4 = 0;
            }
            if (uVar4 != 0) {
              iVar1 = FUN_80131098(iVar1 + 0x44);
              if (iVar1 == 0) {
                FUN_8010a75c(-0x7fb46260,4);
              }
              else {
                FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd08),2);
                FUN_8010a75c(-0x7fb46260,0x138b);
              }
            }
            goto LAB_8012faa0;
          }
        }
        FUN_80130ed0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1 + 0x44,
                     uVar3,uVar5,uVar4,in_r7,in_r8,in_r9,in_r10);
        goto LAB_8012faa0;
      }
    }
    FUN_80130dc4((int *)(iVar1 + 0x44),iVar1 + 0x900);
  }
LAB_8012faa0:
  uVar2 = FUN_801894d8((int *)(*(int *)(param_9 + 0x1c) + 0x44),iVar7);
  FUN_80119ffc(*(int *)(param_9 + 0x1c) + 0x900,uVar2);
  return 1;
}
