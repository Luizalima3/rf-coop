// ===== 802de5d8 FUN_802de5d8 =====

undefined4 FUN_802de5d8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  puStack_30 = &uStack_100;
  if ((DAT_80570f00 < 0) || (param_3 == 0)) {
    return 0xfffffc07;
  }
  if ((param_3 & 0x1f) == 0) {
    uStack_2c = 8;
    uStack_24 = 0x1e;
    uStack_100 = param_1;
    uStack_fc = param_2;
    uStack_28 = param_3;
    uVar1 = FUN_802701f8(DAT_80570f00,0x1d,1,1,(int)&puStack_30);
    return uVar1;
  }
  return 0xfffffc07;
}
