// ===== 8014b3bc thunk_FUN_8014b3c0 =====

void thunk_FUN_8014b3c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                       undefined4 param_13,undefined4 param_14,undefined4 param_15,
                       undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  undefined4 extraout_r4_00;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_9 + 0xc) != 0) {
    uVar4 = FUN_800f8388((undefined4 *)(param_9 + 0x10));
    puVar3 = (undefined4 *)(param_9 + 0x50);
    *(undefined4 *)(param_9 + 0xc) = 0;
    iVar2 = 0;
    uVar1 = extraout_r4;
    do {
      uVar4 = FUN_80164328(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                           uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 3;
      uVar1 = extraout_r4_00;
    } while (iVar2 < 0xe);
  }
  return;
}
