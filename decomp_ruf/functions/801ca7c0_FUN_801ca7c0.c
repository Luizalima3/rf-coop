// ===== 801ca7c0 FUN_801ca7c0 =====

void FUN_801ca7c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if ((0x3f < param_10) || (0x3f < param_10)) {
    param_10 = 0;
  }
  uVar4 = FUN_801caac8(param_9);
  if ((param_10 == 0xc) && (param_11 == 1)) {
    piVar1 = (int *)FUN_800545e4();
    iVar2 = FUN_80050dd4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x585,
                         1,0,0xffffffff);
  }
  else if (param_10 < 0xd) {
    piVar1 = (int *)FUN_800545e4();
    iVar2 = FUN_80050dd4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                         param_10 + 0x578,1,0,0xffffffff);
  }
  else {
    piVar1 = (int *)FUN_800545e4();
    iVar2 = FUN_80050dd4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                         param_10 + 0x579,1,0,0xffffffff);
  }
  iVar3 = FUN_80045be0(iVar2);
  iVar3 = FUN_8004bf2c(iVar3,0);
  *(int *)(param_9 + 0x74) = iVar3;
  *(int *)(param_9 + 0x18) = iVar3;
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
