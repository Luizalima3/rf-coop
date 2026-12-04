// ===== 8021db70 FUN_8021db70 =====

int FUN_8021db70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    pcVar2 = (char *)0x58;
    uVar3 = 3;
    uVar4 = FUN_8025571c(param_9 + 0x14d0,FUN_8021db14,0x58,3);
    FUN_80163f08(param_9 + 0x14c4,-1);
    if (param_9 != -0x1040) {
      pcVar2 = (char *)0x5c;
      uVar3 = 0xc;
      uVar4 = FUN_8025571c(param_9 + 0x106c,FUN_8021d99c,0x5c,0xc);
      FUN_80189440(param_9 + 0x1040,0);
    }
    if (param_9 != -0x48c) {
      pcVar2 = (char *)0x5c;
      uVar3 = 0x20;
      uVar4 = FUN_8025571c(param_9 + 0x4b8,FUN_8021d90c,0x5c,0x20);
      FUN_80189440(param_9 + 0x48c,0);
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
