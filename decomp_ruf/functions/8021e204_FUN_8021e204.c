// ===== 8021e204 FUN_8021e204 =====

void FUN_8021e204(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_80378920;
    puVar1[9] = 0;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803788fc;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803788d8;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  FUN_800f8544((int *)(param_1 + 0x20),0);
  FUN_8011a004(*(int *)(param_1 + 0x1c) + 0x44,0);
  return;
}
