// ===== 801396cc FUN_801396cc =====

void FUN_801396cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x655);
  *(int **)(param_9 + 0x2c) = piVar1;
  uVar2 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_80103564(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x2c),
                       *(byte *)(*(int *)(*(int *)(param_9 + 0x2c) + 0x10) + 0xbb) >> 2 & 1,param_11
                       ,param_12,param_13,param_14,param_15,param_16);
  piVar1 = FUN_80103258(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lDiary00_8033a345,param_12,param_13,param_14,
                        param_15,param_16);
  uVar2 = FUN_801894c8(param_9,0,piVar1);
  piVar1 = FUN_80103258(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lDiary01_8033a352,param_12,param_13,param_14,
                        param_15,param_16);
  uVar2 = FUN_801894c8(param_9,1,piVar1);
  piVar1 = FUN_80103258(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lDiary02_8033a35f,param_12,param_13,param_14,
                        param_15,param_16);
  uVar2 = FUN_801894c8(param_9,2,piVar1);
  FUN_80163f48(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x30)
               ,*(int *)(param_9 + 0x2c),&DAT_80571250,param_12,param_13,param_14,param_15,param_16)
  ;
  return;
}
