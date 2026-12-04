// ===== 80268fb4 FUN_80268fb4 =====

int FUN_80268fb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint local_38;
  uint local_34;
  undefined4 auStack_30 [7];
  
  puVar2 = DAT_805027cc;
  uVar1 = DAT_805027c4;
  if ((((DAT_805027c4 == 0xd1) || (DAT_805027c4 == 0xd0)) || (DAT_805027c4 == 0xd2)) ||
     ((DAT_805027c4 == 0xd3 || (DAT_805027c4 == 0xd4)))) {
    if (DAT_805027c4 == 0xd2) {
      iVar4 = FUN_80268518(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_805027c8,(char)DAT_805027cc,DAT_805027d0,&local_34,param_13,param_14,
                           param_15,param_16);
      if ((local_34 == 0) && (iVar4 != 0)) {
        local_34 = 1;
      }
      DAT_805027c4 = local_34;
    }
    else if (DAT_805027c4 == 0xd3) {
      iVar4 = FUN_80268430(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_805027c8,&local_34,param_11,param_12,param_13,param_14,param_15,
                           param_16);
      if ((local_34 == 0) && (iVar4 != 0)) {
        local_34 = 1;
      }
      DAT_805027c4 = local_34;
    }
    else if (DAT_805027c4 == 0xd4) {
      local_38 = *DAT_805027cc;
      iVar4 = FUN_80268320(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_805027c8,&local_38,(char)DAT_805027d0,&local_34,local_38,param_14,
                           param_15,param_16);
      if ((local_34 == 0) && (iVar4 != 0)) {
        local_34 = 1;
      }
      DAT_805027c4 = local_34;
      *DAT_805027cc = local_38;
    }
    else {
      uVar3 = countLeadingZeros(0xd1 - DAT_805027c4);
      iVar4 = FUN_802687b4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)DAT_805027c8,(int)DAT_805027d0,DAT_805027cc,&local_34,1,uVar3 >> 5,
                           param_15,param_16);
      if ((local_34 == 0) && (iVar4 != 0)) {
        local_34 = 1;
      }
      DAT_805027c4 = local_34;
      if (uVar1 == 0xd1) {
        FUN_80268a84((uint)DAT_805027d0,*puVar2);
      }
    }
    DAT_80502838 = DAT_80502838 + 4;
  }
  else {
    FUN_802662d4(auStack_30,4);
    FUN_802662ec((int)auStack_30);
    iVar4 = 0;
  }
  return iVar4;
}
