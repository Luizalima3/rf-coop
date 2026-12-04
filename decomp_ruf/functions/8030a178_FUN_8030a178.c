// ===== 8030a178 FUN_8030a178 =====

void FUN_8030a178(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_803089b4(param_1[4],param_1[5],param_1[7],param_1[6],param_1[8],param_1[9],
                       (uint)*(byte *)(param_1 + 10));
  if (iVar1 == 0) {
    *(undefined1 *)(param_1[4] + 0x120) = 1;
  }
  FUN_8022c2b0();
  FUN_802debd0((int *)(param_1[4] + 400),param_1 + 0xb);
  iVar1 = param_1[4];
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1,0xffffffff);
    FUN_802fad08((undefined4 *)(iVar1 + 0x19c),param_1);
  }
  *(int *)(param_1[4] + 0x164) = *(int *)(param_1[4] + 0x164) + -1;
  FUN_8022c2d8();
  return;
}
