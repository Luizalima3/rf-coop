// ===== 801996cc FUN_801996cc =====

undefined4
FUN_801996cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            ushort *param_9,undefined4 param_10,undefined2 *param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  
  iVar1 = *(int *)(param_9 + 0x1e);
  if (iVar1 == 2) {
    param_9[0x1e] = 0;
    param_9[0x1f] = 3;
    goto LAB_80199b60;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      if ((*(int *)(param_9 + 0x10) == 0) || (*(char *)(param_9 + 0x232) == '\x06')) {
        if (0 < *(int *)(param_9 + 0x22)) {
          param_9[0x20] = 0;
          param_9[0x21] = 0;
          FUN_80199b80(param_9);
          param_9[0x1e] = 0;
          param_9[0x1f] = 2;
        }
      }
      else {
        if (*(int *)(param_9 + 0x22) == 0) {
          uVar4 = FUN_8019b00c();
          *(undefined4 *)(param_9 + 0x230) = uVar4;
        }
        FUN_8019a378((int)param_9);
        FUN_8019b07c();
        FUN_8019a22c((int)param_9);
        FUN_8019a1bc((int)param_9);
        FUN_8019ac88((int)param_9);
        if (0x3c < *(int *)(param_9 + 0x22)) {
          param_9[0x1e] = 0;
          param_9[0x1f] = 1;
          param_9[0x22] = 0;
          param_9[0x23] = 0;
        }
      }
      *(int *)(param_9 + 0x22) = *(int *)(param_9 + 0x22) + 1;
    }
    else if (-1 < iVar1) {
      FUN_8019a378((int)param_9);
      FUN_8019b07c();
      FUN_8019a22c((int)param_9);
      FUN_8019a1bc((int)param_9);
      FUN_8019ac88((int)param_9);
      FUN_8019a1f4((int)param_9);
      if (*(int *)(param_9 + 0x22c) < 1) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_80354140;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354174;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_8035419c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541ac;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = DAT_8035415c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = DAT_80354190;
          }
          else {
            uVar2 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = uVar2 & *DAT_8035419c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = uVar2 & *DAT_803541ac;
          }
          else {
            uVar2 = 0;
          }
          if (uVar2 == 0) {
            FUN_8019a298((int)param_9);
            goto LAB_80199b60;
          }
        }
      }
      if ((*(int *)(param_9 + 0x230) != -1) &&
         (uVar2 = FUN_80121060(-0x7fb46180,*(int *)(param_9 + 0x230)), uVar2 != 0)) {
        FUN_801206f4(-0x7fb46180,*(int *)(param_9 + 0x230));
      }
      FUN_80199b80(param_9);
      param_9[0x1e] = 0;
      param_9[0x1f] = 2;
    }
    goto LAB_80199b60;
  }
  if ((5 < iVar1) || (3 < iVar1)) goto LAB_80199b60;
  dVar5 = (double)FUN_8019a378((int)param_9);
  DAT_804879c4 = FLOAT_80575678;
  DAT_80488b5c = FLOAT_80575678;
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_8035415c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354190;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354174;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar2 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) goto LAB_80199b30;
  }
  else {
LAB_80199b30:
    if (*(char *)(param_9 + 0x27e) == -1) {
      param_9[0x1e] = 0;
      param_9[0x1f] = 5;
      FUN_8019ad7c(param_9,param_10,param_11);
      goto LAB_80199b60;
    }
  }
  FUN_8019b970(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,uVar2,
               DAT_803541bc,param_12,param_13,param_14,param_15,param_16);
LAB_80199b60:
  return *(undefined4 *)(param_9 + 0x1e);
}
