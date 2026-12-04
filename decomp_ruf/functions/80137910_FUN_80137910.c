// ===== 80137910 FUN_80137910 =====

void FUN_80137910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  FUN_8007ae84(param_9 + 0x10);
  FUN_8007ae84(param_9 + 0x70);
  FUN_801379d4((int)param_9);
  uVar1 = FUN_801972e0(param_9);
  FUN_80163f60(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x6c,
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80161594();
  FUN_800f974c();
  FUN_80161594();
  return;
}
