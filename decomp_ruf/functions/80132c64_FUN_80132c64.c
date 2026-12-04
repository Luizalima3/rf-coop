// ===== 80132c64 FUN_80132c64 =====

void FUN_80132c64(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0x454) + 0x28) + 0x20))();
  (**(code **)(*(int *)(*(int *)(param_1 + 0x458) + 0x28) + 0x20))();
  FUN_80137974(*(int *)(param_1 + 0x458));
  FUN_80138484(*(int *)(param_1 + 0x45c));
  FUN_801911f4((undefined4 *)(param_1 + 0x47c));
  FUN_80221b3c((undefined4 *)(param_1 + 0x464));
  FUN_8014b350(param_1 + 0x64c);
  FUN_8011a00c((int *)(param_1 + 0x48));
  puVar2 = (undefined4 *)(param_1 + 0x7c8);
  iVar1 = 0;
  do {
    FUN_8020f078(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0xe;
  } while (iVar1 < 5);
  return;
}
