// ===== 8004a3dc FUN_8004a3dc =====

void FUN_8004a3dc(void)

{
  uint uVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  if (DAT_803c6254 != '\0') {
    uVar1 = (uint)DAT_803c6244;
    DAT_803c6244 = DAT_803c6244 + 1;
    local_14 = DAT_803c6255;
    local_13 = DAT_803c6256;
    local_12 = DAT_803c6257;
    local_11 = DAT_803c6258;
    FUN_80253524(1,(uint *)&local_14);
    local_18 = DAT_803c6259;
    local_17 = DAT_803c625a;
    local_16 = DAT_803c625b;
    local_15 = DAT_803c625c;
    FUN_80253524(2,(uint *)&local_18);
    FUN_802533f4(uVar1,0xf,0,2,4);
    FUN_80253434(uVar1,7,0,1,7);
    FUN_80253474(uVar1,0,0,2,1,0);
    FUN_802534cc(uVar1,0,0,2,1,0);
    FUN_80253860(uVar1,0xff,0xff,4);
  }
  return;
}
