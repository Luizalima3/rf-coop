// ===== 802fec18 FUN_802fec18 =====

void FUN_802fec18(int param_1)

{
  int iVar1;
  int aiStack_18 [5];
  
  (**(code **)(**(int **)(param_1 + 0x10) + 0x44))(*(int **)(param_1 + 0x10),0,0);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
                    (*(int **)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                     *(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar1 == -3) {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(0,0,*(undefined4 *)(param_1 + 0x20));
    }
  }
  else if (iVar1 == *(int *)(param_1 + 0x18)) {
    FUN_802fd05c(aiStack_18,*(int **)(param_1 + 0x14));
    iVar1 = FUN_802fd0c8((int)aiStack_18);
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(1,iVar1,*(undefined4 *)(param_1 + 0x20));
    }
  }
  else if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(0,0,*(undefined4 *)(param_1 + 0x20));
  }
  return;
}
