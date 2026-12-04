// ===== 802f6f30 FUN_802f6f30 =====

void FUN_802f6f30(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x24))();
  iVar2 = (**(code **)(*piVar1 + 0x18))();
  if (iVar2 != 0) {
    if (*(char *)((int)param_1 + 0x7b) != '\0') {
      piVar1[1] = (int)FLOAT_805775ac;
    }
    (**(code **)(*piVar1 + 0x10))(piVar1);
  }
  param_1[0x24] = -1;
  iVar2 = (**(code **)(*param_1 + 0x24))(param_1);
  *(undefined4 *)(iVar2 + 0xcc) = 0xffffffff;
  if ((int *)param_1[2] != (int *)0x0) {
    FUN_8030571c((int *)param_1[2]);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    FUN_8030571c((int *)param_1[3]);
  }
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1);
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x1c))(param_1);
  }
  if (param_1[1] != 0) {
    FUN_803063dc(param_1[4],(int)param_1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    FUN_803060d0((int *)param_1[4],(int)param_1);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    FUN_802f93b4((int *)param_1[6],(int)param_1);
  }
  piVar1 = (int *)param_1[9];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1[10],param_1);
    param_1[10] = 0;
  }
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x7b) = 0;
  return;
}
