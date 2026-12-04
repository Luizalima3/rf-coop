// ===== 80184ae8 FUN_80184ae8 =====

void FUN_80184ae8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_8018462c(param_9);
  if (iVar1 != 0) {
    uVar3 = FUN_8007ae84((undefined4 *)(param_9 + 0x2ec));
    puVar2 = (undefined4 *)(param_9 + 100);
    iVar1 = 0;
    do {
      uVar3 = FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,1,
                           param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x1c;
    } while (iVar1 < 6);
  }
  return;
}
