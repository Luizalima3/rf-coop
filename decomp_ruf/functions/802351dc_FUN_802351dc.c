// ===== 802351dc FUN_802351dc =====

void FUN_802351dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  DAT_80571654 = FUN_802351dc;
  if (*(uint *)(DAT_80571648 + 0x3c) < DAT_804e5b48) {
    param_1 = FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_80570adc,0x43b,s_DVDChangeDisk____FST_in_the_new_d_80387020,in_r6,
                           in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
  iVar4 = DAT_804e5b48 << (~DAT_805715f8 & 2);
  uVar5 = DAT_804e5b44 >> DAT_805715f8;
  FUN_8022c2b0();
  if (4 < DAT_805715c0) {
    DAT_805715c0 = 0;
  }
  uVar1 = DAT_805715c0;
  iVar2 = DAT_805715c0 * 0x14;
  *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 1;
  *(uint *)(&DAT_804e5ea0 + iVar2) = uVar5;
  *(uint *)(&DAT_804e5ea4 + uVar1 * 0x14) = iVar4 + 0x1fU & 0xffffffe0;
  uVar3 = FUN_802302b4();
  iVar4 = DAT_805715c0 * 0x14;
  DAT_805715c0 = DAT_805715c0 + 1;
  *(undefined4 *)(&DAT_804e5eac + iVar4) = uVar3;
  uVar6 = extraout_f1;
  FUN_8022c2d8();
  FUN_8023c78c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(uint *)(DAT_80571648 + 0x38),
               (DAT_804e5b48 << (~DAT_805715f8 & 2)) + 0x1f & 0xffffffe0,
               DAT_804e5b44 >> DAT_805715f8,FUN_80235354,DAT_80571648,in_r8,in_r9,in_r10);
  return;
}
