// ===== 8012c040 FUN_8012c040 =====

void FUN_8012c040(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined8 uVar2;
  
  if (*(int *)(param_9 + 0x54) != 0) {
    param_1 = FUN_8012c74c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x54),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    iVar1 = *(int *)(param_9 + 0x54);
    param_10 = extraout_r4;
    if (iVar1 != 0) {
      param_1 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      param_10 = extraout_r4_00;
    }
    *(undefined4 *)(param_9 + 0x54) = 0;
  }
  if (*(int *)(param_9 + 0x58) != 0) {
    FUN_8012d034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x58),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    iVar1 = *(int *)(param_9 + 0x58);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
    }
    *(undefined4 *)(param_9 + 0x58) = 0;
  }
  uVar2 = FUN_800f8388((undefined4 *)(param_9 + 0x5c));
  uVar2 = thunk_FUN_8014b3c0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_9 + 0x4a0,extraout_r4_01,param_11,param_12,param_13,param_14,
                             param_15,param_16);
  uVar2 = thunk_FUN_801ebec0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80119f2c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x98)
               ,extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8020f160();
  FUN_8020f160();
  FUN_8020f160();
  FUN_8012db64();
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}
