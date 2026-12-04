// ===== 8020f494 FUN_8020f494 =====

undefined4 * FUN_8020f494(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803784b0;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80378510;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}
