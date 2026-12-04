// ===== 801f9fd8 FUN_801f9fd8 =====

void FUN_801f9fd8(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[6];
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
    param_1[6] = 0;
  }
  if (*param_1 != 0) {
    (**(code **)(*(int *)(*param_1 + 200) + 0x10))();
    iVar2 = *param_1;
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 200) + 8))(iVar2,1);
    }
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    (**(code **)(*(int *)(param_1[1] + 200) + 0x10))();
    iVar2 = param_1[1];
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 200) + 8))(iVar2,1);
    }
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    (**(code **)(*(int *)(param_1[2] + 200) + 0x10))();
    iVar2 = param_1[2];
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 200) + 8))(iVar2,1);
    }
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)(param_1[3] + 200) + 0x10))();
    iVar2 = param_1[3];
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 200) + 8))(iVar2,1);
    }
    param_1[3] = 0;
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)(param_1[4] + 200) + 0x10))();
    iVar2 = param_1[4];
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 200) + 8))(iVar2,1);
    }
    param_1[4] = 0;
  }
  return;
}
