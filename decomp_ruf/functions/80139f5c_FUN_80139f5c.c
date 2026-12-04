// ===== 80139f5c FUN_80139f5c =====

undefined4
FUN_80139f5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_80139dc0(*(int **)(param_9 + 0x1c),0);
  uVar3 = extraout_f1;
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x14),2);
  }
  return 1;
}
