// ===== 8012b0b4 FUN_8012b0b4 =====

void FUN_8012b0b4(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803634e8;
  }
  FUN_800f8658(param_1 + 0x80,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_80363530;
  }
  FUN_800f8658(param_1 + 0x80,(int)puVar1);
  FUN_800f8658(param_1 + 0x80,param_2);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_8036350c;
  }
  FUN_800f8658(param_1 + 0x80,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803634c4;
  }
  FUN_800f8658(param_1 + 0x80,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_1 + 0x80),param_3);
  return;
}
