// ===== 802de864 FUN_802de864 =====

void FUN_802de864(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == 0) {
    if (*param_1 == 0) {
      puVar3 = (undefined4 *)(param_3 + (uint)*(ushort *)((int)param_1 + 10));
      puVar3[1] = 0;
      *puVar3 = 0;
      *param_1 = param_3;
      param_1[1] = param_3;
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      return;
    }
    piVar1 = (int *)((uint)*(ushort *)((int)param_1 + 10) + param_3);
    *piVar1 = param_1[1];
    piVar1[1] = 0;
    *(int *)(param_1[1] + (uint)*(ushort *)((int)param_1 + 10) + 4) = param_3;
    param_1[1] = param_3;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    return;
  }
  if (param_2 != *param_1) {
    uVar2 = (uint)*(ushort *)((int)param_1 + 10);
    iVar4 = *(int *)(param_2 + uVar2);
    *(int *)(param_3 + uVar2) = iVar4;
    *(int *)(param_3 + uVar2 + 4) = param_2;
    *(int *)(iVar4 + uVar2 + 4) = param_3;
    *(int *)(param_2 + (uint)*(ushort *)((int)param_1 + 10)) = param_3;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    return;
  }
  if (*param_1 == 0) {
    puVar3 = (undefined4 *)(param_3 + (uint)*(ushort *)((int)param_1 + 10));
    puVar3[1] = 0;
    *puVar3 = 0;
    *param_1 = param_3;
    param_1[1] = param_3;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    return;
  }
  puVar3 = (undefined4 *)((uint)*(ushort *)((int)param_1 + 10) + param_3);
  *puVar3 = 0;
  puVar3[1] = *param_1;
  *(int *)(*param_1 + (uint)*(ushort *)((int)param_1 + 10)) = param_3;
  *param_1 = param_3;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}
