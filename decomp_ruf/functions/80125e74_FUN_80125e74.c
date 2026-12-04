// ===== 80125e74 FUN_80125e74 =====

void FUN_80125e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_9 + 0x34) != 0) {
    iVar4 = 0;
    for (iVar3 = 0; iVar3 < *(int *)(param_9 + 0xc); iVar3 = iVar3 + 1) {
      iVar1 = *(int *)(param_9 + 0x34) + iVar4;
      (**(code **)(*(int *)(iVar1 + 0xcc) + 0x18))(iVar1,iVar3);
      iVar4 = iVar4 + 0xd0;
    }
    pcVar2 = FUN_80122258;
    param_12 = 0;
    FUN_80255794(*(int *)(param_9 + 0x34),FUN_80125964,FUN_80122258,0);
    *(undefined4 *)(param_9 + 0x34) = 0;
    param_11 = pcVar2;
  }
  uVar5 = FUN_801909d8();
  FUN_80164328(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x314),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_801e656c();
  return;
}
