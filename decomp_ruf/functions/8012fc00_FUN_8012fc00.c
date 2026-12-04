// ===== 8012fc00 FUN_8012fc00 =====

int FUN_8012fc00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x28) = &DAT_803637b8;
    FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x3c),&DAT_803637b8,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    FUN_80141274(0xf);
    FUN_80141274(0x10);
    FUN_80141274(0x11);
    if (param_9 != -0x864) {
      FUN_801f0de8(param_9 + 0x868,-1);
    }
    FUN_801e6158(param_9 + 0x7ec,-1);
    FUN_8025571c(param_9 + 0x688,FUN_801e6158,0x74,3);
    FUN_8025571c(param_9 + 0x5a8,FUN_8020ef0c,0x38,4);
    FUN_80163f08(param_9 + 0x3c,-1);
    FUN_80189440(param_9,0);
    if (0 < param_10) {
      FUN_80189294(param_9);
    }
  }
  return param_9;
}
