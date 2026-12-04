// ===== 8023dc80 FUN_8023dc80 =====

void FUN_8023dc80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_r4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r28;
  undefined8 uVar8;
  undefined4 in_stack_ffffffd8;
  
  uVar8 = FUN_80255a00();
  if (DAT_805716a0 == 0) {
    FUN_80226610(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570b00,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8
                );
    DAT_805716a0 = 1;
    uVar1 = DAT_cc002002;
    if ((uVar1 & 1) == 0) {
      FUN_8023da70(0);
    }
    DAT_8057174c = 0;
    DAT_805716dc = 0;
    DAT_805716d8 = 0;
    DAT_805716ec = 0;
    DAT_805716e8 = 0;
    DAT_805716d0 = 0;
    DAT_805716e0 = 0;
    DAT_80571748 = 0;
    DAT_80571744 = 0;
    DAT_cc00204e = DAT_80388acc | DAT_80388ace << 10;
    DAT_cc00204c = (ushort)((int)(uint)DAT_80388ace >> 6) | DAT_80388ad0 << 4;
    DAT_cc002052 = DAT_80388ad2 | DAT_80388ad4 << 10;
    DAT_cc002050 = (ushort)((int)(uint)DAT_80388ad4 >> 6) | DAT_80388ad6 << 4;
    DAT_cc002056 = DAT_80388ad8 | DAT_80388ada << 10;
    DAT_cc002054 = (ushort)((int)(uint)DAT_80388ada >> 6) | DAT_80388adc << 4;
    DAT_cc00205a = DAT_80388ade | DAT_80388ae0 << 8;
    DAT_cc002058 = DAT_80388ae2 | DAT_80388ae4 << 8;
    DAT_cc00205e = DAT_80388ae6 | DAT_80388ae8 << 8;
    DAT_cc00205c = DAT_80388aea | DAT_80388aec << 8;
    DAT_cc002062 = DAT_80388aee | DAT_80388af0 << 8;
    DAT_cc002060 = DAT_80388af2 | DAT_80388af4 << 8;
    DAT_cc002066 = DAT_80388af6 | DAT_80388af8 << 8;
    DAT_cc002064 = DAT_80388afa | DAT_80388afc << 8;
    DAT_cc002070 = 0x280;
    iVar3 = FUN_8027504c();
    iVar5 = DAT_800000cc;
    DAT_805716ce = 0;
    DAT_805716cc = (short)(char)iVar3;
    uVar1 = DAT_cc002002;
    FUN_8022c2b0();
    uVar2 = DAT_cc00206c;
    if ((uVar2 & 1) == 1) {
      uVar7 = 2;
    }
    else {
      uVar2 = DAT_cc002002;
      uVar7 = -(uVar2 >> 2 & 1) >> 0x1f;
    }
    FUN_8022c2d8();
    DAT_804e6258 = uVar1 >> 8 & 3;
    if ((iVar5 == 5) || ((iVar5 == 1 && ((uVar1 >> 8 & 3) == 0)))) {
      DAT_804e6258 = 5;
    }
    DAT_804e6254 = uVar7;
    DAT_804e6284 = FUN_8023d958((DAT_804e6258 &
                                ~((int)~(DAT_804e6258 - 3 | 3 - DAT_804e6258) >> 0x1f)) * 4 + uVar7)
    ;
    DAT_80571710 = DAT_804e6258;
    iVar5 = DAT_805716cc + 0x28;
    DAT_804e6238 = 0x50;
    DAT_804e6234 = 0x280;
    DAT_804e6236 = *(short *)(DAT_804e6284 + 2) * 2;
    DAT_804e6230 = 0x28;
    DAT_804e6232 = 0;
    if (iVar5 < 0x51) {
      DAT_804e6238 = (ushort)iVar5 & ~(ushort)(iVar5 >> 0x1f);
    }
    uVar6 = (uint)(short)DAT_805716ce;
    DAT_804e623a = 0;
    uVar7 = countLeadingZeros(DAT_804e6250);
    iVar5 = (uVar7 >> 5) + 1;
    if (0 < (int)uVar6) {
      DAT_804e623a = DAT_805716ce;
    }
    iVar3 = (int)DAT_804e6236 + uVar6 + *(short *)(DAT_804e6284 + 2) * -2;
    uVar7 = (int)DAT_804e6236 + uVar6 + *(short *)(DAT_804e6284 + 2) * -2;
    DAT_804e623c = (DAT_804e6236 + (DAT_805716ce & (short)DAT_805716ce >> 0xf)) -
                   ((ushort)iVar3 &
                   (short)((ushort)((uint)-iVar3 >> 0x10) & ~(ushort)((uint)iVar3 >> 0x10)) >> 0xf);
    DAT_804e6242 = 0x280;
    DAT_804e623e = DAT_804e6248 - (short)((int)(uVar6 & (int)uVar6 >> 0x1f) / iVar5);
    DAT_804e6240 = (DAT_804e624c + (short)((int)(uVar6 & (int)uVar6 >> 0x1f) / iVar5)) -
                   (short)((int)(uVar7 & (int)(-uVar7 & ~uVar7) >> 0x1f) / iVar5);
    DAT_804e6244 = *(short *)(DAT_804e6284 + 2) << 1;
    DAT_804e6246 = 0;
    DAT_804e6248 = 0;
    DAT_804e624a = 0x280;
    DAT_804e624c = *(short *)(DAT_804e6284 + 2) << 1;
    DAT_804e6250 = 0;
    DAT_804e625c = 0x28;
    DAT_804e625d = 0x28;
    DAT_804e625e = 0x28;
    DAT_804e626c = 0;
    DAT_804e6270 = 1;
    DAT_804e6274 = 0;
    DAT_804e61ba = uVar1;
    DAT_80571714 = DAT_804e6284;
    FUN_8022efd4((undefined4 *)&DAT_80571728);
    uVar1 = DAT_cc002030;
    DAT_cc002030 = uVar1 & 0x7fff;
    uVar1 = DAT_cc002034;
    DAT_cc002034 = uVar1 & 0x7fff;
    DAT_80571720 = 0;
    DAT_8057171c = 0;
    FUN_8022c2fc(0x18,FUN_8023d0c0);
    FUN_8022c6c0(0x80);
    FUN_8022d8b8(-0x7fc77448);
    FUN_8022c2b0();
    switch(DAT_80571710) {
    case 0:
    case 3:
    case 6:
    case 7:
    case 8:
      unaff_r28 = 0;
      break;
    case 1:
    case 4:
      unaff_r28 = 1;
      break;
    case 2:
    case 5:
      unaff_r28 = DAT_80571710;
    }
    FUN_8022c2d8();
    if (unaff_r28 == 1) {
      DAT_805716b0 = 15000;
      DAT_805716b4 = 15000;
      DAT_805716b8 = 90000;
    }
    else {
      DAT_805716b0 = 18000;
      DAT_805716b4 = 18000;
      DAT_805716b8 = 0x1a5e0;
    }
    DAT_805716bc = 0;
    DAT_805716c0 = 0;
    DAT_80571738 = 0;
    DAT_805716ac = 1;
    DAT_805716c4 = 0;
    cVar4 = FUN_8027518c();
    DAT_80571740 = (uint)(cVar4 != '\0');
    DAT_8057173c = 0;
    FUN_8024160c();
  }
  FUN_80255a4c();
  return;
}
