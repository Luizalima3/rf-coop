// ===== 802de670 FUN_802de670 =====

int FUN_802de670(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  
  if ((DAT_80570f00 < 0) || (param_1 == (undefined4 *)0x0)) {
    iVar1 = -0x3f9;
  }
  else {
    puStack_50 = &uStack_120;
    uStack_4c = 8;
    iVar1 = FUN_802701f8(DAT_80570f00,0x20,0,1,(int)&puStack_50);
    if (iVar1 == 0) {
      param_1[1] = uStack_11c;
      *param_1 = uStack_120;
    }
  }
  return iVar1;
}
