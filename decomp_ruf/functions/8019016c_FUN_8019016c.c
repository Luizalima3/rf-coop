// ===== 8019016c FUN_8019016c =====

void FUN_8019016c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  
  piVar2 = (int *)FUN_80255a0c();
  uVar7 = FUN_80190488((int)piVar2);
  piVar3 = (int *)FUN_800545e4();
  iVar4 = FUN_80050dd4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x6c0,1,
                       0,0xffffffff);
  iVar5 = FUN_80045be0(iVar4);
  iVar5 = FUN_8004bf2c(iVar5,0);
  piVar2[0x13f] = iVar5;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,iVar4);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),iVar4);
    }
  }
  else {
    FUN_80040e98(*piVar3,iVar4);
  }
  iVar5 = piVar2[0x13f];
  piVar6 = piVar2 + 0x93;
  iVar4 = 0;
  piVar3 = piVar2;
  do {
    uVar1 = countLeadingZeros(iVar4);
    (**(code **)(*piVar2 + 0x28))
              ((double)(float)piVar3[0x127],(double)(float)piVar3[0x128],
               (double)(float)piVar3[0x129],(double)(float)piVar3[0x12a],(double)(float)piVar3[299],
               (double)(float)piVar3[300],piVar2,piVar6,iVar5,uVar1 >> 5,1);
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 0x25;
    piVar3 = piVar3 + 6;
  } while (iVar4 < 4);
  FUN_80255a58();
  return;
}
