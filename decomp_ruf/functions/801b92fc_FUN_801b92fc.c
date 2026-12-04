// ===== 801b92fc FUN_801b92fc =====

void FUN_801b92fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x34),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x2c) = piVar1;
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,0,1,
               param_12,param_13,param_14,param_15,param_16);
  iVar2 = param_9 + 0x48;
  *(int *)(param_9 + 0x1e8) = iVar2;
  iVar3 = 0;
  *(int *)(param_9 + 0x1ec) = param_9 + 0x134;
  *(int *)(param_9 + 0x1f0) = param_9 + 0x170;
  *(int *)(param_9 + 500) = param_9 + 0x1ac;
  *(int *)(param_9 + 0x1f8) = param_9 + 0x84;
  iVar4 = param_9;
  do {
    (**(code **)(*(int *)(*(int *)(iVar4 + 0x1e8) + 0x28) + 0x1c))
              (*(int *)(iVar4 + 0x1e8),*(undefined4 *)(param_9 + 0x2c));
    uVar5 = (**(code **)(*(int *)(*(int *)(iVar4 + 0x1e8) + 0x28) + 0x14))();
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar3 < 5);
  FUN_80163f48(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x38)
               ,*(int *)(param_9 + 0x2c),&DAT_80571250,iVar2,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x44) = 1;
  return;
}
