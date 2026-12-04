// ===== 802f8a08 FUN_802f8a08 =====

undefined4
FUN_802f8a08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  int aiStack_160 [20];
  undefined1 auStack_110 [260];
  
  uVar2 = FUN_8023456c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((int)uVar2 < 0) {
    uVar3 = 0;
  }
  else {
    uVar7 = extraout_f1;
    iVar4 = FUN_80234874(uVar2,param_9 + 0x14c);
    if (iVar4 == 0) {
      bVar1 = false;
    }
    else {
      *(undefined1 *)(param_9 + 0x188) = 1;
      iVar4 = FUN_80234ea0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9 + 0x14c,aiStack_160,0x40,0,2,in_r8,in_r9,in_r10);
      if (iVar4 == 0x40) {
        FUN_80301a3c((int *)(param_9 + 0x108),aiStack_160);
        FUN_80301494(param_9,param_9 + 0x108);
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    if (bVar1) {
      iVar4 = FUN_802550d4(param_10);
      iVar6 = iVar4 + -1;
      pcVar5 = (char *)(param_10 + iVar6);
      if (-1 < iVar6) {
        do {
          if ((*pcVar5 == '/') || (*pcVar5 == '\\')) {
            if (0xff < iVar6) {
              return 0;
            }
            FUN_8025bdf4((int)auStack_110,param_10,iVar6);
            auStack_110[iVar6] = 0;
            FUN_8030199c(param_9,(int)auStack_110);
            break;
          }
          iVar6 = iVar6 + -1;
          pcVar5 = pcVar5 + -1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
