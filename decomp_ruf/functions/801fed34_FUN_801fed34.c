// ===== 801fed34 FUN_801fed34 =====

undefined4
FUN_801fed34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  iVar3 = *(int *)(param_9 + 0x1c);
  uVar1 = FUN_80130c2c(iVar3 + 0x10c,2,1);
  if (uVar1 != 0) {
    uVar2 = 0;
    FUN_80130b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x10c,2);
    uVar4 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd0),5);
    FUN_80130a88(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x10c,0,uVar2,iVar3,in_r7,in_r8,in_r9,in_r10);
    *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xa4c) = 0;
  }
  return 1;
}
