// ===== 80041468 FUN_80041468 =====

void FUN_80041468(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  iVar1 = FUN_80045e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    uVar4 = 0xffffff;
    uVar3 = (uint)DAT_8034f81b;
    uVar5 = FUN_80044e78(DAT_8034f818,DAT_8034f819,DAT_8034f81a,DAT_8034f81b,0xffffff);
    FUN_800470a8(0x803bf0c0);
    FUN_800470f0(0x803bf0d0);
    DAT_8034f7e0 = (uint)*(ushort *)(DAT_8034f7f4 + 4) - DAT_803bf0c0 >> 1;
    DAT_8034f7e4 = (uint)*(ushort *)(DAT_8034f7f4 + 6) - DAT_803bf0c4 >> 1;
    uVar2 = FUN_80046208();
    if (DAT_8034f7f0 < uVar2) {
      FUN_802285e4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_nsMovie_cpp_80335be8,0x16f,s_NOT_ENOUGH_MEMORY_SIZE_FOR_MOVIE_80335c61,uVar3,
                   uVar4,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    uVar5 = FUN_80046330();
    if (DAT_803bf0dc == 1) {
      DAT_8034f7e8 = 0;
    }
    else {
      uVar2 = FUN_802302b4();
      DAT_8034f7e8 = uVar2 - (uVar2 / DAT_803bf0dc) * DAT_803bf0dc;
      uVar5 = extraout_f1;
    }
    iVar1 = FUN_80046734(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                         (byte)DAT_8034f800,DAT_8034f7e8,uVar3,uVar4,in_r8,in_r9,in_r10);
    if (iVar1 == 0) {
      FUN_802285e4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_nsMovie_cpp_80335be8,0x17c,s_Failed_to_prepare_80335c87,uVar3,uVar4,in_r8,in_r9
                   ,in_r10,in_stack_ffffffe8);
    }
    DAT_8034f808 = 4;
    FUN_800415d0();
  }
  return;
}
