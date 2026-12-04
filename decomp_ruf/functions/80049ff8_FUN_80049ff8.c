// ===== 80049ff8 FUN_80049ff8 =====

undefined4 FUN_80049ff8(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  uVar1 = DAT_803c62b8;
  uVar2 = DAT_803c62b4;
  if ((int)DAT_803c62b4 < 1) {
    uVar3 = 0;
  }
  else {
    uVar4 = DAT_803c62b4 + 1;
    local_18 = DAT_803c62c4;
    local_17 = DAT_803c62c5;
    local_16 = DAT_803c62c6;
    local_15 = DAT_803c62c7;
    FUN_802535e8(3,(uint *)&local_18);
    if (uVar2 == 0) {
      FUN_802533f4(0,0xf,8,0xe,10);
      FUN_80253434(0,7,7,7,5);
    }
    else {
      FUN_802533f4(uVar2,0xf,8,0xe,0);
      FUN_80253434(uVar2,7,7,7,0);
    }
    FUN_80253474(uVar2,0,0,0,0,0);
    FUN_802534cc(uVar2,0,0,0,0,0);
    FUN_80253644(uVar2,0x1f);
    FUN_80253860(uVar2,uVar1,DAT_803c62bc,4);
    uVar2 = FUN_800499e4((float *)0x0,DAT_803c62c0,*(int *)(&DAT_8034f8e0 + uVar1 * 4));
    FUN_802533f4(uVar4,0xf,8,0xe,0);
    FUN_80253434(uVar4,7,7,7,0);
    FUN_80253474(uVar4,1,0,0,1,0);
    FUN_802534cc(uVar4,0,0,0,1,0);
    FUN_80253644(uVar4,0x1f);
    FUN_80253860(uVar4,uVar2,DAT_803c62bc,0xff);
    FUN_80049fe4();
    uVar3 = 1;
  }
  return uVar3;
}
