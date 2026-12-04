// ===== 80292040 FUN_80292040 =====

void FUN_80292040(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined1 auStackY_1c [4];
  undefined2 in_stack_ffffffea;
  uint uVar6;
  
  bVar1 = *(byte *)(param_10 + 8);
  uVar6 = (uint)CONCAT12(*(undefined1 *)(param_9 + 0x16),in_stack_ffffffea);
  uVar3 = (uint)*(ushort *)(param_10 + 0xc);
  uVar4 = (uint)*(byte *)(param_10 + 10);
  puVar5 = *(ushort **)(param_10 + 0x10);
  uVar2 = FUN_802a312c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint)*(byte *)(param_9 + 0x16),(uint)*(byte *)(param_10 + 8),
                       (uint)*(byte *)(param_10 + 9),uVar3,uVar4,puVar5,in_r9,in_r10);
  if ((uVar2 & 0xff) != 0) {
    if (DAT_80571b80 != 0) {
      FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x500,
                   s_HID_HostWriteDev_Error__d_80392ed0,uVar2 & 0xff,uVar3,uVar4,puVar5,in_r9,in_r10
                   ,uVar6);
    }
    if ((*(char *)(param_10 + 8) != '\x01') && (*(char *)(param_10 + 8) != '\n')) {
      (*DAT_8053d94c)(bVar1,auStackY_1c + 4);
      return;
    }
    if (*(char *)(param_10 + 9) == '\x05') {
      (*DAT_8053d94c)(0xd,auStackY_1c + 4);
      return;
    }
    return;
  }
  uVar2 = (uint)*(byte *)(param_10 + 8);
  if (uVar2 == 10) {
LAB_80292150:
    if (*(char *)(param_10 + 9) == '\x05') {
      *(undefined1 *)(param_9 + 0x17) = 1;
    }
  }
  else {
    if (uVar2 < 10) {
      if (uVar2 == 1) goto LAB_80292150;
      if ((uVar2 != 0) && (3 < uVar2)) {
        *(ushort *)(param_9 + 0x10) = (ushort)bVar1;
        goto LAB_80292184;
      }
    }
    if (4 < DAT_80571b80) {
      FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                   s_bta_hh_write_dev_act___cmd_type___80392eec,uVar2,uVar3,uVar4,puVar5,in_r9,
                   in_r10,uVar6);
    }
  }
LAB_80292184:
  if (*(char *)(param_10 + 8) == '\x01') {
    if (*(char *)(param_10 + 9) == '\x03') {
      FUN_8028d530(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
    }
    else if (*(char *)(param_10 + 9) == '\x04') {
      FUN_8028d598(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
    }
  }
  else {
    FUN_8028d598(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
    FUN_8028d564(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
  }
  return;
}
