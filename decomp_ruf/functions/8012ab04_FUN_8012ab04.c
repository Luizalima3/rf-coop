// ===== 8012ab04 FUN_8012ab04 =====

void FUN_8012ab04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar1;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x88),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  uVar1 = FUN_801f0ff4(param_9 + 0x94);
  if (DAT_8057129c != (int *)0x0) {
    uVar1 = FUN_80119f2c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8057129c,
                         extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80119bac(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8057129c,1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    DAT_8057129c = (int *)0x0;
  }
  if (DAT_80571298 != 0) {
    FUN_801f2fe4(DAT_80571298);
    uVar1 = FUN_801f2d5c(DAT_80571298);
    DAT_80571298 = 0;
    FUN_801ebec0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if (DAT_805712a0 != (int *)0x0) {
    FUN_801f9fd8(DAT_805712a0);
    FUN_801f9df4((int)DAT_805712a0);
    DAT_805712a0 = (int *)0x0;
  }
  FUN_801e656c();
  FUN_801e656c();
  uVar1 = FUN_8013f24c();
  thunk_FUN_801f3c08(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                     extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}
