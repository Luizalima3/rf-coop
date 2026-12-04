// ===== 802b76d4 FUN_802b76d4 =====

void FUN_802b76d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_80255a0c();
  uVar5 = FUN_802b7194(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_CloseDevice_803981c4,(int)uVar6,param_11,param_12,param_13,param_14,
                       param_15,param_16,in_stack_ffffffe8);
  puVar1 = thunk_FUN_80270700(DAT_80570e70,0x80,0x20);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0x80;
    uVar5 = FUN_802b723c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x80,0,param_13,
                         param_14,param_15,param_16,in_stack_ffffffe8);
    FUN_802b723c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_CloseDeviceAsync__Not_enough_mem_803981f0,extraout_r4,uVar3,puVar1,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
  }
  else {
    FUN_8000443c((int)puVar1,0,0x80);
    *puVar1 = (int)uVar6;
    puVar1[2] = param_11;
    puVar1[0xd] = 0;
    puVar4 = puVar1;
    iVar2 = FUN_8026f718((int)((ulonglong)uVar6 >> 0x20),-0x7fd48c18,puVar1);
    uVar5 = FUN_802b7194(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_CloseDevice_returned___d_803981d4,iVar2,puVar4,param_12,param_13,param_14
                         ,param_15,param_16,in_stack_ffffffe8);
    if (((iVar2 < 0) && (puVar1 != (undefined4 *)0x0)) &&
       (iVar2 = FUN_80270908(DAT_80570e70,(uint)puVar1), iVar2 < 0)) {
      FUN_802b723c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar1,iVar2,param_13,
                   param_14,param_15,param_16,in_stack_ffffffe8);
    }
  }
  FUN_80255a58();
  return;
}
