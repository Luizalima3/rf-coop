// ===== 802a3ab8 FUN_802a3ab8 =====

void FUN_802a3ab8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 in_stack_ffffffe8;
  
  uVar1 = *(uint *)(param_9 + 0x10) & 0xff;
  uVar2 = uVar1 * 0x34;
  if ((&DAT_80540628)[uVar2] == '\0') {
    uVar5 = 0;
    (&DAT_8054062c)[uVar1 * 0x1a] = 0;
    (&DAT_8054062e)[uVar1 * 0x1a] = 0;
    *(undefined2 *)(&DAT_80540632 + uVar2) = 0x100;
    (&DAT_80540629)[uVar2] = 1;
    sVar4 = FUN_802a57a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,
                         &DAT_80540619 + uVar2,0,param_12,param_13,param_14,param_15,param_16);
    (&DAT_8054062c)[uVar1 * 0x1a] = sVar4;
    if (sVar4 == 0) {
      if (1 < DAT_80540a19) {
        FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                     s_HID___Originate_failed_8039532c,uVar5,param_12,param_13,param_14,param_15,
                     param_16,in_stack_ffffffe8);
      }
      (*DAT_80540958)(uVar2 / 0xa90,1,0xe,0);
    }
    else {
      (&DAT_80540628)[uVar2] = 1;
    }
  }
  iVar3 = *(int *)(param_9 + 0x10) * 0x34;
  (&DAT_80540624)[iVar3] = (&DAT_80540624)[iVar3] + '\x01';
  (*DAT_80540958)(*(uint *)(param_9 + 0x10) & 0xff,2,
                  (&DAT_80540624)[*(uint *)(param_9 + 0x10) * 0x34],0);
  return;
}
