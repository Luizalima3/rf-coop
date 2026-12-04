// ===== 802aab34 FUN_802aab34 =====

void FUN_802aab34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_r30;
  
  uVar2 = 0xb;
  piVar1 = FUN_802a9ad4((uint)*(ushort *)(param_9 + 0x28),4,0xb,(char)param_10);
  if (piVar1 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,uVar2,param_10,param_13,param_14,
                   param_15,param_16,unaff_r30);
    }
  }
  else {
    *(char *)(piVar1 + 5) = (char)param_11;
    *(char *)((int)piVar1 + 0x15) = (char)((uint)param_11 >> 8);
    *(undefined1 *)((int)piVar1 + 0x16) = 1;
    *(undefined1 *)((int)piVar1 + 0x17) = 0;
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                 (uint)piVar1,1,param_13,param_14,param_15,param_16);
  }
  return;
}
