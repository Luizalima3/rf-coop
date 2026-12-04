// ===== 8015b454 FUN_8015b454 =====

int FUN_8015b454(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,uint param_10,undefined4 *param_11,uint param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint *puVar1;
  int iVar2;
  uint local_28 [2];
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  local_28[0] = param_10;
  puVar1 = FUN_8015b3a8((int *)local_28,param_11);
  if (local_28[0] == 0x114) {
    *(uint *)(param_9 + 0x7ac) = *puVar1;
    *(undefined4 *)(param_9 + 0x7b0) = 0;
  }
  else if ((int)local_28[0] < 0x114) {
    if (local_28[0] == 0x8b) {
      uStack_1c = puVar1[3] ^ 0x80000000;
      local_20 = 0x43300000;
      iVar2 = (int)((double)(float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574980) /
                   (double)FLOAT_80571118);
      local_18 = (longlong)iVar2;
      FUN_80159bfc(DOUBLE_80574980,(double)FLOAT_80571118,param_3,param_4,param_5,param_6,param_7,
                   param_8,param_9,*puVar1,puVar1[1] & 0xffff,puVar1[2] & 0xff,iVar2,puVar1,param_15
                   ,param_16);
    }
    else if ((int)local_28[0] < 0x8b) {
      if (local_28[0] == 1) {
        if ((int)*puVar1 < 0) {
          FUN_8015a314(param_9);
        }
        else {
          FUN_8015a2b8(param_9,*puVar1);
        }
      }
      else {
        if (0 < (int)local_28[0]) {
          return 2;
        }
        if ((int)local_28[0] < 0) {
          return 2;
        }
        FUN_80159bfc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,*puVar1
                     ,puVar1[1] & 0xffff,puVar1[2] & 0xff,-1,puVar1,param_15,param_16);
      }
    }
    else if (local_28[0] == 0x8d) {
      local_20 = 0x43300000;
      uStack_1c = puVar1[1] ^ 0x80000000;
      FUN_8015b950((double)(float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574980),param_9
                   ,*puVar1);
    }
    else {
      if (0x8c < (int)local_28[0]) {
        return 2;
      }
      *(float *)(param_9 + 0x7b4) =
           (float)((double)CONCAT44(0x43300000,*puVar1 ^ 0x80000000) - DOUBLE_80574980);
    }
  }
  else {
    if (local_28[0] != 0x12d) {
      if ((int)local_28[0] < 0x12d) {
        if (local_28[0] == 0x127) {
          if (*(int *)(param_9 + 0x87c) == 0) {
            FUN_8015a314(param_9);
            iVar2 = FUN_80097da4();
            FUN_8015d874(*(int *)(iVar2 + 0x30),1);
            FUN_80097da4();
            FUN_8015cef0();
            FUN_8011ea94(-0x7fb461ec,1);
            *(undefined4 *)(param_9 + 0x87c) = 1;
            return 1;
          }
          if (*(int *)(param_9 + 0x87c) == 1) {
            iVar2 = FUN_80097da4();
            FUN_8015d874(*(int *)(iVar2 + 0x30),1);
            *(undefined4 *)(param_9 + 0x87c) = 0;
            return 0;
          }
          return 0;
        }
      }
      else if (((int)local_28[0] < 0x185) && (0x182 < (int)local_28[0])) {
        iVar2 = FUN_8015b2c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,local_28[0],puVar1,param_12,param_13,puVar1,param_15,param_16);
        return iVar2;
      }
      return 2;
    }
    *(uint *)(param_9 + 0x7ac) = *puVar1;
    *(undefined4 *)(param_9 + 0x7b0) = 1;
  }
  return 0;
}
