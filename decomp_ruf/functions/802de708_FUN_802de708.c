// ===== 802de708 FUN_802de708 =====

undefined4 FUN_802de708(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int aiStack_100 [44];
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  
  puStack_50 = &uStack_120;
  piStack_40 = aiStack_100;
  if (DAT_80570f00 < 0) {
    uVar1 = 0xfffffc07;
  }
  else if ((param_3 & 0x1f) == 0) {
    uStack_4c = 8;
    if (param_3 == 0) {
      uStack_48 = 0;
      iStack_44 = 0;
    }
    else {
      iStack_44 = *param_4 << 3;
      aiStack_100[0] = *param_4;
      uStack_48 = param_3;
    }
    uStack_3c = 4;
    uStack_120 = param_1;
    uStack_11c = param_2;
    uVar1 = FUN_802701f8(DAT_80570f00,0x16,1,2,(int)&puStack_50);
    *param_4 = aiStack_100[0];
  }
  else {
    uVar1 = 0xfffffc07;
  }
  return uVar1;
}
