// ===== 801022cc FUN_801022cc =====

undefined4 * FUN_801022cc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803760b0;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 1) {
    if (-1 < param_1) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80370220;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 < 3) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360970;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}
