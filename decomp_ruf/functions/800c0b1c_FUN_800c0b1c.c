// ===== 800c0b1c FUN_800c0b1c =====

undefined4 FUN_800c0b1c(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  double dVar6;
  float local_28;
  float local_24;
  float local_20;
  
  piVar1 = DAT_80571140;
  uVar5 = 0x19;
  if (DAT_80571140 == (int *)0x0) {
    FUN_80065210((int)param_1);
    param_1[0x223] = 1;
    uVar5 = 0;
    FUN_800c4b50(param_1);
  }
  else {
    local_20 = FLOAT_80572eac;
    local_24 = FLOAT_80572eac;
    local_28 = FLOAT_80572eac;
    iVar2 = FUN_800c6880(param_1,&local_28);
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572ea8,param_1,0x24,1,0);
    }
    else {
      dVar6 = FUN_80234440(&local_28);
      FUN_800b00c0(dVar6,piVar1,&local_28);
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572ea8,param_1,0x25,1,0);
    }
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
          FUN_800b026c(piVar1,1);
          return 0x19;
        }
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
          return 0x19;
        }
        uVar3 = FUN_800c47f4();
        if (uVar3 == 0) {
          return 0x19;
        }
        bVar4 = FUN_800c4e4c(param_1);
        if (bVar4) {
          return 0x1a;
        }
        return 0x19;
      }
    }
    FUN_800b026c(piVar1,0);
  }
  return uVar5;
}
