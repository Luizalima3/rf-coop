// ===== 801420d4 FUN_801420d4 =====

void FUN_801420d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  piVar1 = (int *)FUN_800545e4();
  iVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x376,
                       -1,0,0xffffffff);
  *param_9 = iVar2;
  iVar2 = FUN_80037914(iVar2);
  *param_9 = iVar2;
  iVar2 = 0;
  piVar1 = param_9;
  uVar5 = extraout_f1;
  do {
    uVar3 = FUN_80037988(*param_9,iVar2);
    piVar1[2] = uVar3;
    iVar4 = FUN_800510bc(uVar3,(undefined4 *)0x0);
    iVar2 = iVar2 + 1;
    piVar1[6] = iVar4;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 4);
  piVar1 = (int *)FUN_800545e4();
  iVar2 = FUN_80050dd4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x557,1,
                       0,0xffffffff);
  iVar4 = FUN_80045be0(iVar2);
  iVar4 = FUN_8004bf2c(iVar4,0);
  param_9[0x18] = iVar4;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,iVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,iVar2);
  }
  return;
}
