// ===== 8021b074 FUN_8021b074 =====

undefined4 *
FUN_8021b074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  *param_9 = &DAT_803788b0;
  piVar1 = (int *)FUN_80097e5c();
  piVar1 = (int *)FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               piVar1,0x45a,1,0,0xffffffff);
  param_9[5] = piVar1;
  param_9[1] = piVar1;
  param_9[3] = piVar1 + 2;
  param_9[4] = piVar1 + *piVar1 * 2 + 2;
  piVar1 = (int *)FUN_80097e5c();
  iVar2 = FUN_80215268(0x148,piVar1);
  param_9[2] = iVar2;
  iVar6 = 0;
  iVar2 = 0;
  do {
    iVar4 = 0;
    *(undefined4 *)(param_9[2] + iVar2) = 0;
    for (iVar5 = 0; iVar5 < *(int *)param_9[1]; iVar5 = iVar5 + 1) {
      if (iVar6 == *(int *)(param_9[3] + iVar4)) {
        piVar1 = (int *)FUN_80097e5c();
        piVar1 = (int *)FUN_80215200(8,piVar1);
        if (piVar1 != (int *)0x0) {
          *piVar1 = param_9[3] + iVar4;
          piVar1[1] = 0;
        }
        iVar3 = *(int *)(iVar2 + param_9[2]);
        if (iVar3 == 0) {
          *(int **)(iVar2 + param_9[2]) = piVar1;
        }
        else {
          piVar1[1] = *(int *)(iVar3 + 4);
          *(int **)(*(int *)(iVar2 + param_9[2]) + 4) = piVar1;
        }
      }
      iVar4 = iVar4 + 8;
    }
    iVar6 = iVar6 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar6 < 0x52);
  return param_9;
}
