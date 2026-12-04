// ===== 801fc204 FUN_801fc204 =====

undefined4
FUN_801fc204(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,uint param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  
  uVar7 = 0x804e0000;
  iVar3 = FUN_801f4324(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       0x804e0000,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar11 = 0;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 8) == 0)) {
    uVar11 = 0;
    iVar4 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,uVar7
                         ,param_11,param_12,param_13,param_14,param_15,param_16);
    if ((*(int *)(iVar4 + 0x14) == 0) &&
       (iVar4 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                             uVar7,param_11,param_12,param_13,param_14,param_15,param_16),
       *(int *)(iVar4 + 8) == 0)) {
      uVar11 = 1;
    }
  }
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x18c) = uVar11;
  uVar12 = FUN_801fb99c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x1c),uVar7,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  bVar1 = true;
  uVar7 = extraout_r4;
  iVar4 = FUN_801f4780(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  if ((*(int *)(iVar4 + 0x14) == 0) &&
     (iVar3 = FUN_801f4780(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                           uVar7,param_11,param_12,param_13,param_14,param_15,param_16),
     *(int *)(iVar3 + 8) == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x18c) = 0;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),2);
    return 1;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = DAT_80354174;
  }
  else {
    uVar5 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = uVar5 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = uVar5 & *DAT_803541a8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = DAT_80354190;
    }
    else {
      uVar5 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = uVar5 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = uVar5 & *DAT_803541a8;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      puVar10 = &DAT_80354130;
      if ((DAT_803541cc & 8) != 0) {
LAB_801fc528:
        cVar6 = FUN_801f412c(-0x7fb21eb4);
        if (cVar6 == '\0') {
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
        FUN_8010a75c(-0x7fb46260,0xfad);
        uVar12 = FUN_801f4064(-0x7fb21eb4);
        FUN_801f4574(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                     extraout_r4_00,param_11,puVar10,param_13,param_14,param_15,param_16);
        FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),3);
        return 1;
      }
      if ((DAT_803541c8 & 2) == 0) {
        if (DAT_803541bc == 0) {
          puVar10 = (undefined4 *)0x0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          puVar10 = DAT_80354138;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          puVar10 = DAT_8035416c;
        }
        else {
          puVar10 = (undefined4 *)0x0;
        }
        if (DAT_803541bc == 0) {
          param_11 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          param_11 = (uint)puVar10 & *DAT_803541a4;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          param_11 = (uint)puVar10 & *DAT_803541b4;
        }
        else {
          param_11 = 0;
        }
        if (param_11 != 0) goto LAB_801fc528;
      }
      uVar5 = DAT_803541cc & 2;
      if (uVar5 != 0) {
LAB_801fc644:
        iVar3 = FUN_801f416c(-0x7fb21eb4);
        if (iVar3 == 0) {
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
        FUN_8010a75c(-0x7fb46260,0xfad);
        uVar12 = FUN_801f40c8(-0x7fb21eb4);
        FUN_801f4574(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                     extraout_r4_01,uVar5,puVar10,param_13,param_14,param_15,param_16);
        FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),3);
        return 1;
      }
      if ((DAT_803541c8 & 8) == 0) {
        if (DAT_803541bc == 0) {
          puVar10 = (undefined4 *)0x0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          puVar10 = DAT_8035413c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          puVar10 = DAT_80354170;
        }
        else {
          puVar10 = (undefined4 *)0x0;
        }
        if (DAT_803541bc == 0) {
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = (uint)puVar10 & *DAT_803541a4;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = (uint)puVar10 & *DAT_803541b4;
        }
        else {
          uVar5 = 0;
        }
        if (uVar5 != 0) goto LAB_801fc644;
      }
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
        uVar5 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar5 = uVar5 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar5 = uVar5 & *DAT_803541a8;
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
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
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = uVar5 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = uVar5 & *DAT_803541a8;
        }
        else {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = DAT_80354150;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = DAT_80354184;
          }
          else {
            uVar5 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar8 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar8 = uVar5 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar8 = uVar5 & *DAT_803541a8;
          }
          else {
            uVar8 = 0;
          }
          if (uVar8 != 0) {
            FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),3);
            *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x11c) = 1;
            return 1;
          }
          uVar8 = DAT_803541cc & 1;
          if (uVar8 != 0) {
LAB_801fc9ac:
            FUN_801fb828(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x1c),DAT_803541c8,uVar8,uVar5,param_13,param_14,
                         param_15,param_16);
            return 1;
          }
          uVar9 = DAT_803541c8 & 4;
          if (uVar9 == 0) {
            if (DAT_803541bc == 0) {
              uVar5 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar5 = DAT_80354130;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar5 = DAT_80354164;
            }
            else {
              uVar5 = 0;
            }
            if (DAT_803541bc == 0) {
              uVar8 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar8 = uVar5 & *DAT_803541a4;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar8 = uVar5 & *DAT_803541b4;
            }
            else {
              uVar8 = 0;
            }
            uVar9 = 0;
            if (uVar8 != 0) goto LAB_801fc9ac;
          }
          uVar8 = DAT_803541c8;
          if ((DAT_803541cc & 4) == 0) {
            if ((DAT_803541c8 & 1) != 0) {
              return 1;
            }
            if (DAT_803541bc == 0) {
              uVar8 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar8 = DAT_80354134;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar8 = DAT_80354168;
            }
            else {
              uVar8 = 0;
            }
            if (DAT_803541bc == 0) {
              uVar2 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar2 = uVar8 & *DAT_803541a4;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar2 = uVar8 & *DAT_803541b4;
            }
            else {
              uVar2 = 0;
            }
            if (uVar2 == 0) {
              return 1;
            }
          }
          FUN_801fb724(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c),uVar8,uVar9,uVar5,param_13,param_14,param_15,
                       param_16);
          return 1;
        }
      }
      FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),3);
      *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x118) = 1;
      return 1;
    }
  }
  FUN_801e63e8(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x120);
  FUN_8010a75c(-0x7fb46260,2);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),1);
  return 1;
}
