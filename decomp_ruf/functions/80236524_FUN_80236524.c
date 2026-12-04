// ===== 80236524 FUN_80236524 =====

bool FUN_80236524(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  uint uVar1;
  bool bVar4;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 - 1) * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
  }
  else if (param_9 == 0x20) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
  }
  else if ((param_9 & 1) == 0) {
    uVar5 = FUN_80234fd0(0x27,0,0);
    bVar4 = FUN_8023bff4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
  }
  else {
    DAT_805715d8 = 0;
    DAT_80571610 = &DAT_804e5c20;
    FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar2 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x21;
    *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0x10008;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
    uVar3 = FUN_802302b4();
    iVar2 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
    uVar5 = extraout_f1;
    FUN_8022c2d8();
    bVar4 = FUN_8023bb64(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c40,
                         0x20,0x10008,FUN_802366c4);
  }
  return bVar4;
}
