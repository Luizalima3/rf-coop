// ===== 801f8c9c FUN_801f8c9c =====

uint FUN_801f8c9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_801f8ab0(param_10);
  *(int *)(param_9 + 4) = iVar1;
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar5 = FUN_801f8b54(param_10);
    iVar1 = *(int *)(param_9 + 4);
    piVar3 = (int *)FUN_800545e4();
    iVar1 = FUN_80050dd4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,iVar1,
                         1,0,0xffffffff);
    if (*(int *)(param_9 + 8) != -1) {
      FUN_8004bc54(*(int *)(param_9 + 8));
      *(undefined4 *)(param_9 + 8) = 0xffffffff;
    }
    iVar4 = FUN_8004bf2c(iVar1,0);
    *(int *)(param_9 + 8) = iVar4;
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        FUN_80040e98(*piVar3,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar3 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar3,iVar1);
    }
    uVar2 = (uint)((int)(-iVar4 - 1U | iVar4 + 1U) >> 0x1f) >> 0x1f;
  }
  return uVar2;
}
