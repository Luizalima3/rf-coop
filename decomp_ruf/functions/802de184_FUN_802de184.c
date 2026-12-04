// ===== 802de184 FUN_802de184 =====

undefined4 FUN_802de184(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  puStack_30 = &uStack_100;
  if (DAT_80570f00 < 0) {
    uVar1 = 0xfffffc07;
  }
  else if ((param_3 & 0x1f) == 0) {
    uStack_2c = 8;
    uStack_24 = 0xd8;
    uStack_100 = param_1;
    uStack_fc = param_2;
    uStack_28 = param_3;
    uVar1 = FUN_802702d4(DAT_80570f00,8,2,0,(int)&puStack_30);
    DAT_80570f00 = -1;
  }
  else {
    uVar1 = 0xfffffc07;
  }
  return uVar1;
}
