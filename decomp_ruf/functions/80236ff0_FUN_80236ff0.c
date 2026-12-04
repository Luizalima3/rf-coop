// ===== 80236ff0 FUN_80236ff0 =====

uint FUN_80236ff0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar2;
  uint uVar1;
  undefined8 uVar3;
  undefined4 in_stack_fffffff8;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 + -1) * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    uVar1 = (uint)bVar2;
  }
  else if (param_9 == 0x20) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    uVar1 = (uint)bVar2;
  }
  else if ((param_9 & 1) == 0) {
    uVar3 = FUN_80234fd0(0x27,0,0);
    bVar2 = FUN_8023bff4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    uVar1 = (uint)bVar2;
  }
  else {
    DAT_805715d8 = 0;
    DAT_80571654 = FUN_802351dc;
    if (*(uint *)(DAT_80571648 + 0x3c) < DAT_804e5b48) {
      param_1 = FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_80570adc,0x43b,s_DVDChangeDisk____FST_in_the_new_d_80387020,
                             param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
    }
    FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    uVar3 = FUN_80234fd0(1,DAT_804e5b44 >> DAT_805715f8,
                         (DAT_804e5b48 << (~DAT_805715f8 & 2)) + 0x1f & 0xffffffe0);
    uVar1 = FUN_8023c78c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(uint *)(DAT_80571648 + 0x38),
                         (DAT_804e5b48 << (~DAT_805715f8 & 2)) + 0x1f & 0xffffffe0,
                         DAT_804e5b44 >> DAT_805715f8,FUN_80235354,DAT_80571648,param_14,param_15,
                         param_16);
  }
  return uVar1;
}
