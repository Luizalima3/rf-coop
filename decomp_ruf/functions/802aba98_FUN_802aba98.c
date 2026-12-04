// ===== 802aba98 FUN_802aba98 =====

void FUN_802aba98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined *param_12,
                 undefined *param_13,undefined *param_14,uint param_15,uint param_16)

{
  int iVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  puVar3 = param_12;
  puVar4 = param_13;
  uVar5 = extraout_f1;
  puVar2 = FUN_802acd40(iVar1,(uint)uVar6);
  if (3 < DAT_8054161c) {
    puVar3 = param_11;
    puVar4 = param_12;
    param_14 = param_13;
    uVar5 = FUN_8028ccb4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                         s_PORT_ParNegCnf_dlci__d_mtu__d_cl_80396c90,(uint)uVar6,param_11,param_12,
                         param_13,param_15,param_16,in_stack_ffffffe8);
  }
  if (puVar2 != (undefined1 *)0x0) {
    if (*(char *)(iVar1 + 0x72) == '\0') {
      if (param_12 == (undefined *)0xe0) {
        *(undefined1 *)(iVar1 + 0x72) = 2;
      }
      else {
        *(undefined1 *)(iVar1 + 0x72) = 1;
      }
    }
    if ((undefined *)(uint)*(ushort *)(puVar2 + 0x12) < param_11) {
      param_11 = (undefined *)(uint)*(ushort *)(puVar2 + 0x12);
    }
    *(short *)(puVar2 + 0x12) = (short)param_11;
    *(short *)(puVar2 + 0x14) = (short)param_11;
    if ((*(char *)(iVar1 + 0x72) == '\x02') &&
       (*(short *)(puVar2 + 0x98) = (short)param_13, param_13 == (undefined *)0x0)) {
      puVar2[0x24] = 1;
    }
    if (puVar2[2] == '\x01') {
      FUN_802af804(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                   (uint)(byte)puVar2[0xd],(uint)*(ushort *)(puVar2 + 0x12),puVar3,puVar4,
                   (uint)param_14,param_15,param_16);
    }
  }
  FUN_80255a54();
  return;
}
