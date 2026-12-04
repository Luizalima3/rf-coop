// ===== 802b1f64 FUN_802b1f64 =====

undefined4 * FUN_802b1f64(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (*(ushort *)(puVar1 + 1) == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}
