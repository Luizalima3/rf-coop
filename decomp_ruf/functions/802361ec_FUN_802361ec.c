// ===== 802361ec FUN_802361ec =====

bool FUN_802361ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  
  if (DAT_80571644 == 3) {
    DAT_805715f0 = 0;
    iVar2 = FUN_8023a600(&DAT_804e5c00,*(char **)(DAT_80571650 + 0x24));
    if (iVar2 == 0) {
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
      uVar5 = extraout_f1_00;
      FUN_8022c2d8();
      bVar4 = FUN_8023bcf8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                           FUN_80236e28);
    }
    else {
      uVar5 = FUN_80004338(DAT_8057164c,0x804e5c00,0x20);
      *(undefined4 *)(DAT_80571650 + 0xc) = 1;
      FUN_8022770c(0x804e5b40,0x20);
      DAT_805715d8 = 0;
      FUN_8023cdc0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar2 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x21;
      *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0x10000;
      *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
      uVar3 = FUN_802302b4();
      iVar2 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
      uVar5 = extraout_f1;
      FUN_8022c2d8();
      bVar4 = FUN_8023bb64(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c20,
                           0x20,0x10000,FUN_80236524);
    }
  }
  else {
    iVar2 = FUN_802592d8(-0x7fb1a400,DAT_8057164c,0x20);
    if (iVar2 == 0) {
      DAT_805715d8 = 0;
      FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar2 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x21;
      *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0x10000;
      *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
      uVar3 = FUN_802302b4();
      iVar2 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
      uVar5 = extraout_f1_02;
      FUN_8022c2d8();
      bVar4 = FUN_8023bb64(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c20,
                           0x20,0x10000,FUN_80236524);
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
      uVar5 = extraout_f1_01;
      FUN_8022c2d8();
      bVar4 = FUN_8023bcf8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                           FUN_80236e28);
    }
  }
  return bVar4;
}
