// ===== 802b1a00 FUN_802b1a00 =====

void FUN_802b1a00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  undefined4 in_stack_fffffff8;
  
  if (*(char *)(*(int *)(param_9 + 0x6c) + 0x72) == '\x02') {
    uVar1 = (uint)*(ushort *)(param_9 + 0x98) + param_10;
    *(short *)(param_9 + 0x98) = (short)uVar1;
    if (3 < DAT_8054161c) {
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_rfc_inc_credit__d_803978b8,uVar1 & 0xffff,uVar1,param_13,param_14,
                             param_15,param_16,in_stack_fffffff8);
    }
    if (*(char *)(param_9 + 0x24) == '\x01') {
      FUN_802ac72c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(undefined4 *)(param_9 + 0x6c),(uint)*(byte *)(param_9 + 0xd),(ushort *)0x1,
                   uVar1,param_13,param_14,param_15,param_16);
    }
  }
  return;
}
