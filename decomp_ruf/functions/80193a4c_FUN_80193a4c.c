// ===== 80193a4c FUN_80193a4c =====

void FUN_80193a4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char *param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if ((*(int *)(param_9 + 0xc) != 0) &&
     (iVar1 = FUN_800fe848(*(int *)(param_9 + 0xc),param_10,(char *)0x0), iVar1 != 0)) {
    FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0xc),0,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
