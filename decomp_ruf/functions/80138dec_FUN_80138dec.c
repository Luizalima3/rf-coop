// ===== 80138dec FUN_80138dec =====

void FUN_80138dec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 extraout_r4;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_9 + 0x79c);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    param_1 = FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_9 + 0x79c) = 0;
  }
  FUN_80141274(0xd);
  uVar3 = thunk_FUN_801ebec0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_801399fc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}
