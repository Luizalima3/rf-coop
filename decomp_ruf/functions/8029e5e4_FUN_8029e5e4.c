// ===== 8029e5e4 FUN_8029e5e4 =====

void FUN_8029e5e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 uint param_13,uint param_14,uint param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  byte abStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  DAT_8053d4b0 = 1;
  iVar1 = FUN_8028a9f8((int *)&DAT_8053d4a0);
  if (iVar1 == 0) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x70001,
                 s_Cmd_timeout__no_cmd_in_queue_80394c50,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
    return;
  }
  uVar2 = FUN_8028ab80(-0x7fac2b60);
  if ((uVar2 & 0xff) == 0) {
    param_1 = FUN_8028d220((int *)&DAT_8053d47c,0x3c,8);
  }
  iVar3 = iVar1 + (uint)*(ushort *)(iVar1 + 4);
  uVar2 = (uint)CONCAT11(*(undefined1 *)(iVar3 + 9),*(undefined1 *)(iVar3 + 8));
  uVar4 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x70001,
                       s_BTU_HCI_command_timeout___cmd_op_80394c70,uVar2,param_12,param_13,param_14,
                       param_15,param_16,in_stack_ffffffe8);
  if (uVar2 != 0x419) {
    if (0x418 < uVar2) {
      if (uVar2 != 0x802) {
        if (uVar2 < 0x802) {
          if (0x800 < uVar2) goto LAB_8029e6dc;
        }
        else if (uVar2 < 0x807) goto LAB_8029e6dc;
      }
      goto LAB_8029e6f0;
    }
    if (uVar2 != 0x401) {
      if (uVar2 < 0x401) {
        if (uVar2 == 0xd) goto LAB_8029e6dc;
      }
      else if (uVar2 == 0x405) goto LAB_8029e6dc;
LAB_8029e6f0:
      FUN_8029e04c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                   abStackY_1c + 4,1,param_12,param_13,param_14,param_15,param_16);
      goto LAB_8029e708;
    }
  }
LAB_8029e6dc:
  FUN_8029e2bc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,0x1f,iVar3 + 10,
               param_12,param_13,param_14,param_15,param_16);
LAB_8029e708:
  FUN_8028a35c(iVar1);
  FUN_80296ee8();
  FUN_8029db78((undefined2 *)0x0);
  return;
}
