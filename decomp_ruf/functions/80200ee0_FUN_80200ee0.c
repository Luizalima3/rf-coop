// ===== 80200ee0 FUN_80200ee0 =====

void FUN_80200ee0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar2;
  
  iVar1 = FUN_80200758((int)param_9);
  if (iVar1 != 0) {
    FUN_8007ae84(param_9 + 0xf);
    FUN_801972e0(param_9);
    if ((int *)param_9[0xe] != (int *)0x0) {
      FUN_800fe9bc((int *)param_9[0xe]);
    }
    FUN_80161594();
    uVar2 = FUN_80190984((int)(param_9 + 0x6a));
    uVar2 = FUN_801e64d0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(param_9 + 0x9c),extraout_r4,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    FUN_80197674(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
