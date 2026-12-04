// ===== 801f0a8c FUN_801f0a8c =====

undefined4 * FUN_801f0a8c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80378290;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 1) {
    if (-1 < param_1) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80377ca8;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 < 3) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80376460;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}
