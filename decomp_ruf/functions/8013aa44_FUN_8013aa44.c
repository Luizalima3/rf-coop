// ===== 8013aa44 FUN_8013aa44 =====

void FUN_8013aa44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar3;
  undefined4 extraout_r4_02;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_800f8388((undefined4 *)(param_9 + 0x5b0));
  iVar4 = 0;
  uVar3 = extraout_r4;
  iVar5 = param_9;
  do {
    if (*(int *)(iVar5 + 0x44) != 0) {
      uVar6 = FUN_8013b2c0();
      iVar1 = *(int *)(iVar5 + 0x44);
      uVar3 = extraout_r4_00;
      if (iVar1 != 0) {
        uVar6 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
        uVar3 = extraout_r4_01;
      }
      *(undefined4 *)(iVar5 + 0x44) = 0;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 4);
  if (*(int *)(param_9 + 0x5a0) != 0) {
    uVar6 = FUN_801f0ff4(*(int *)(param_9 + 0x5a0));
    uVar3 = 1;
    FUN_801f0de8(*(int *)(param_9 + 0x5a0),1);
    *(undefined4 *)(param_9 + 0x5a0) = 0;
  }
  iVar5 = *(int *)(param_9 + 0x188);
  if (iVar5 != 0) {
    uVar6 = (**(code **)(*(int *)(iVar5 + 100) + 8))(iVar5,1);
    *(undefined4 *)(param_9 + 0x188) = 0;
    uVar3 = extraout_r4_02;
  }
  FUN_80164328(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x5a4),uVar3,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar4 = param_9 + 0x68;
  iVar5 = 0;
  do {
    FUN_8013b078(iVar4);
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x8c;
  } while (iVar5 < 2);
  uVar6 = FUN_8013bb2c(param_9 + 0x54);
  iVar5 = *(int *)(param_9 + 400);
  if (iVar5 != 0) {
    puVar2 = (undefined4 *)FUN_801b3a7c(0);
    uVar6 = FUN_801b3a38(puVar2,iVar5);
    *(undefined4 *)(param_9 + 400) = 0;
  }
  iVar5 = *(int *)(param_9 + 0x194);
  if (iVar5 != 0) {
    puVar2 = (undefined4 *)FUN_801b3a7c(0);
    uVar6 = FUN_801b3a38(puVar2,iVar5);
    *(undefined4 *)(param_9 + 0x194) = 0;
  }
  FUN_80141274(0x14);
  FUN_801ebec0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}
