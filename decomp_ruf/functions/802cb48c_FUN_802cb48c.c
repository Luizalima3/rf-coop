// ===== 802cb48c FUN_802cb48c =====

bool FUN_802cb48c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int *param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_80275974(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       (int *)(param_9 + 4),param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 != 0) {
    *(int **)(param_9 + 0x20) = param_10;
    FUN_8025bdf4(param_9 + 0x30,param_11,0x7f);
    *(undefined1 *)(param_9 + 0xaf) = 0;
  }
  return iVar1 != 0;
}
