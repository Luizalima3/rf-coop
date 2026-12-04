// ===== 80097798 FUN_80097798 =====

void FUN_80097798(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_8009a64c(param_9,1);
  FUN_80213958(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(char **)(param_9 + 0x60),extraout_r4,param_11,param_12,param_13,param_14,param_15,
               param_16);
  piVar1 = FUN_801567a0();
  (**(code **)(*piVar1 + 0xc))();
  FUN_800abcb4(*(int *)(param_9 + 0x4c));
  iVar2 = FUN_800a74e4(0xffffffff,0xffffffff);
  if (iVar2 == 7) {
    iVar2 = 1;
    do {
      iVar3 = FUN_800a4500(iVar2);
      if (iVar3 != 0) {
        FUN_800a4490(iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x21);
  }
  *(undefined4 *)(*(int *)(param_9 + 0x2c) + 0x50) = 0;
  uVar6 = FUN_8011bbf0(*(int *)(param_9 + 0x2c));
  uVar5 = (uint)DAT_8049912a;
  if (uVar5 != 0x21) {
    puVar4 = (undefined4 *)FUN_80097da4();
    uVar6 = FUN_800a2d20((undefined4 *)*puVar4,uVar5);
  }
  uVar6 = FUN_800a70b0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x19,
                       FUN_80097758,0,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  uVar6 = FUN_800a70b0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x19,
                       FUN_80097758,0,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  if (uVar5 != 0x21) {
    FUN_800a70b0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x19,FUN_80097758,0
                 ,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x48) = 0;
  FUN_8009a64c(param_9,0);
  return;
}
