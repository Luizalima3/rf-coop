// ===== 8020339c FUN_8020339c =====

void FUN_8020339c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803772c4;
  }
  FUN_800f8658(param_1 + 0x28,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_8037727c;
  }
  FUN_800f8658(param_1 + 0x28,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803772a0;
  }
  FUN_800f8658(param_1 + 0x28,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80377258;
  }
  FUN_800f8658(param_1 + 0x28,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80377210;
  }
  FUN_800f8658(param_1 + 0x28,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80377234;
  }
  FUN_800f8658(param_1 + 0x28,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_1 + 0x28),0);
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,1);
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,10);
  return;
}
