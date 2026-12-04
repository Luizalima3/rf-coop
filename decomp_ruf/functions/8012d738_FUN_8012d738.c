// ===== 8012d738 FUN_8012d738 =====

undefined4
FUN_8012d738(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  uVar1 = FUN_801f1144(*(int *)(iVar2 + 0x814));
  if (uVar1 != 0) {
    FUN_8012ccd0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),iVar2,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x7cc),2);
  }
  return 1;
}
