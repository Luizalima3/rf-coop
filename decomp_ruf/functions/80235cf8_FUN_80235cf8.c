// ===== 80235cf8 FUN_80235cf8 =====

bool FUN_80235cf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  uint uVar1;
  bool bVar4;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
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
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar2 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x27;
    *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
    uVar3 = FUN_802302b4();
    iVar2 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
    uVar5 = extraout_f1_00;
    FUN_8022c2d8();
    bVar4 = FUN_8023bff4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80235ed8)
    ;
  }
  else {
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar2 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x10;
    *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
    uVar3 = FUN_802302b4();
    iVar2 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
    uVar5 = extraout_f1;
    FUN_8022c2d8();
    bVar4 = FUN_8023bcf8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                         FUN_80235fac);
  }
  return bVar4;
}
