// ===== 8004a5fc FUN_8004a5fc =====

void FUN_8004a5fc(void)

{
  uint uVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (DAT_803c625d != '\0') {
    uVar1 = (uint)DAT_803c6244;
    DAT_803c6244 = DAT_803c6244 + 1;
    local_18 = DAT_803c625e;
    local_17 = DAT_803c625f;
    local_16 = DAT_803c6260;
    local_15 = DAT_803c6261;
    FUN_802535e8(2,(uint *)&local_18);
    FUN_80253644(uVar1,0xe);
    FUN_80253694(uVar1,0x1e);
    if (uVar1 == 0) {
      FUN_802533f4(0,0xf,10,0xe,0xf);
      FUN_80253434(0,7,5,6,7);
    }
    else {
      FUN_802533f4(uVar1,0xf,0,0xe,0xf);
      FUN_80253434(uVar1,7,0,6,7);
    }
    FUN_80253474(uVar1,0,0,2,1,0);
    FUN_802534cc(uVar1,0,0,2,1,0);
    FUN_80253860(uVar1,0xff,0xff,4);
  }
  return;
}
