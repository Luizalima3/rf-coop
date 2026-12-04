// ===== 801c83e0 FUN_801c83e0 =====

undefined4 *
FUN_801c83e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9)

{
  undefined8 uVar1;
  
  FUN_801e6f24(param_9);
  *(undefined1 *)(param_9 + 0x33f) = 0;
  *param_9 = &DAT_80373968;
  *(undefined1 *)((int)param_9 + 0xcfd) = 0;
  uVar1 = FUN_800eb44c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5e,7);
  uVar1 = FUN_800eb44c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5d,7);
  uVar1 = FUN_800eb44c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5c,7);
  FUN_800eb44c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x59,7);
  return param_9;
}
