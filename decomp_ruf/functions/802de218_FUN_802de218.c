// ===== 802de218 FUN_802de218 =====

int FUN_802de218(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int aiStack_100 [44];
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  
  puStack_50 = &uStack_120;
  piStack_48 = aiStack_100;
  if ((DAT_80570f00 < 0) || (param_4 == (int *)0x0)) {
    return -0x3f9;
  }
  if ((param_3 & 0x1f) != 0) {
    return -0x3f9;
  }
  uStack_120 = param_1;
  uStack_11c = param_2;
  if (param_3 == 0) {
    uStack_4c = 8;
    uStack_44 = 4;
    iVar1 = FUN_802701f8(DAT_80570f00,0x12,1,1,(int)&puStack_50);
    if (iVar1 == 0) {
      *param_4 = aiStack_100[0];
      return 0;
    }
    return iVar1;
  }
  aiStack_100[0] = *param_4;
  if (aiStack_100[0] == 0) {
    return -0x3f9;
  }
  uStack_4c = 8;
  uStack_44 = 4;
  iStack_3c = *param_4 * 0xd8;
  uStack_40 = param_3;
  iVar1 = FUN_802701f8(DAT_80570f00,0x13,2,1,(int)&puStack_50);
  return iVar1;
}
