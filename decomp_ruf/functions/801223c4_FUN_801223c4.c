// ===== 801223c4 FUN_801223c4 =====

undefined4
FUN_801223c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r4;
  undefined8 uVar3;
  
  uVar3 = FUN_80122290(*(int *)(param_9 + 0x1c));
  uVar3 = FUN_8014b36c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x5c8,extraout_r4,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x44c),&DAT_80339ccd,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    iVar1 = FUN_8012447c(*(int *)(param_9 + 0x1c) + 0x92c);
    if (iVar1 != 0) {
      FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),1);
    }
  }
  return 1;
}
