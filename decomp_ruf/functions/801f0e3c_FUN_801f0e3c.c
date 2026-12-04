// ===== 801f0e3c FUN_801f0e3c =====

void FUN_801f0e3c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *param_1 = param_2;
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803765d0;
  }
  FUN_800f8658((int)(param_1 + 1),(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803765ac;
  }
  FUN_800f8658((int)(param_1 + 1),(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_80376564;
  }
  FUN_800f8658((int)(param_1 + 1),(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_80376540;
  }
  FUN_800f8658((int)(param_1 + 1),(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_80376588;
  }
  FUN_800f8658((int)(param_1 + 1),(int)puVar1);
  FUN_800f8348(param_1 + 1,0);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}
