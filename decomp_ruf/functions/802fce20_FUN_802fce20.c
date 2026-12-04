// ===== 802fce20 FUN_802fce20 =====

undefined4 * FUN_802fce20(void)

{
  undefined2 *puVar1;
  
  if (DAT_80571da8 == '\0') {
    DAT_805483f0._0_1_ = 0;
    puVar1 = (undefined2 *)&DAT_80548428;
    do {
      FUN_802fc4a8((undefined1 *)puVar1);
      puVar1 = puVar1 + 0x54;
    } while (puVar1 < &DAT_805486c8);
    DAT_8054845c = 0;
    DAT_80548504 = 1;
    DAT_805485ac = 2;
    DAT_80548654 = 3;
    DAT_80571da8 = '\x01';
  }
  return &DAT_805483f0;
}
