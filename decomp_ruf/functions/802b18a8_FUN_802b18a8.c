// ===== 802b18a8 FUN_802b18a8 =====

void FUN_802b18a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 in_stack_ffffffe8;
  
  piVar1 = *(int **)(param_9 + 0x6c);
  if (4 < DAT_8054161c) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90004,
                           s_rfc_port_closed_803978a8,param_11,param_12,param_13,param_14,param_15,
                           param_16,in_stack_ffffffe8);
  }
  if (3 < DAT_8054161c) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                 s_rfc_port_timer_stop_80397894,param_11,param_12,param_13,param_14,param_15,
                 param_16,in_stack_ffffffe8);
  }
  uVar3 = FUN_8028d290((int *)(param_9 + 0x70));
  param_9[0x68] = 0;
  if (piVar1 != (int *)0x0) {
    param_11 = 0;
    *(undefined1 *)((int)piVar1 + (byte)param_9[0xd] + 0x24) = 0;
    param_9[0xd] = 0;
    iVar2 = 0x3d;
    do {
      if (*(char *)((int)piVar1 + (param_11 & 0xffff) + 0x24) != '\0') {
        *(undefined1 *)(piVar1 + 0x1d) = 0;
        goto LAB_802b19d8;
      }
      param_11 = param_11 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (*(char *)(piVar1 + 0x1d) == '\0') {
      if (3 < DAT_8054161c) {
        FUN_8028cc6c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                     s_rfc_timer_start___timeout__d_80397850,2,param_12,param_13,param_14,param_15,
                     param_16,in_stack_ffffffe8);
      }
      piVar1[4] = (int)piVar1;
      param_11 = 2;
      uVar3 = FUN_8028d220(piVar1,0xb,2);
    }
    else {
      *(undefined1 *)(piVar1 + 0x1d) = 0;
      param_11 = 0;
      uVar3 = FUN_802ad9f4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                           (ushort *)0x8,(ushort *)0x0,param_12,param_13,param_14,param_15,param_16)
      ;
    }
  }
LAB_802b19d8:
  FUN_802ac954(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x13,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return;
}
