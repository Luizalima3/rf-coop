// ===== 801b47ec FUN_801b47ec =====

undefined4 FUN_801b47ec(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(iVar2 + 0x1284);
  if (iVar4 == 0x21) {
    FUN_8020f18c(*(int *)(iVar2 + 0x1c) + 0xbd0,0x19);
  }
  else if ((((&DAT_8049b037)[iVar4 * 0x38] & 2) == 0) && (((&DAT_8049b037)[iVar4 * 0x38] & 4) == 0))
  {
    FUN_8020f18c(*(int *)(iVar2 + 0x1c) + 0xbd0,0x19);
  }
  else {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,0x13);
  }
  iVar2 = FUN_801b434c(*(int *)(param_1 + 0x1c));
  *(undefined4 *)(iVar2 + 0x3f0) = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
  iVar2 = FUN_801b434c(*(int *)(param_1 + 0x1c));
  (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,iVar2);
  if (iVar4 == *(int *)(*(int *)(param_1 + 0x1c) + 0x1284)) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354148;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035417c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354178;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541a8;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = DAT_80354194;
        }
        else {
          uVar1 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = uVar1 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = uVar1 & *DAT_803541a8;
        }
        else {
          uVar1 = 0;
        }
        if (uVar1 == 0) {
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = DAT_80354150;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = DAT_80354184;
          }
          else {
            uVar1 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = uVar1 & *DAT_803541a4;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = uVar1 & *DAT_803541b4;
          }
          else {
            uVar1 = 0;
          }
          if (uVar1 != 0) {
            FUN_80221890(*(undefined4 *)(param_1 + 0x1c),1);
            FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
            return 1;
          }
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = DAT_80354154;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = DAT_80354188;
          }
          else {
            uVar1 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = uVar1 & *DAT_803541a4;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = uVar1 & *DAT_803541b4;
          }
          else {
            uVar1 = 0;
          }
          if (uVar1 == 0) {
            return 1;
          }
          FUN_80221890(*(undefined4 *)(param_1 + 0x1c),0);
          FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
          return 1;
        }
      }
      iVar2 = FUN_801b434c(*(int *)(param_1 + 0x1c));
      *(undefined4 *)(iVar2 + 0x3f0) = 1;
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),4);
    }
    else {
      FUN_801b3e08(*(int *)(param_1 + 0x1c));
    }
  }
  else {
    FUN_801b3efc(*(int *)(param_1 + 0x1c));
  }
  return 1;
}
