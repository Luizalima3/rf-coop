// ===== 80326730 FUN_80326730 =====

void FUN_80326730(undefined4 param_1,undefined4 param_2,ushort *param_3,int param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  byte abStack_48 [4];
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24 [9];
  
  uVar7 = FUN_80255a08();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  iVar6 = (int)uVar7;
  if ((param_5 == 0) && (*(uint *)(iVar5 + 0xb0) == (uint)*(byte *)(iVar6 + 0x97))) {
    bVar2 = false;
  }
  else {
    bVar1 = *(byte *)((int)param_3 + 3);
    *(uint *)(iVar5 + 0xb0) = (uint)*(byte *)(iVar6 + 0x97);
    *(uint *)(iVar5 + 0xb4) = (uint)*(byte *)(iVar6 + 0x97);
    FUN_8025379c((uint)*(byte *)(param_3 + 1),(uint)*(byte *)(iVar6 + 0x97),
                 (uint)*(byte *)(param_3 + 2),(uint)bVar1,(uint)*(byte *)(iVar6 + 0x98));
    bVar2 = true;
  }
  iVar4 = FUN_80326c0c(iVar5,iVar6,(int)param_3,param_5);
  bVar3 = false;
  if ((bVar2) || (iVar4 != 0)) {
    bVar3 = true;
  }
  iVar5 = FUN_8032739c(iVar5,iVar6,param_3,param_4,param_5);
  bVar2 = false;
  if ((bVar3) && (iVar5 == 0)) {
    bVar2 = true;
  }
  if ((((*param_3 & 8) == 0) &&
      (*(char *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 200) + 0x20) + 0xbc) + 0x20) + 0xc064)
       != '\0')) && (bVar2)) {
    FUN_8024f6bc(9,&local_2c);
    FUN_8024f6bc(10,&local_38);
    FUN_8024f6bc(0xd,&local_44);
    FUN_8024fc88(0,9,&local_28,local_24,abStack_48);
    FUN_8024fc88(0,10,&local_34,&local_30,abStack_48);
    FUN_8024fc88(0,0xd,&local_40,&local_3c,abStack_48);
    FUN_80250b74(0x98,0,8);
    iVar5 = 8;
    do {
      if (local_2c != 0) {
        if (local_2c == 2) {
          DAT_cc008000._0_1_ = 0;
        }
        else if ((int)local_2c < 2) {
          if (0 < (int)local_2c) {
            if (local_28 == 1) {
              if (local_24[0] == 2) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
              else if ((int)local_24[0] < 2) {
                if (local_24[0] == 0) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
                else if (-1 < (int)local_24[0]) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
              }
              else if (local_24[0] == 4) {
                DAT_cc008000 = FLOAT_80577be4;
                DAT_cc008000 = FLOAT_80577be4;
                DAT_cc008000 = FLOAT_80577be4;
              }
              else if ((int)local_24[0] < 4) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
            }
            else if (((int)local_28 < 1) && (-1 < (int)local_28)) {
              if (local_24[0] == 2) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
              else if ((int)local_24[0] < 2) {
                if (local_24[0] == 0) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
                else if (-1 < (int)local_24[0]) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
              }
              else if (local_24[0] == 4) {
                DAT_cc008000 = FLOAT_80577be4;
                DAT_cc008000 = FLOAT_80577be4;
              }
              else if ((int)local_24[0] < 4) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
            }
          }
        }
        else if ((int)local_2c < 4) {
          DAT_cc008000._0_2_ = 0;
        }
      }
      if (local_38 != 0) {
        if (local_38 == 2) {
          DAT_cc008000._0_1_ = 0;
        }
        else if ((int)local_38 < 2) {
          if ((0 < (int)local_38) && (local_34 == 0)) {
            if (local_30 == 3) {
              DAT_cc008000._0_2_ = 0;
              DAT_cc008000._0_2_ = 0;
              DAT_cc008000._0_2_ = 0;
            }
            else if ((int)local_30 < 3) {
              if (local_30 == 1) {
                DAT_cc008000._0_1_ = 0;
                DAT_cc008000._0_1_ = 0;
                DAT_cc008000._0_1_ = 0;
              }
            }
            else if ((int)local_30 < 5) {
              DAT_cc008000 = FLOAT_80577be4;
              DAT_cc008000 = FLOAT_80577be4;
              DAT_cc008000 = FLOAT_80577be4;
            }
          }
        }
        else if ((int)local_38 < 4) {
          DAT_cc008000._0_2_ = 0;
        }
      }
      if (local_44 != 0) {
        if (local_44 == 2) {
          DAT_cc008000._0_1_ = 0;
        }
        else if ((int)local_44 < 2) {
          if (0 < (int)local_44) {
            if (local_40 == 1) {
              if (local_3c == 2) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
              else if ((int)local_3c < 2) {
                if (local_3c == 0) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
                else if (-1 < (int)local_3c) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
              }
              else if (local_3c == 4) {
                DAT_cc008000 = FLOAT_80577be4;
                DAT_cc008000 = FLOAT_80577be4;
              }
              else if ((int)local_3c < 4) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
            }
            else if (((int)local_40 < 1) && (-1 < (int)local_40)) {
              if (local_3c == 2) {
                DAT_cc008000._0_2_ = 0;
              }
              else if ((int)local_3c < 2) {
                if (local_3c == 0) {
                  DAT_cc008000._0_1_ = 0;
                }
                else if (-1 < (int)local_3c) {
                  DAT_cc008000._0_1_ = 0;
                }
              }
              else if (local_3c == 4) {
                DAT_cc008000 = FLOAT_80577be4;
              }
              else if ((int)local_3c < 4) {
                DAT_cc008000._0_2_ = 0;
              }
            }
          }
        }
        else if ((int)local_44 < 4) {
          DAT_cc008000._0_2_ = 0;
        }
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_80255a54();
  return;
}
