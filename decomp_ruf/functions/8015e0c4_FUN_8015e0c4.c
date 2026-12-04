// ===== 8015e0c4 FUN_8015e0c4 =====

void FUN_8015e0c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  *(undefined4 *)(*(int *)(param_9 + 0x148) + 0x78) = 1;
  *(undefined4 *)(*(int *)(param_9 + 0x148) + 0x54) = 1;
  uVar2 = *(uint *)(param_9 + 0x140);
  *(undefined4 *)(param_9 + 0x124) = 0;
  if (uVar2 == 0xffffffff) {
    FUN_800dad3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xffffffff,
                 1,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    iVar1 = FUN_800dacf8(param_9,uVar2);
    if (iVar1 == -1) {
      FUN_800dad3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                   uVar3,param_12,param_13,param_14,param_15,param_16);
      FUN_8014d968(*(uint *)(param_9 + 0x140));
    }
  }
  return;
}
