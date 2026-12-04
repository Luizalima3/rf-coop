// ===== 8012e1e0 FUN_8012e1e0 =====

undefined4
FUN_8012e1e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_8012c2ac(*(int *)(param_9 + 0x1c),0);
  if (uVar1 != 0) {
    uVar3 = 0;
    FUN_8012c270(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),0);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x5c),1);
    iVar4 = *(int *)(param_9 + 0x1c) + 0x98;
    uVar2 = FUN_8012d718(*(int *)(*(int *)(param_9 + 0x1c) + 0x58),iVar4);
    uVar5 = FUN_80119ffc(iVar4,uVar2);
    FUN_80119edc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(*(int *)(param_9 + 0x1c) + 0x98),1,uVar3,param_12,param_13,param_14,
                 param_15,param_16);
  }
  return 1;
}
