// ===== 800abb40 FUN_800abb40 =====

void FUN_800abb40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  bool bVar5;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar6;
  
  iVar1 = FUN_80097da4();
  uVar6 = 0;
  uVar2 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  if (uVar2 == 0) {
    uVar2 = FUN_800ac4ac(param_9);
    if (uVar2 != 0) {
      FUN_800ac144(param_9);
    }
    if (*(int *)(param_9 + 0x70) != 0) {
      FUN_800abf44(param_9,1,0);
    }
  }
  else {
    uVar2 = FUN_800aba68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,uVar6
                         ,param_11,param_12,param_13,param_14,param_15,param_16);
    if (((uVar2 == 0) && (*(int *)(param_9 + 0x58) != 0)) && (*(int *)(param_9 + 0xc) == 2)) {
      *(undefined4 *)(param_9 + 0x58) = 0;
    }
  }
  bVar5 = FUN_800ac2c4(param_9);
  if (bVar5) {
    *(float *)(param_9 + 0x54) = *(float *)(param_9 + 0x54) + FLOAT_80572bc8 / FLOAT_80571118;
  }
  piVar3 = (int *)FUN_800a7854();
  if (piVar3 != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))();
    *(undefined4 *)(param_9 + 0x74) = *puVar4;
    *(undefined4 *)(param_9 + 0x78) = puVar4[1];
    *(undefined4 *)(param_9 + 0x7c) = puVar4[2];
  }
  return;
}
