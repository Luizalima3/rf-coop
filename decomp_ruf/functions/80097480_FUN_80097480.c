// ===== 80097480 FUN_80097480 =====

void FUN_80097480(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  FUN_8019f198(*(int *)(param_9 + 100));
  FUN_8009a64c(param_9,1);
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x48) = 1;
  FUN_80159b14(*(int *)(param_9 + 0x40));
  uVar6 = FUN_800ae1d0(*(int *)(param_9 + 8));
  if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
    FUN_802138dc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x60),(int)uVar6,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  piVar1 = FUN_801567a0();
  (**(code **)(*piVar1 + 0x1c))();
  uVar6 = FUN_8014da48(2);
  FUN_800a730c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,1);
  FUN_8011b138(*(int *)(param_9 + 0x28));
  iVar2 = FUN_8009a63c();
  for (iVar3 = 1; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    FUN_80213504(*(int *)(param_9 + 0x60),iVar3,1);
  }
  FUN_80114dec(*(int **)(param_9 + 0x24));
  thunk_FUN_80141f50(*(int *)(param_9 + 0x38));
  FUN_800abddc(*(int *)(param_9 + 0x4c));
  puVar5 = DAT_8046ad74;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    piVar1 = (int *)puVar5[2];
    iVar2 = (**(code **)(*piVar1 + 0x13c))(piVar1);
    puVar5 = puVar4;
    if ((iVar2 != 0) && (piVar1[0x6c] != 0)) {
      FUN_80074de4(piVar1);
    }
  }
  FUN_80074c4c();
  FUN_8009a64c(param_9,0);
  return;
}
