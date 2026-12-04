// ===== 80148f04 FUN_80148f04 =====

undefined4
FUN_80148f04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = param_9 + 0x744;
  uVar4 = FUN_80147414(*(undefined4 *)(param_9 + 0x78),param_9 + 0x150,iVar3);
  if (*(int *)(param_9 + 0xa4) != 0) {
    uVar4 = FUN_800cb5a8(param_9 + 0x80);
  }
  if (*(int *)(param_9 + 0x774) != 0) {
    uVar2 = *(uint *)(param_9 + 0x130);
    iVar1 = FUN_800dacf8(param_9,uVar2);
    if (iVar1 == -1) {
      FUN_800dad3c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,iVar3
                   ,param_12,param_13,param_14,param_15,param_16);
      FUN_8014d968(*(uint *)(param_9 + 0x130));
    }
    else if (iVar1 == 0) {
      FUN_800dad3c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,iVar3
                   ,param_12,param_13,param_14,param_15,param_16);
    }
  }
  *(undefined4 *)(param_9 + 0x148) = 0;
  return 0;
}
