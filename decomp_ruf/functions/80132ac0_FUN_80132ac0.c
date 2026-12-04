// ===== 80132ac0 FUN_80132ac0 =====

void FUN_80132ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 extraout_r4_08;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_9 + 0x450) != 0) {
    uVar4 = FUN_800f8388((undefined4 *)(param_9 + 4));
    uVar3 = extraout_r4;
    if (*(int *)(param_9 + 0x454) != 0) {
      uVar4 = FUN_801370a8(*(int *)(param_9 + 0x454));
      iVar1 = *(int *)(param_9 + 0x454);
      uVar3 = extraout_r4_00;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
        uVar3 = extraout_r4_01;
      }
      *(undefined4 *)(param_9 + 0x454) = 0;
    }
    if (*(int *)(param_9 + 0x45c) != 0) {
      uVar4 = FUN_801384c4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x45c),uVar3,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      iVar1 = *(int *)(param_9 + 0x45c);
      uVar3 = extraout_r4_02;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
        uVar3 = extraout_r4_03;
      }
      *(undefined4 *)(param_9 + 0x45c) = 0;
    }
    if (*(int *)(param_9 + 0x458) != 0) {
      uVar4 = FUN_80137b54(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x458),uVar3,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      iVar1 = *(int *)(param_9 + 0x458);
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      }
      *(undefined4 *)(param_9 + 0x458) = 0;
    }
    if (*(int *)(param_9 + 0x450) != 0) {
      *(undefined4 *)(param_9 + 0x450) = 0;
    }
    uVar4 = thunk_FUN_801ebec0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = thunk_FUN_8014b3c0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9 + 0x64c,extraout_r4_04,param_11,param_12,param_13,param_14,
                               param_15,param_16);
    FUN_80221b20(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x464,
                 extraout_r4_05,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar1 = 0;
    do {
      uVar4 = FUN_8020f160();
      iVar1 = iVar1 + 1;
    } while (iVar1 < 5);
    iVar1 = *(int *)(param_9 + 0x8e4);
    uVar3 = extraout_r4_06;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_801b3a7c(0);
      uVar4 = FUN_801b3a38(puVar2,iVar1);
      *(undefined4 *)(param_9 + 0x8e4) = 0;
      uVar3 = extraout_r4_07;
    }
    iVar1 = *(int *)(param_9 + 0x8ec);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_801b3a7c(0);
      uVar4 = FUN_801b3a38(puVar2,iVar1);
      *(undefined4 *)(param_9 + 0x8ec) = 0;
      uVar3 = extraout_r4_08;
    }
    FUN_80119f2c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x48),uVar3,param_11,param_12,param_13,param_14,param_15,param_16
                );
    FUN_80103074(-0x7fa8edb0);
    FUN_80100404((int *)&DAT_804b9d30);
  }
  return;
}
