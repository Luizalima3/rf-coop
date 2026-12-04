// ===== 8012246c FUN_8012246c =====

void FUN_8012246c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363040;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_8036301c;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80362ff8;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_1 + 0x20),0);
  return;
}
