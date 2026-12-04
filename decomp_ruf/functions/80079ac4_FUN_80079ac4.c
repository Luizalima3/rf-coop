// ===== 80079ac4 FUN_80079ac4 =====

void FUN_80079ac4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  int local_18 [4];
  
  local_18[2] = DAT_805727f8;
  local_18[3] = DAT_805727fc;
  local_18[0] = DAT_80572800;
  local_18[1] = DAT_80572804;
  piVar1 = (int *)FUN_800545e4();
  iVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                       local_18[param_10],1,0,0xffffffff);
  *param_9 = iVar2;
  uVar4 = extraout_f1;
  piVar1 = (int *)FUN_800545e4();
  iVar2 = FUN_80050dd4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                       local_18[param_10 + 2],1,0,0xffffffff);
  iVar3 = FUN_8004bf2c(iVar2,0);
  param_9[1] = iVar3;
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
  piVar1 = (int *)*param_9;
  *piVar1 = (int)piVar1 + *piVar1;
  if (*(short *)((int *)*param_9 + 2) != 0) {
    iVar2 = *(int *)*param_9;
    *(short *)(param_9 + 3) = *(short *)(iVar2 + 10) - *(short *)(iVar2 + 6);
  }
  return;
}
