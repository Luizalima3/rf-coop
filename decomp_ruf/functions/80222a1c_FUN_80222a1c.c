// ===== 80222a1c FUN_80222a1c =====

void FUN_80222a1c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1[0x2c8] != 0) && (iVar1 = (**(code **)(*param_1 + 0x94))(), iVar1 == 0)) {
    uVar2 = (**(code **)(*(int *)param_1[0x2c8] + 0x28))();
    (**(code **)(*param_1 + 0x1c))(param_1,uVar2);
    (**(code **)(*(int *)param_1[0x2c8] + 0x2c))();
    (**(code **)(*param_1 + 0x24))(param_1);
  }
  FUN_800938dc((int)param_1);
  return;
}
