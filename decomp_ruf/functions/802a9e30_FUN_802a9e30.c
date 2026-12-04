// ===== 802a9e30 FUN_802a9e30 =====

void FUN_802a9e30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = 3;
  piVar1 = FUN_802a9ad4((uint)*(ushort *)(param_9 + 0x28),8,3,(char)param_11);
  if (piVar1 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,uVar2,param_11,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    *(undefined1 *)(piVar1 + 5) = 0;
    *(undefined1 *)((int)piVar1 + 0x15) = 0;
    *(char *)((int)piVar1 + 0x16) = (char)param_10;
    *(char *)((int)piVar1 + 0x17) = (char)((uint)param_10 >> 8);
    *(char *)(piVar1 + 6) = (char)param_12;
    *(char *)((int)piVar1 + 0x19) = (char)((uint)param_12 >> 8);
    *(undefined1 *)((int)piVar1 + 0x1a) = 0;
    *(undefined1 *)((int)piVar1 + 0x1b) = 0;
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                 (uint)piVar1,param_10 >> 8,0,param_14,param_15,param_16);
  }
  return;
}
