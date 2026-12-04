// ===== 8010af10 FUN_8010af10 =====

int FUN_8010af10(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x1ec) != (int *)0x0) {
      *(undefined **)(param_1 + 0x1ec) = &DAT_8039d150;
      (**(code **)(*(int *)(param_1 + 0x1ec) + 0x10))();
      (**(code **)(*(int *)(param_1 + 0x1ec) + 0x20))(param_1 + 0x1ec);
    }
    if ((int *)(param_1 + 0x168) != (int *)0x0) {
      *(undefined **)(param_1 + 0x168) = &DAT_8039d178;
      (**(code **)(*(int *)(param_1 + 0x168) + 0x10))();
      (**(code **)(*(int *)(param_1 + 0x168) + 0x20))(param_1 + 0x168);
    }
    if ((int *)(param_1 + 0x40) != (int *)0x0) {
      *(undefined **)(param_1 + 0x40) = &DAT_8039d1a0;
      (**(code **)(*(int *)(param_1 + 0x40) + 0x10))();
      (**(code **)(*(int *)(param_1 + 0x40) + 0x20))(param_1 + 0x40);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
