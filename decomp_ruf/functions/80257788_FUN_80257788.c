// ===== 80257788 FUN_80257788 =====

void FUN_80257788(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int *param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  
  iVar6 = 0;
  for (puVar4 = &DAT_8033cb38; *puVar4 < param_11; puVar4 = puVar4 + 1) {
    iVar6 = iVar6 + 1;
  }
  piVar5 = param_10 + -1;
  piVar3 = (int *)param_10[-1];
  if (piVar3[3] == 0) {
    if ((int *)param_9[iVar6 * 2 + 2] != piVar3) {
      if ((int *)param_9[iVar6 * 2 + 1] == piVar3) {
        param_9[iVar6 * 2 + 2] = *(int *)param_9[iVar6 * 2 + 2];
        param_9[iVar6 * 2 + 1] = *(undefined4 *)param_9[iVar6 * 2 + 1];
      }
      else {
        *(int *)(*piVar3 + 4) = piVar3[1];
        *(int *)piVar3[1] = *piVar3;
        piVar7 = (int *)param_9[iVar6 * 2 + 2];
        piVar3[1] = (int)piVar7;
        iVar1 = *piVar7;
        *piVar3 = iVar1;
        *(int **)(iVar1 + 4) = piVar3;
        *(int **)piVar3[1] = piVar3;
        param_9[iVar6 * 2 + 2] = piVar3;
      }
    }
  }
  *param_10 = piVar3[3];
  piVar3[3] = (int)piVar5;
  iVar1 = piVar3[4];
  piVar3[4] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    if ((int *)param_9[iVar6 * 2 + 2] == piVar3) {
      param_9[iVar6 * 2 + 2] = piVar3[1];
    }
    if ((int *)param_9[iVar6 * 2 + 1] == piVar3) {
      param_9[iVar6 * 2 + 1] = *piVar3;
    }
    *(int *)(*piVar3 + 4) = piVar3[1];
    *(int *)piVar3[1] = *piVar3;
    if ((int *)param_9[iVar6 * 2 + 2] == piVar3) {
      param_9[iVar6 * 2 + 2] = 0;
    }
    if ((int *)param_9[iVar6 * 2 + 1] == piVar3) {
      param_9[iVar6 * 2 + 1] = 0;
    }
    piVar7 = (int *)(piVar3[-1] & 0xfffffffe);
    uVar8 = FUN_80257590((int)piVar7,(uint *)(piVar3 + -2));
    iVar1 = 0;
    if (((piVar7[4] & 2U) == 0) && ((piVar7[4] & 0xfffffff8U) == (piVar7[3] & 0xfffffff8U) - 0x18))
    {
      iVar1 = 1;
    }
    if (iVar1 != 0) {
      piVar3 = (int *)piVar7[1];
      if (piVar3 == piVar7) {
        piVar3 = (int *)0x0;
      }
      if ((int *)*param_9 == piVar7) {
        *param_9 = piVar3;
      }
      if (piVar3 != (int *)0x0) {
        iVar2 = *piVar7;
        *piVar3 = iVar2;
        *(int **)(iVar2 + 4) = piVar3;
      }
      piVar7[1] = 0;
      *piVar7 = 0;
      FUN_802574d8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar7,piVar3,
                   iVar1,piVar5,iVar6,param_14,param_15,param_16);
    }
  }
  return;
}
