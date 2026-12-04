// ===== 8030a248 FUN_8030a248 =====

void FUN_8030a248(int *param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  FUN_802debd0((int *)(param_1[4] + 400),param_1 + 0xb);
  iVar1 = param_1[4];
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1,0xffffffff);
    FUN_802fad08((undefined4 *)(iVar1 + 0x19c),param_1);
  }
  FUN_8022c2d8();
  return;
}
