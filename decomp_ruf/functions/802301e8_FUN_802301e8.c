// ===== 802301e8 FUN_802301e8 =====

void FUN_802301e8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r4;
  int aiStack_48 [14];
  
  FUN_8022c2b0();
  iVar1 = DAT_800000e4;
  if (DAT_800000e4 == 0) {
    FUN_8022c2d8();
  }
  else {
    FUN_8022671c(aiStack_48);
    FUN_80226e04((int)aiStack_48,iVar1);
    FUN_80226e98((int)aiStack_48,iVar1);
    FUN_8022697c(aiStack_48,extraout_r4,param_1,param_2,FUN_802301c4);
    FUN_8022fe50(iVar1);
    FUN_80226a70(aiStack_48);
    FUN_8022c2d8();
  }
  return;
}
