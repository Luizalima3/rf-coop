// ===== 802317a0 FUN_802317a0 =====

undefined4
FUN_802317a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int aiStack_a8 [38];
  
  iVar1 = FUN_80271a64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__title_00000001_00000002_data_st_80386a90,aiStack_a8,1,param_12,param_13,
                       param_14,param_15,param_16);
  if (iVar1 == 0) {
    puVar2 = &DAT_804e0f20;
    uVar3 = 0x20;
    iVar1 = FUN_80271148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_a8,
                         0x804e0f20,0x20);
    FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_a8);
    if (iVar1 == 0x20) {
      if (DAT_804e0f20 ==
          DAT_804e0f24 + DAT_804e0f28 + DAT_804e0f2c + DAT_804e0f30 + DAT_804e0f34 + DAT_804e0f38 +
          DAT_804e0f3c) {
        FUN_80004338(param_9,0x804e0f20,0x20);
        uVar3 = 1;
      }
      else {
        FUN_8000443c(param_9,0,0x20);
        uVar3 = 0;
      }
    }
    else {
      FUN_80270f40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint *)s__title_00000001_00000002_data_st_80386a90,puVar2,uVar3,param_12,
                   param_13,param_14,param_15,param_16);
      FUN_8000443c(param_9,0,0x20);
      uVar3 = 0;
    }
  }
  else {
    FUN_8000443c(param_9,0,0x20);
    uVar3 = 0;
  }
  return uVar3;
}
