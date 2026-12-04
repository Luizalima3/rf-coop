// ===== 802de330 FUN_802de330 =====

undefined4 FUN_802de330(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint auStack_30 [3];
  undefined4 uStack_24;
  
  if ((DAT_80570f00 < 0) || (param_2 == 0)) {
    return 0xfffffc07;
  }
  if (((param_1 & 0x1f) != 0) || ((param_2 & 0x1f) != 0)) {
    return 0xfffffc07;
  }
  if (param_1 == 0) {
    auStack_30[1] = 0;
  }
  else {
    auStack_30[1] = 0x2a4;
  }
  uStack_24 = 0xd8;
  auStack_30[0] = param_1;
  auStack_30[2] = param_2;
  uVar1 = FUN_802701f8(DAT_80570f00,0x1b,1,1,(int)auStack_30);
  return uVar1;
}
