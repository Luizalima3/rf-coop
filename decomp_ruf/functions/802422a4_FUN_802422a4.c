// ===== 802422a4 FUN_802422a4 =====

undefined4
FUN_802422a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined4 in_stack_fffffff8;
  
  if (DAT_80571798 == 0) {
    uVar7 = FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         DAT_80570b40,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                         ,in_stack_fffffff8);
    iVar4 = DAT_80571778;
    bVar3 = -1 < DAT_80571778;
    if (DAT_80571778 != 0) {
      bVar1 = DAT_80571778 < 1;
      bVar2 = DAT_80571778 == 1;
      DAT_80571778 = 0;
      if (bVar2) {
        DAT_80570b54 = &LAB_80242518;
      }
      else if (bVar1) {
        if (bVar3) {
          DAT_80570b54 = &LAB_80242400;
        }
      }
      else if (iVar4 < 6) {
        DAT_80570b54 = &LAB_80242630;
      }
      DAT_80570b50 = iVar4;
    }
    DAT_80571798 = 1;
    if (DAT_80571a0c != 0) {
      uVar7 = FUN_8023029c();
      param_14 = (int)((longlong)uVar7 >> 0x30);
      DAT_800030e0 = (short)((ulonglong)uVar7 >> 0x30) +
                     (short)((ulonglong)uVar7 >> 0x20) +
                     (short)uVar7 + (short)((ulonglong)uVar7 >> 0x10) & 0x3fff;
      DAT_8057178c = 0xf0000000;
      uVar7 = extraout_f1;
    }
    uVar5 = (DAT_800030e0 & 0x3fff) << 8;
    DAT_804e6310 = uVar5 | 0x4d000000;
    DAT_804e6314 = uVar5 | 0x4d400000;
    DAT_804e6318 = uVar5 | 0x4d800000;
    DAT_804e631c = uVar5 | 0x4dc00000;
    FUN_802661b0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_804e6318,
                 &DAT_804e6310,DAT_804e6314,0x804e0000,DAT_804e6310,param_14,param_15,param_16);
    FUN_8022d8b8(-0x7fc76bf0);
    uVar6 = FUN_80242090(0xf0000000);
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}
