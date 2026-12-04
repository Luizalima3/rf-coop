// ===== 802de3d4 FUN_802de3d4 =====

int FUN_802de3d4(uint param_1,int *param_2)

{
  int iVar1;
  int aiStack_120 [52];
  int *piStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  
  piStack_50 = aiStack_120;
  if ((DAT_80570f00 < 0) || (param_2 == (int *)0x0)) {
    return -0x3f9;
  }
  if ((param_1 & 0x1f) != 0) {
    return -0x3f9;
  }
  if (param_1 == 0) {
    uStack_4c = 4;
    iVar1 = FUN_802701f8(DAT_80570f00,0x39,0,1,(int)&piStack_50);
    if (iVar1 == 0) {
      *param_2 = aiStack_120[0];
      return 0;
    }
    return iVar1;
  }
  aiStack_120[0] = *param_2;
  if (aiStack_120[0] == 0) {
    return -0x3f9;
  }
  uStack_4c = 4;
  iStack_44 = *param_2;
  uStack_48 = param_1;
  iVar1 = FUN_802701f8(DAT_80570f00,0x3a,1,1,(int)&piStack_50);
  return iVar1;
}
