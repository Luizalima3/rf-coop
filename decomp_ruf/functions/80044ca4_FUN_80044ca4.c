// ===== 80044ca4 FUN_80044ca4 =====

void FUN_80044ca4(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x24);
  }
  *(int *)(param_1 + 0x24) = iVar1;
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 == 0) {
    *(code **)(param_2 + 0xc) = FUN_80043e94;
    *(code **)(param_2 + 0x10) = FUN_8004404c;
    return;
  }
  *(code **)(param_2 + 0xc) = FUN_800448e0;
  *(code **)(param_2 + 0x10) = FUN_80044940;
  return;
}
