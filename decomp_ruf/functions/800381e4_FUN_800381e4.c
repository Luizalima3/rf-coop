// ===== 800381e4 FUN_800381e4 =====

uint FUN_800381e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,uint param_10,int param_11,uint *param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint local_a8;
  int aiStack_a4 [37];
  
  local_a8 = FUN_80037a90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int *)&local_a8,param_9);
  if (((local_a8 == 0) || (local_a8 == 0xfffffff4)) && (local_a8 == 0xfffffff4)) {
    FUN_80037a2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&local_a8,
                 param_12,param_11 + 0x3fffU >> 0xe,1);
    if ((local_a8 == 0) && (*param_12 != 0)) {
      return 0;
    }
    iVar1 = FUN_80037af8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)&local_a8,param_9,0x30,0);
    if (iVar1 != 0) {
      return local_a8;
    }
  }
  iVar1 = FUN_80037ba0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&local_a8,aiStack_a4,param_9,3,param_13,param_14,param_15,param_16);
  if (iVar1 == 0) {
    uVar2 = FUN_80037d18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_a8,
                         aiStack_a4,param_10,param_11);
    if (uVar2 == 0) {
      FUN_80037c78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&local_a8,
                   aiStack_a4);
    }
    else {
      FUN_80037cdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_a4);
    }
  }
  return local_a8;
}
