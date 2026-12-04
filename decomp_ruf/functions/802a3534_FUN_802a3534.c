// ===== 802a3534 FUN_802a3534 =====

undefined4
FUN_802a3534(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar5;
  
  uVar4 = 1;
  uVar3 = 0x280;
  DAT_8054095e = 1;
  DAT_80540960 = 0x280;
  DAT_8054097c = 1;
  DAT_8054097e = 0xffff;
  uVar1 = FUN_802a5574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,
                       &PTR_FUN_80348458,0x280,1,in_r7,in_r8,in_r9,in_r10);
  if ((uVar1 & 0xff) == 0) {
    if (DAT_80540a19 != '\0') {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000,
                   s_HID_Control_Registration_failed_803951c8,uVar3,uVar4,in_r7,in_r8,in_r9,in_r10,
                   unaff_r30);
    }
    uVar3 = 0xe;
  }
  else {
    ppuVar2 = &PTR_FUN_80348458;
    uVar1 = FUN_802a5574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x13,
                         &PTR_FUN_80348458,uVar3,uVar4,in_r7,in_r8,in_r9,in_r10);
    if ((uVar1 & 0xff) == 0) {
      uVar5 = FUN_802a5710(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,
                           ppuVar2,uVar3,uVar4,in_r7,in_r8,in_r9,in_r10);
      if (DAT_80540a19 != '\0') {
        FUN_8028cc54(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000,
                     s_HID_Interrupt_Registration_faile_803951e8,uVar3,uVar4,in_r7,in_r8,in_r9,
                     in_r10,unaff_r30);
      }
      uVar3 = 0xe;
    }
    else {
      uVar3 = 0;
      DAT_80540618 = 0;
      DAT_80540628 = 0;
      DAT_8054064c = 0;
      DAT_8054065c = 0;
      DAT_80540680 = 0;
      DAT_80540690 = 0;
      DAT_805406b4 = 0;
      DAT_805406c4 = 0;
      DAT_805406e8 = 0;
      DAT_805406f8 = 0;
      DAT_8054071c = 0;
      DAT_8054072c = 0;
      DAT_80540750 = 0;
      DAT_80540760 = 0;
      DAT_80540784 = 0;
      DAT_80540794 = 0;
      DAT_805407b8 = 0;
      DAT_805407c8 = 0;
      DAT_805407ec = 0;
      DAT_805407fc = 0;
      DAT_80540820 = 0;
      DAT_80540830 = 0;
      DAT_80540854 = 0;
      DAT_80540864 = 0;
      DAT_80540888 = 0;
      DAT_80540898 = 0;
      DAT_805408bc = 0;
      DAT_805408cc = 0;
      DAT_805408f0 = 0;
      DAT_80540900 = 0;
      DAT_80540924 = 0;
      DAT_80540934 = 0;
    }
  }
  return uVar3;
}
