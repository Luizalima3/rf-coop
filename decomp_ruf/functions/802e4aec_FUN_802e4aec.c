// ===== 802e4aec FUN_802e4aec =====

void FUN_802e4aec(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  if ((*(byte *)((int)param_1 + 0xbb) & 1) != 0) {
    (**(code **)(*param_1 + 0x18))();
    for (piVar1 = (int *)param_1[5]; piVar1 != param_1 + 5; piVar1 = (int *)*piVar1) {
      (**(code **)(piVar1[-1] + 0x14))(piVar1 + -1,param_2);
    }
  }
  return;
}
