// ===== 801c8d14 FUN_801c8d14 =====

void FUN_801c8d14(int *param_1)

{
  if ((int *)param_1[0x77f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x77f] + 0x148))();
    param_1[0x3a5] = 0;
  }
  FUN_800b29b0(param_1);
  return;
}
