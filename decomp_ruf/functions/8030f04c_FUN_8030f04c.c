// ===== 8030f04c FUN_8030f04c =====

int * FUN_8030f04c(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = 0;
  if ((param_2 != (undefined4 *)0x0) && (piVar4 = (int *)*param_2, piVar4 != (int *)0x0)) {
    for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 8))(piVar4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if (puVar2 == &DAT_80571df0) {
        bVar1 = true;
        goto LAB_8030f0cc;
      }
    }
    bVar1 = false;
LAB_8030f0cc:
    if (!bVar1) {
      piVar4 = (int *)0x0;
    }
    if (piVar4 != (int *)0x0) {
      *param_1 = (int)piVar4;
      iVar3 = (**(code **)(*piVar4 + 0x18))(piVar4);
      if (iVar3 != 0) {
        (**(code **)(*(int *)*param_1 + 0x1c))();
      }
      *(int **)(*param_1 + 0x234) = param_1;
    }
  }
  return param_1;
}
