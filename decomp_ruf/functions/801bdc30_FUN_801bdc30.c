// ===== 801bdc30 FUN_801bdc30 =====

void FUN_801bdc30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x2d8));
  FUN_801f100c((int *)(param_9 + 0x2d8),-0x7fcc4778);
  FUN_801f10b8(param_9 + 0x2d8,0);
  FUN_80190b28((undefined4 *)(param_9 + 0x4c),*(int *)(param_9 + 0x334) + -4);
  FUN_80190bf4(param_9 + 0x4c,0);
  *(undefined4 *)(param_9 + 0x32c) = 0;
  return;
}
