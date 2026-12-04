// ===== 801a9808 FUN_801a9808 =====

void FUN_801a9808(int *param_1)

{
  int *piVar1;
  
  if (param_1[0xa4] == 0x12) {
    if (*(ushort *)(param_1 + 0x293) != 0x2e8) {
      FUN_8006ba28(param_1,(uint)*(ushort *)(param_1 + 0x293),(uint)*(byte *)((int)param_1 + 0xa4f),
                   (uint)*(byte *)((int)param_1 + 0xa4e));
    }
    if (*(ushort *)(param_1 + 0x294) != 0x2e8) {
      FUN_8006c6c0(param_1,(uint)*(ushort *)(param_1 + 0x294),(uint)*(byte *)((int)param_1 + 0xa53),
                   (uint)*(byte *)((int)param_1 + 0xa52),0);
    }
    FUN_8006c418((int)param_1);
    FUN_8006cd5c((int)param_1);
  }
  else if (param_1[0xa4] == 0x11) {
    if ((int *)param_1[0x292] == (int *)0x0) {
      if (param_1[0x170] != 0x2e8) {
        FUN_800693a8((int)param_1,0,0);
      }
    }
    else {
      (**(code **)(*(int *)param_1[0x292] + 0x18))();
      piVar1 = (int *)param_1[0x292];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1,1);
      }
      param_1[0x292] = 0;
      param_1[0x297] = 0;
    }
    FUN_8006cd5c((int)param_1);
  }
  param_1[0x296] = 0x20;
  return;
}
