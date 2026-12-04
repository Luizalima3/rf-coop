// ===== 80163c6c FUN_80163c6c =====

undefined4 FUN_80163c6c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar1 + 0x4c) == 2) {
    FUN_8011e5a0((undefined4 *)(iVar1 + 8),2);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x48);
    if ((((iVar2 < 0x38) || (100 < iVar2)) || (*(int *)(*(int *)(param_1 + 0x24) + 0x74) == 0)) &&
       (((iVar2 < 0x2b || (0x37 < iVar2)) || (*(int *)(*(int *)(param_1 + 0x24) + 0x74) == 0)))) {
      FUN_8011e5a0((undefined4 *)(iVar1 + 8),2);
    }
  }
  return 1;
}
