// ===== 802925c4 FUN_802925c4 =====

void FUN_802925c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined1 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = param_11;
  piVar1 = FUN_8028a0d4(0x10);
  if (piVar1 == (int *)0x0) {
    if (DAT_80571b80 != '\0') {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x500,
                   s_No_resource_to_send_HID_host_Con_80393060,uVar2,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    FUN_8000443c((int)piVar1,0,0x10);
    *(undefined2 *)piVar1 = 0x1700;
    *(undefined2 *)((int)piVar1 + 6) = 0xff;
    *(char *)((int)piVar1 + 0xe) = (char)param_11;
    *(undefined1 *)((int)piVar1 + 0xf) = param_10;
    FUN_8028d2a4((undefined1 *)(piVar1 + 2),param_9);
    FUN_8028d750((int)piVar1);
  }
  return;
}
