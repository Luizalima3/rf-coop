// ===== 801fc1a4 FUN_801fc1a4 =====

void FUN_801fc1a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x114) = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x118) = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x11c) = 0;
  iVar2 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(iVar2 + 0x200) = 0;
  uVar1 = FUN_801f44f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_804de14c
                       ,0x804e0000,iVar2,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x274) = uVar1;
  return;
}
