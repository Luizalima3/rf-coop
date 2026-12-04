// ===== 801ccde8 FUN_801ccde8 =====

undefined4
FUN_801ccde8(undefined8 param_1,undefined8 param_2,double param_3,double param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,
            undefined4 param_10,int *param_11)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined8 extraout_f1;
  
  iVar1 = (**(code **)(*param_9 + 0x70))();
  if ((((iVar1 != 0) || (uVar2 = param_9[0x52], (int)(uVar2 << 5 | uVar2 >> 0x1b) < 0)) ||
      ((int)(uVar2 << 6 | uVar2 >> 0x1a) < 0)) || ((int)(uVar2 << 7 | uVar2 >> 0x19) < 0)) {
    return 2;
  }
  if (param_9[0xa8] != -1) {
    uVar3 = FUN_8007f238(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                         ,param_10,param_11);
    return uVar3;
  }
  uVar2 = 0;
  iVar1 = 0;
  iVar5 = 10;
  do {
    if (uVar2 < 2) {
      if (*(int *)(*(int *)(param_9[0xc9] + iVar1) + 0x2a0) != -1) {
        piVar4 = *(int **)(param_9[0xc9] + uVar2 * 4);
        uVar3 = (**(code **)(*piVar4 + 0x74))(piVar4,param_10,param_11);
        return uVar3;
      }
    }
    else if (*(int *)(*(int *)(param_9[0xc9] + iVar1) + 0x2a0) != -1) {
      piVar4 = *(int **)(param_9[0xc9] + uVar2 * 4);
      uVar3 = (**(code **)(*piVar4 + 0x74))(piVar4,param_10,param_11);
      return uVar3;
    }
    iVar1 = iVar1 + 4;
    uVar2 = uVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 2;
}
