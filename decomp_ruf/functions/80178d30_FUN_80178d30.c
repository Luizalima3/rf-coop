// ===== 80178d30 FUN_80178d30 =====

void FUN_80178d30(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  FUN_801784a8(param_1);
  piVar4 = (int *)FUN_80179664(param_1);
  if (piVar4 != (int *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x28))();
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0x100) = uVar1;
    uVar2 = puVar5[1];
    *(undefined4 *)(param_1 + 0x104) = uVar2;
    uVar3 = puVar5[2];
    *(undefined4 *)(param_1 + 0x108) = uVar3;
    *(undefined4 *)(param_1 + 8) = uVar1;
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  return;
}
