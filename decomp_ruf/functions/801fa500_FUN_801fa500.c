// ===== 801fa500 FUN_801fa500 =====

int FUN_801fa500(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  undefined *extraout_r4;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_9 != 0) {
    puVar3 = (undefined4 *)(param_9 + 0x28);
    puVar1 = &DAT_803771d8;
    iVar2 = 0;
    *(undefined **)(param_9 + 200) = &DAT_803771d8;
    do {
      param_1 = FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                             puVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 3;
      puVar1 = extraout_r4;
    } while (iVar2 < 5);
    FUN_801f0de8(param_9 + 0x78,-1);
    FUN_8025571c(param_9 + 0x28,FUN_80163f08,0xc,5);
    if (0 < param_10) {
      FUN_801faeac(param_9);
    }
  }
  return param_9;
}
