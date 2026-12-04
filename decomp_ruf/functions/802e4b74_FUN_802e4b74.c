// ===== 802e4b74 FUN_802e4b74 =====

void FUN_802e4b74(int *param_1,uint param_2)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x20))();
  if (((*(byte *)((int)param_1 + 0xbb) & 1) != 0) || ((param_2 & 1) == 0)) {
    for (piVar1 = (int *)param_1[5]; piVar1 != param_1 + 5; piVar1 = (int *)*piVar1) {
      (**(code **)(piVar1[-1] + 0x1c))(piVar1 + -1,param_2);
    }
  }
  return;
}
