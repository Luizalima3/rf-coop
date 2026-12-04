// ===== 8028b380 FUN_8028b380 =====

void FUN_8028b380(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2[3] < 0) {
    return;
  }
  if (param_2[3] < param_1[2]) {
    for (puVar2 = (undefined4 *)*param_1; iVar1 = puVar2[3], iVar1 < param_2[3];
        puVar2 = (undefined4 *)*puVar2) {
      if (0 < iVar1) {
        param_2[3] = param_2[3] - iVar1;
      }
    }
    if (puVar2 == (undefined4 *)*param_1) {
      *param_2 = *param_1;
      *(int **)(*param_1 + 4) = param_2;
      *param_1 = (int)param_2;
    }
    else {
      *(int **)puVar2[1] = param_2;
      param_2[1] = puVar2[1];
      puVar2[1] = param_2;
      *param_2 = (int)puVar2;
    }
    puVar2[3] = puVar2[3] - param_2[3];
  }
  else {
    if (*param_1 == 0) {
      *param_1 = (int)param_2;
    }
    else {
      if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_1[1] = param_2;
      }
      param_2[1] = param_1[1];
    }
    *param_2 = 0;
    param_1[1] = (int)param_2;
    iVar1 = param_2[3];
    param_2[3] = iVar1 - param_1[2];
    param_1[2] = iVar1;
  }
  *(undefined1 *)((int)param_2 + 0x16) = 1;
  return;
}
