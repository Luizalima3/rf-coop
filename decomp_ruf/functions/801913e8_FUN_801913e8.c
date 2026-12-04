// ===== 801913e8 FUN_801913e8 =====

void FUN_801913e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_9 + 0x1c4) = param_10;
  *(undefined4 *)(param_9 + 0x1c0) = 2;
  *(undefined4 *)(param_9 + 0x1c8) = param_11;
  FUN_801f100c((int *)(param_9 + 0x10),-0x7fcc5337);
  uVar1 = FUN_801f10b8(param_9 + 0x10,0);
  FUN_801e63e8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xd4);
  return;
}
