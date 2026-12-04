// ===== 8013e884 FUN_8013e884 =====

undefined4
FUN_8013e884(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,int param_10)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar11;
  
  iVar4 = 0;
  iVar10 = 0x14;
  piVar1 = param_9;
  do {
    if (piVar1[2] == 0x40) {
      param_9[iVar4 + 2] = param_10;
      break;
    }
    if (param_10 == piVar1[2]) {
      return 0;
    }
    piVar1 = piVar1 + 1;
    iVar4 = iVar4 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (param_9[0x1c] == 0) {
    piVar1 = (int *)FUN_800545e4();
    iVar10 = 0;
    piVar5 = (int *)0x0;
    uVar6 = 0xffffffff;
    uVar11 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,800
                          ,0,0,0xffffffff);
    param_9[1] = (int)((ulonglong)uVar11 >> 0x20);
    FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar11,
                 iVar10,piVar5,uVar6,in_r8,in_r9,in_r10);
    iVar4 = FUN_80037914(param_9[1]);
    uVar9 = 0;
    piVar1 = param_9;
    do {
      iVar2 = FUN_80037988(iVar4,uVar9);
      iVar2 = FUN_8004bf2c(iVar2,0);
      uVar9 = uVar9 + 1;
      piVar1[0x1b] = iVar2;
      piVar1 = piVar1 + 8;
    } while (uVar9 < 0x4a);
    iVar4 = param_9[1];
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        iVar10 = piVar1[3];
        iVar2 = *piVar1;
        piVar1 = piVar1 + 6;
        uVar11 = FUN_80040e98(iVar2,iVar4);
        uVar3 = extraout_r4_01;
      }
      else {
        uVar11 = FUN_80094ec0((int)(piVar1 + 9),iVar4);
        uVar3 = extraout_r4_00;
      }
    }
    else {
      iVar10 = piVar1[3];
      iVar2 = *piVar1;
      piVar1 = piVar1 + 6;
      uVar11 = FUN_80040e98(iVar2,iVar4);
      uVar3 = extraout_r4;
    }
    param_9[1] = 0;
    if (*param_9 == 0) {
      piVar5 = (int *)FUN_8006bb94();
      iVar10 = 0;
      piVar1 = (int *)0x0;
      uVar6 = 0xffffffff;
      uVar11 = FUN_80050dd4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,
                            799,0,0,0xffffffff);
      uVar3 = (undefined4)uVar11;
      *param_9 = (int)((ulonglong)uVar11 >> 0x20);
      uVar11 = extraout_f1_00;
    }
    FUN_80050b14(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,uVar3,iVar10,
                 piVar1,uVar6,in_r8,in_r9,in_r10);
    iVar4 = FUN_80037914(*param_9);
    uVar9 = 0;
    do {
      iVar10 = FUN_80037988(iVar4,uVar9);
      iVar10 = FUN_80037914(iVar10);
      uVar8 = *(uint *)(iVar10 + 8);
      piVar1 = param_9;
      for (uVar7 = 0; uVar7 < uVar8; uVar7 = uVar7 + 1) {
        piVar5 = (int *)FUN_80037988(iVar10,uVar7);
        iVar2 = *piVar5;
        if (iVar2 == 0x48584842) {
          iVar2 = FUN_8003b444((int)piVar5);
          param_9[0x16] = iVar2;
        }
        else if (iVar2 < 0x48584842) {
          if (iVar2 == 0x48584742) {
            iVar2 = FUN_80038ce4((int)piVar5);
            param_9[0x17] = iVar2;
          }
          else if ((iVar2 < 0x48584742) && (iVar2 == 0x48584142)) {
            iVar2 = FUN_80031edc((int)piVar5);
            piVar1[0x19] = iVar2;
            piVar1 = piVar1 + 1;
          }
        }
        else if (iVar2 == 0x48584d42) {
          iVar2 = FUN_8003e048((int)piVar5);
          param_9[0x18] = iVar2;
        }
      }
      uVar9 = uVar9 + 1;
      param_9[0x1c] = 1;
      param_9 = param_9 + 8;
    } while (uVar9 < 0x4a);
  }
  return 1;
}
