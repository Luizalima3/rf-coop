// ===== 8029e04c FUN_8029e04c =====

uint FUN_8029e04c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,byte *param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  bool bVar2;
  uint uVar1;
  
  if (param_9 == 0xc14) {
    uVar1 = FUN_802964b4((char *)param_10);
    return uVar1;
  }
  if ((int)param_9 < 0xc14) {
    if (param_9 == 0xc05) {
      uVar1 = FUN_80298250(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                           param_10,param_11,0xc05,param_13,param_14,param_15,param_16);
      return uVar1;
    }
    if ((int)param_9 < 0xc05) {
      if (param_9 == 0x80c) {
        uVar1 = FUN_80293bd8((char *)param_10);
        return uVar1;
      }
      if ((int)param_9 < 0x80c) {
        if (param_9 == 0x402) {
          uVar1 = FUN_802986e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
          return uVar1;
        }
      }
      else if (param_9 == 0xc03) {
        uVar1 = FUN_80295bb8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xc03,
                             param_10,param_11,0xc03,param_13,param_14,param_15,param_16);
        return uVar1;
      }
    }
    else {
      if (param_9 == 0xc11) {
        uVar1 = FUN_80296c98(param_10);
        return uVar1;
      }
      if ((int)param_9 < 0xc11) {
        if (param_9 == 0xc0d) {
          uVar1 = FUN_80296c1c(param_10);
          return uVar1;
        }
      }
      else if ((int)param_9 < 0xc13) {
        uVar1 = FUN_80296cf4(param_10);
        return uVar1;
      }
    }
  }
  else {
    if (param_9 == 0x1009) {
      uVar1 = FUN_80296580((char *)param_10);
      return uVar1;
    }
    if ((int)param_9 < 0x1009) {
      if (param_9 == 0x1003) {
        uVar1 = FUN_80295f00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar1;
      }
      if ((int)param_9 < 0x1003) {
        if (param_9 == 0x1001) {
          bVar2 = FUN_80295e44((char *)param_10);
          return (uint)bVar2;
        }
      }
      else if (param_9 == 0x1005) {
        uVar1 = FUN_80295d7c((char *)param_10);
        return uVar1;
      }
    }
    else if (param_9 != 0x1404) {
      if ((int)param_9 < 0x1404) {
        if (0x1402 < (int)param_9) {
          uVar1 = FUN_80294ac0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (char *)param_10);
          return uVar1;
        }
      }
      else if ((int)param_9 < 0x1406) {
        uVar1 = FUN_802949a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (char *)param_10);
        return uVar1;
      }
    }
  }
  if ((param_9 & 0xfc00) == 0xfc00) {
    uVar1 = FUN_802967c8((uint)param_10,(short)param_9,param_11);
    return uVar1;
  }
  return param_9 & 0xfc00;
}
