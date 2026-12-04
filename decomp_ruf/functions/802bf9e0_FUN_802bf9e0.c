// ===== 802bf9e0 FUN_802bf9e0 =====

undefined4 * FUN_802bf9e0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_PTR_803987f8;
    iVar1 = FUN_802d7bac(param_1 + 6,0);
    while (iVar1 != 0) {
      FUN_802d7b40(param_1 + 6,iVar1);
      if ((int *)param_1[5] == (int *)0x0) {
        piVar2 = *(int **)(iVar1 + 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x1c))(piVar2,1);
        }
        FUN_80040cd4();
      }
      else {
        FUN_8026d4a0((int *)param_1[5]);
        FUN_8026d4a0((int *)param_1[5]);
      }
      iVar1 = FUN_802d7bac(param_1 + 6,0);
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_PTR_80398898;
      iVar1 = FUN_802d7bac(param_1 + 2,0);
      while (iVar1 != 0) {
        FUN_802d7b40(param_1 + 2,iVar1);
        if ((int *)param_1[5] == (int *)0x0) {
          FUN_80040cd4();
        }
        else {
          FUN_8026d4a0((int *)param_1[5]);
        }
        iVar1 = FUN_802d7bac(param_1 + 2,0);
      }
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
