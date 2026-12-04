// ===== 8020ea84 FUN_8020ea84 =====

undefined4
FUN_8020ea84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,uint *param_11)

{
  bool bVar1;
  
  if (param_10 == 0x156) {
    FUN_8020ecc0(param_9);
  }
  else if (param_10 < 0x156) {
    if (param_10 == 0x154) {
      bVar1 = FUN_8020eb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           *param_11,param_11[1],param_11[2],-1);
      if (bVar1) {
        *(undefined4 *)(param_9 + 0x170) = 1;
      }
    }
    else {
      if (param_10 < 0x154) {
        return 2;
      }
      if (*(int *)(param_9 + 0x170) != 0) {
        return 1;
      }
    }
  }
  else {
    if (param_10 != 0x17a) {
      return 2;
    }
    bVar1 = FUN_8020eb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         *param_11,param_11[1],param_11[2],1);
    if (bVar1) {
      *(undefined4 *)(param_9 + 0x170) = 1;
    }
  }
  return 0;
}
