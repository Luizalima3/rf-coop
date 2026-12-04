// ===== 802318c8 FUN_802318c8 =====

void FUN_802318c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_f1;
  undefined1 auStackY_1c [4];
  byte bVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = FUN_802253dc(auStackY_1c + 4);
  bVar3 = (byte)((uint)in_stack_ffffffe8 >> 0x10);
  if ((4 < bVar3) && (bVar3 != 9)) {
    iVar1 = FUN_8023197c();
    if (iVar1 != 0) {
      if (iVar1 < 0) {
        uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_Failed_to_register_network_shutd_80386ab8,iVar1,param_11,param_12,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      iVar1 = FUN_80231ac8();
      if (iVar1 < 0) {
        FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_Failed_to_suspend_the_WiiConnect_80386aec,iVar1,param_11,param_12,param_13,
                     param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
    if ((DAT_80571448 == 0) && (iVar1 = FUN_80231a34(0), iVar1 != 0)) {
      FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_Failed_to_synchronize_time_with_n_80386b20,iVar1,param_11,param_12,param_13,
                   param_14,param_15,param_16,in_stack_ffffffe8);
    }
  }
  return;
}
