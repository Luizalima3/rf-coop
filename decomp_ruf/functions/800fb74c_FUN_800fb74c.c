// ===== 800fb74c FUN_800fb74c =====

void FUN_800fb74c(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803605d4;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803605b0;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_8036058c;
    puVar1[9] = 0;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80360568;
    puVar1[9] = 0;
    puVar1[10] = 0;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_1 + 0x20),0);
  uVar2 = FUN_80040b64();
  *(uint *)(param_1 + 0x60) = uVar2 % 0x3c;
  return;
}
