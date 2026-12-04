// ===== 8013c58c FUN_8013c58c =====

undefined4 FUN_8013c58c(int param_1)

{
  int iVar1;
  
  FUN_8011a004(*(int *)(param_1 + 0x1c) + 0x198,0);
  iVar1 = FUN_8013a760(*(int *)(param_1 + 0x1c));
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x588) = 0;
  (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,*(int *)(param_1 + 0x1c) + 0x198);
  return 1;
}
