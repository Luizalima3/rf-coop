// ===== 80119bac FUN_80119bac =====

int * FUN_80119bac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != (int *)0x0) {
    FUN_80119f2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80163f08((int)(param_9 + 0xef),-1);
    if (param_9 + 0x94 != (int *)0x0) {
      param_9[0xed] = (int)&DAT_80360450;
      FUN_8007ae84(param_9 + 0x94);
      if (param_9 + 0x94 != (int *)0x0) {
        FUN_8007ae30(param_9 + 0x94,0);
      }
    }
    if (param_9 + 0x3a != (int *)0x0) {
      param_9[0x93] = (int)&DAT_80360450;
      FUN_8007ae84(param_9 + 0x3a);
      if (param_9 + 0x3a != (int *)0x0) {
        FUN_8007ae30(param_9 + 0x3a,0);
      }
    }
    FUN_801617b8((int)(param_9 + 6),-1);
    if (0 < param_10) {
      FUN_80119adc((int)param_9);
    }
  }
  return param_9;
}
