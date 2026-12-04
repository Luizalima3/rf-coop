// ===== 80271bf4 FUN_80271bf4 =====

void FUN_80271bf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined8 extraout_f1_00;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  uVar3 = extraout_f1;
  uVar1 = FUN_802721a4();
  if (uVar1 != 0) {
    *(undefined4 *)(param_13 + 4) = param_12;
    *(int *)(param_13 + 8) = (int)uVar4;
    iVar2 = FUN_80271950(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar4 >> 0x20),param_11,param_13,1,1,param_14,param_15,
                         param_16);
    FUN_802721bc(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  FUN_80255a58();
  return;
}
