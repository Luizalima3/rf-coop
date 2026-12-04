// ===== 801a6c60 FUN_801a6c60 =====

bool FUN_801a6c60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  int iVar1;
  
  iVar1 = FUN_800afb38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar1 != 0) {
    (&DAT_8048645c)[*(int *)(param_9 + 0x150)] = (&DAT_8048645c)[*(int *)(param_9 + 0x150)] | 8;
    *(uint *)(param_9 + 0x148) = *(uint *)(param_9 + 0x148) | 0x200000;
  }
  return iVar1 != 0;
}
