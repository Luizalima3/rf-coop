// ===== 802acc64 FUN_802acc64 =====

void FUN_802acc64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 in_stack_fffffff8;
  
  while (iVar1 = FUN_8028a9f8((int *)(param_9 + 0x30)), iVar1 != 0) {
    param_1 = FUN_8028a35c(iVar1);
    param_10 = extraout_r4;
  }
  *(undefined4 *)(param_9 + 0x40) = 0;
  while (iVar1 = FUN_8028a9f8((int *)(param_9 + 0x18)), iVar1 != 0) {
    param_1 = FUN_8028a35c(iVar1);
    param_10 = extraout_r4_00;
  }
  *(undefined4 *)(param_9 + 0x28) = 0;
  *(undefined1 *)(param_9 + 2) = 0;
  if (*(char *)(param_9 + 0x68) == '\0') {
    if (4 < DAT_8054161c) {
      param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90004
                             ,s_rfc_port_closed_DONE_80397000,param_11,param_12,param_13,param_14,
                             param_15,param_16,in_stack_fffffff8);
      param_10 = extraout_r4_01;
    }
    if (*(int *)(param_9 + 0x6c) != 0) {
      *(undefined1 *)(*(int *)(param_9 + 0x6c) + (uint)*(byte *)(param_9 + 0xd) + 0x24) = 0;
      param_1 = FUN_802b1754(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int **)(param_9 + 0x6c),0,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4_02;
    }
    FUN_802b16fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8000443c(param_9,0,0xa4);
  }
  return;
}
