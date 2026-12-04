// ===== 800abd80 FUN_800abd80 =====

void FUN_800abd80(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_800a7854();
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
    *(undefined4 *)(param_1 + 0x74) = *puVar2;
    *(undefined4 *)(param_1 + 0x78) = puVar2[1];
    *(undefined4 *)(param_1 + 0x7c) = puVar2[2];
  }
  return;
}
