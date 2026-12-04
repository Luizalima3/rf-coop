// ===== 8012b714 FUN_8012b714 =====

int FUN_8012b714(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x40) = &DAT_80363640;
    FUN_801ebec0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    pcVar2 = (char *)0x38;
    uVar3 = 3;
    uVar4 = FUN_8025571c(param_9 + 0x7f4,FUN_8020ef0c,0x38,3);
    FUN_80190c9c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x61c,-1);
    if (param_9 != -0x4a0) {
      pcVar2 = (char *)0xc;
      uVar3 = 0xe;
      uVar4 = FUN_8025571c(param_9 + 0x4f0,FUN_80163f08,0xc,0xe);
    }
    FUN_80119bac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x98),-1,pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}
