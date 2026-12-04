// ===== 801027ec FUN_801027ec =====

undefined4 * FUN_801027ec(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370160;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}
