// ===== 80130c6c FUN_80130c6c =====

void FUN_80130c6c(int param_1)

{
  int iVar1;
  
  FUN_80141274(0xf);
  FUN_80141274(0x10);
  FUN_80141274(0x11);
  iVar1 = 0;
  do {
    FUN_801e656c();
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  iVar1 = *(int *)(param_1 + 0x7e8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
  }
  FUN_801e656c();
  *(undefined4 *)(param_1 + 0x864) = 0;
  return;
}
