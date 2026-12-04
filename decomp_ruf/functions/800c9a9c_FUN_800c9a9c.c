// ===== 800c9a9c FUN_800c9a9c =====

undefined4
FUN_800c9a9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,uint *param_11,int param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_28 [36];
  
  if (param_10 == 0xb9) {
    *(undefined4 *)(param_9 + 0x49c) = 6;
    return 0;
  }
  if (param_10 < 0xb9) {
    if (param_10 == 0x5c) {
      puVar1 = FUN_800a4140(*param_11);
      FUN_800c9a44(param_9,(int)puVar1);
      return 0;
    }
    if (0x5b < param_10) {
      if (param_10 == 0x60) {
        *(undefined4 *)(param_9 + 0x49c) = 0;
        return 0;
      }
      if (0x5f < param_10) {
        if (param_10 == 0xa4) {
          *(undefined4 *)(param_9 + 0x49c) = 5;
          return 0;
        }
        return 2;
      }
      if (param_10 == 0x5e) {
        FUN_80079e9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)auStack_28
                     ,*param_11,0x20,param_12,param_13,param_14,param_15,param_16);
        FUN_800c9a44(param_9,(int)auStack_28);
        return 0;
      }
      if (param_10 < 0x5e) {
        iVar2 = thunk_FUN_800cd694(*param_11);
        FUN_800c9a44(param_9,iVar2);
        return 0;
      }
      return 2;
    }
    if (param_10 == 3) {
      return 2;
    }
    if (param_10 < 3) {
      if (param_10 != -2) {
        if (param_10 < -2) {
          return 2;
        }
        if (param_10 < 2) {
          return 2;
        }
        *(undefined4 *)(param_9 + 0x49c) = 2;
        return 0;
      }
    }
    else {
      if (0x5a < param_10) {
        puVar1 = FUN_800a4050(*param_11);
        FUN_800c9a44(param_9,(int)puVar1);
        return 0;
      }
      if (4 < param_10) {
        return 2;
      }
    }
  }
  else {
    if (param_10 == 0x168) {
      *(undefined4 *)(param_9 + 0x49c) = 10;
      return 0;
    }
    if (0x167 < param_10) {
      if (param_10 == 0x21e) {
        *(undefined4 *)(param_9 + 0x49c) = 0xb;
        return 0;
      }
      if (param_10 < 0x21e) {
        if (param_10 == 0x185) {
          *(undefined4 *)(param_9 + 0x49c) = 5;
          *(uint *)(param_9 + 0x4a0) = *param_11;
          return 0;
        }
        return 2;
      }
      if (param_10 < 0x220) {
        *(undefined4 *)(param_9 + 0x49c) = 0xb;
        *(uint *)(param_9 + 0x4a0) = *param_11;
        return 0;
      }
      return 2;
    }
    if (param_10 == 0x152) {
      *(undefined4 *)(param_9 + 0x49c) = 9;
      return 0;
    }
    if (param_10 < 0x152) {
      if (param_10 == 0xd4) {
        *(undefined4 *)(param_9 + 0x49c) = 8;
        return 0;
      }
      return 2;
    }
    if (param_10 != 0x165) {
      return 2;
    }
  }
  FUN_800c9714(param_9,param_10,param_11,param_12);
  return 0;
}
