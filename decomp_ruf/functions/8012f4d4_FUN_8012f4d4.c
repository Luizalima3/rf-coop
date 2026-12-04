// ===== 8012f4d4 FUN_8012f4d4 =====

undefined4
FUN_8012f4d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined8 uVar3;
  
  uVar2 = 1;
  uVar1 = FUN_800f857c((int *)(param_9 + 0xd08),1);
  uVar3 = FUN_80130830(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x44,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80119f48(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x900),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80103018();
  (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
  return uVar1;
}
