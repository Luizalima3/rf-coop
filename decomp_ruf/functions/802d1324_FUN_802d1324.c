// ===== 802d1324 FUN_802d1324 =====

void FUN_802d1324(int *param_1,uint param_2)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x20))();
  if (((*(byte *)((int)param_1 + 0xcf) & 1) != 0) || ((param_2 & 1) == 0)) {
    for (piVar1 = (int *)param_1[5]; piVar1 != param_1 + 5; piVar1 = (int *)*piVar1) {
      (**(code **)(piVar1[-1] + 0x1c))(piVar1 + -1,param_2);
    }
  }
  return;
}
