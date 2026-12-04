// ===== 802d1224 FUN_802d1224 =====

void FUN_802d1224(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  if ((*(byte *)((int)param_1 + 0xcf) & 1) != 0) {
    (**(code **)(*param_1 + 0x18))();
    for (piVar1 = (int *)param_1[5]; piVar1 != param_1 + 5; piVar1 = (int *)*piVar1) {
      (**(code **)(piVar1[-1] + 0x14))(piVar1 + -1,param_2);
    }
  }
  return;
}
