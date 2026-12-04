// ===== 8012d034 FUN_8012d034 =====

void FUN_8012d034(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 extraout_r4_00;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_800f8388((undefined4 *)(param_9 + 0x7cc));
  uVar2 = extraout_r4;
  if (*(int *)(param_9 + 0x814) != 0) {
    uVar5 = FUN_801f0ff4(*(int *)(param_9 + 0x814));
    uVar2 = 1;
    FUN_801f0de8(*(int *)(param_9 + 0x814),1);
    *(undefined4 *)(param_9 + 0x814) = 0;
  }
  iVar4 = param_9 + 0x3c;
  iVar3 = 0;
  do {
    uVar5 = FUN_8012da30(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,uVar2,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x114;
    uVar2 = extraout_r4_00;
  } while (iVar3 < 7);
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,*(int *)(param_9 + 0x38));
  return;
}
