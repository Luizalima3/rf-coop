// ===== 801fb674 FUN_801fb674 =====

void FUN_801fb674(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  int iVar2;
  
  iVar2 = *(int *)(param_9 + 0xcc);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    param_1 = FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_9 + 0xcc) = 0;
    param_10 = extraout_r4;
  }
  iVar2 = *(int *)(param_9 + 0xd0);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    param_1 = FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_9 + 0xd0) = 0;
    param_10 = extraout_r4_00;
  }
  puVar1 = (undefined4 *)(param_9 + 0x28);
  iVar2 = 0;
  do {
    param_1 = FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 3;
    param_10 = extraout_r4_01;
  } while (iVar2 < 5);
  FUN_800f8388((undefined4 *)(param_9 + 0xd8));
  FUN_800f8388((undefined4 *)(param_9 + 0x27c));
  return;
}
