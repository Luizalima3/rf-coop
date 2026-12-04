// ===== 80136fc8 FUN_80136fc8 =====

void FUN_80136fc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar1;
  
  FUN_8007ae84(param_9 + 0xf);
  FUN_8007ae84(param_9 + 0x69);
  if ((*(byte *)(*(int *)(param_9[0xe] + 0x10) + 0xbb) & 1) != 0) {
    FUN_801972e0(param_9);
    if ((int *)param_9[0xe] != (int *)0x0) {
      FUN_800fe9bc((int *)param_9[0xe]);
    }
    FUN_80161594();
    FUN_80161594();
    uVar1 = FUN_801976e0(param_9);
    uVar1 = FUN_80197674(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xf6)
                 ,extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80190984((int)(param_9 + 0xc4));
  }
  return;
}
