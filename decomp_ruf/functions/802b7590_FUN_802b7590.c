// ===== 802b7590 FUN_802b7590 =====

void FUN_802b7590(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_ffffffe8;
  
  uVar7 = FUN_80255a08();
  puVar5 = (undefined4 *)0x0;
  uVar6 = extraout_f1;
  if (param_12 != (int *)0x0) {
    puVar5 = thunk_FUN_80270700(DAT_80570e70,0x80,0x20);
    if (puVar5 == (undefined4 *)0x0) {
      uVar2 = 0x80;
      puVar4 = puVar5;
      uVar6 = FUN_802b723c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_iosAllocAligned__d___u__failed____80398104,DAT_80570e70,0x80,0,param_13
                           ,param_14,param_15,param_16,in_stack_ffffffe8);
      uVar6 = FUN_802b723c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_OpenDeviceIds__Not_enough_memory_80398128,extraout_r4,uVar2,puVar4,
                           param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    else {
      FUN_8000443c((int)puVar5,0,0x80);
      pcVar3 = s__dev_usb__s__x__x_8039814c;
      uVar6 = FUN_8025b8bc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)(puVar5 + 0x10),(char *)0x40,s__dev_usb__s__x__x_8039814c,
                           (int)((ulonglong)uVar7 >> 0x20),(int)uVar7,param_11,param_15,param_16,
                           in_stack_ffffffe8);
      uVar6 = FUN_802b7194(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_OpenDevice____s_80398160,puVar5 + 0x10,pcVar3,
                           (int)((ulonglong)uVar7 >> 0x20),(int)uVar7,param_11,param_15,param_16,
                           in_stack_ffffffe8);
      iVar1 = FUN_8026f5f8((char *)(puVar5 + 0x10),0);
      param_13 = (undefined4)uVar7;
      uVar6 = FUN_802b7194(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_OpenDevice_returned___d_80398174,iVar1,pcVar3,
                           (int)((ulonglong)uVar7 >> 0x20),param_13,param_11,param_15,param_16,
                           in_stack_ffffffe8);
      *param_12 = iVar1;
      param_14 = param_11;
    }
  }
  if ((puVar5 != (undefined4 *)0x0) && (iVar1 = FUN_80270908(DAT_80570e70,(uint)puVar5), iVar1 < 0))
  {
    FUN_802b723c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_iosFree__d__0x_x__failed___d_803980b8,DAT_80570e70,puVar5,iVar1,param_13,param_14
                 ,param_15,param_16,in_stack_ffffffe8);
  }
  FUN_80255a54();
  return;
}
