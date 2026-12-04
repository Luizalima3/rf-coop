// ===== 8012da30 FUN_8012da30 =====

void FUN_8012da30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = param_9 + 0x38;
  iVar1 = 0;
  do {
    uVar3 = FUN_8012ef80(iVar2);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x14;
  } while (iVar1 < 10);
  FUN_80164328(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x108),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}
