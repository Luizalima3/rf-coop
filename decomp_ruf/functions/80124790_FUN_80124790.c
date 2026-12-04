// ===== 80124790 FUN_80124790 =====

int FUN_80124790(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    pcVar2 = (char *)0x38;
    uVar3 = 3;
    uVar4 = FUN_8025571c(param_9 + 0xd1c,FUN_8020ef0c,0x38,3);
    FUN_80123b08(param_9 + 0x92c,-1);
    FUN_80208f84(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x914,-1,
                 pcVar2,uVar3,param_13,param_14,param_15,param_16);
    FUN_80190c9c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x744,-1);
    if (param_9 != -0x5c8) {
      pcVar2 = (char *)0xc;
      uVar3 = 0xe;
      uVar4 = FUN_8025571c(param_9 + 0x618,FUN_80163f08,0xc,0xe);
    }
    if (param_9 != -0x450) {
      pcVar2 = (char *)0x74;
      uVar3 = 2;
      uVar4 = FUN_8025571c(param_9 + 0x4d4,FUN_801e6158,0x74,2);
      FUN_80163f08(param_9 + 0x474,-1);
    }
    FUN_80119bac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x44),-1,pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}
