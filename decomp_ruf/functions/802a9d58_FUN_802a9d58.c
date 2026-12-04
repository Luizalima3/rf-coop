// ===== 802a9d58 FUN_802a9d58 =====

void FUN_802a9d58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = 3;
  uVar3 = (uint)*(byte *)(param_9 + 0x36);
  piVar1 = FUN_802a9ad4((uint)*(ushort *)(*(int *)(param_9 + 0x10) + 0x28),8,3,
                        *(byte *)(param_9 + 0x36));
  if (piVar1 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,uVar2,uVar3,param_13,param_14,param_15,
                   param_16,in_stack_ffffffe8);
    }
  }
  else {
    *(char *)(piVar1 + 5) = (char)*(undefined2 *)(param_9 + 0x14);
    *(char *)((int)piVar1 + 0x15) = (char)((ushort)*(undefined2 *)(param_9 + 0x14) >> 8);
    *(char *)((int)piVar1 + 0x16) = (char)*(undefined2 *)(param_9 + 0x16);
    *(char *)((int)piVar1 + 0x17) = (char)((ushort)*(undefined2 *)(param_9 + 0x16) >> 8);
    *(char *)(piVar1 + 6) = (char)param_10;
    *(char *)((int)piVar1 + 0x19) = (char)((uint)param_10 >> 8);
    *(char *)((int)piVar1 + 0x1a) = (char)param_11;
    *(char *)((int)piVar1 + 0x1b) = (char)((uint)param_11 >> 8);
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(param_9 + 0x10),0,(uint)piVar1,param_10 >> 8,param_13,param_14,
                 param_15,param_16);
  }
  return;
}
