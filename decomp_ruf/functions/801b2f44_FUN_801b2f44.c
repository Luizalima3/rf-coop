// ===== 801b2f44 FUN_801b2f44 =====

void FUN_801b2f44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_801b3510((int)param_9);
  piVar2 = (int *)FUN_800545e4();
  iVar3 = FUN_80050dd4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x6c0,1,
                       0,0xffffffff);
  iVar4 = FUN_80045be0(iVar3);
  iVar4 = FUN_8004bf2c(iVar4,0);
  param_9[0x179] = iVar4;
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar6 = FUN_80040e98(*piVar2,iVar3);
    }
    else {
      uVar6 = FUN_80094ec0((int)(piVar2 + 9),iVar3);
    }
  }
  else {
    uVar6 = FUN_80040e98(*piVar2,iVar3);
  }
  piVar2 = (int *)FUN_800545e4();
  iVar3 = FUN_80050dd4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x6c2,1,
                       0,0xffffffff);
  iVar4 = FUN_80045be0(iVar3);
  iVar4 = FUN_8004bf2c(iVar4,0);
  param_9[0x17a] = iVar4;
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar3);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar3);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar3);
  }
  piVar5 = param_9 + 0x21;
  iVar3 = 0;
  piVar2 = param_9;
  do {
    uVar1 = countLeadingZeros(iVar3);
    if (iVar3 == 4) {
      iVar4 = param_9[0x17a];
    }
    else {
      iVar4 = param_9[0x179];
    }
    (**(code **)(*param_9 + 0x28))
              ((double)(float)piVar2[0x149],(double)(float)piVar2[0x14a],
               (double)(float)piVar2[0x14b],(double)(float)piVar2[0x14c],
               (double)(float)piVar2[0x14d],(double)(float)piVar2[0x14e],param_9,piVar5,iVar4,
               uVar1 >> 5,1);
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 0x25;
    piVar2 = piVar2 + 6;
  } while (iVar3 < 8);
  (**(code **)(*param_9 + 0x24))(param_9,param_9 + 0xda,0);
  (**(code **)(*param_9 + 0x24))(param_9,param_9 + 0xff,0);
  (**(code **)(*param_9 + 0x24))(param_9,param_9 + 0x124,0);
  param_9[0xbf] = 1;
  param_9[0xe4] = 1;
  param_9[0x109] = 1;
  param_9[0x12e] = 1;
  return;
}
