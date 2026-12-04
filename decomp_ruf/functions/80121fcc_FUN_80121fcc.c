// ===== 80121fcc FUN_80121fcc =====

void FUN_80121fcc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar3;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  if (*(int *)(param_9 + 0x44c) != 0) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_Delete_Start_____________________80339ca8,param_10,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,*(int *)(param_9 + 0xdd0));
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    uVar4 = FUN_801b3a38(puVar1,*(int *)(param_9 + 0xdd4));
    iVar2 = *(int *)(param_9 + 0xdc8);
    uVar3 = extraout_r4;
    if (iVar2 != 0) {
      uVar4 = (**(code **)(*(int *)(iVar2 + 0x28) + 8))(iVar2,1);
      *(undefined4 *)(param_9 + 0xdc8) = 0;
      uVar3 = extraout_r4_00;
    }
    uVar4 = FUN_80123f98(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x92c,uVar3,param_11,param_12,param_13,param_14,param_15,param_16
                        );
    FUN_80193728(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x450,
                 extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar4 = FUN_800f8388((undefined4 *)(param_9 + 4));
    uVar4 = FUN_80119f2c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)(param_9 + 0x44),extraout_r4_02,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar4 = FUN_80193728(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x450,extraout_r4_03,param_11,param_12,param_13,param_14,param_15
                         ,param_16);
    thunk_FUN_8014b3c0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c8
                       ,extraout_r4_04,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = 0;
    do {
      FUN_8020f160();
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    FUN_80103074(-0x7fa8edb0);
    FUN_80100404((int *)&DAT_804b9d30);
    FUN_80141274(0x13);
    *(undefined4 *)(param_9 + 0x44c) = 0;
  }
  return;
}
