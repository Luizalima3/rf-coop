// ===== 80121e80 FUN_80121e80 =====

void FUN_80121e80(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0xdc8) + 0x28) + 0x20))();
  FUN_80123e58(param_1 + 0x92c);
  FUN_8019395c(param_1 + 0x450);
  FUN_8014b350(param_1 + 0x5c8);
  FUN_801911f4((undefined4 *)(param_1 + 0x744));
  FUN_80209064((undefined4 *)(param_1 + 0x914));
  FUN_8011a00c((int *)(param_1 + 0x44));
  puVar2 = (undefined4 *)(param_1 + 0xd1c);
  iVar1 = 0;
  do {
    FUN_8020f078(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0xe;
  } while (iVar1 < 3);
  return;
}
