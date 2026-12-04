// ===== 802de7f4 FUN_802de7f4 =====

void FUN_802de7f4(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (*param_1 == 0) {
    puVar2 = (undefined4 *)(param_2 + (uint)*(ushort *)((int)param_1 + 10));
    puVar2[1] = 0;
    *puVar2 = 0;
    *param_1 = param_2;
    param_1[1] = param_2;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    return;
  }
  piVar1 = (int *)((uint)*(ushort *)((int)param_1 + 10) + param_2);
  *piVar1 = param_1[1];
  piVar1[1] = 0;
  *(int *)(param_1[1] + (uint)*(ushort *)((int)param_1 + 10) + 4) = param_2;
  param_1[1] = param_2;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}
