// ===== 80295830 FUN_80295830 =====

undefined4
FUN_80295830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,uint param_10)

{
  uint uVar1;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  
  if (2 < DAT_80540118) {
    FUN_8028ccb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_SetAfhChannels_first___d___d_80393a50,param_9,(uint)DAT_80540115,param_10,
                 (uint)DAT_80540116,in_r9,in_r10,unaff_r30);
  }
  if ((((DAT_8053df9d & 8) == 0) && ((DAT_8053df9c & 0x10) == 0)) && ((DAT_8053df9d & 0x10) == 0)) {
    return 4;
  }
  if ((DAT_80540115 != param_9) || (DAT_80540116 != param_10)) {
    uVar1 = FUN_802a1ca4(param_9,param_10);
    if ((uVar1 & 0xff) == 0) {
      return 3;
    }
    DAT_80540115 = (byte)param_9;
    DAT_80540116 = (byte)param_10;
  }
  return 0;
}
