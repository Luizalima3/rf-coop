// ===== 801eee48 FUN_801eee48 =====

undefined4 * FUN_801eee48(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80376320;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376788;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}
