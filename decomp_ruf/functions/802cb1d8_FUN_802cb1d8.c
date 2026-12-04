// ===== 802cb1d8 FUN_802cb1d8 =====

undefined4 * FUN_802cb1d8(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)(param_1 + 4)) {
      return (undefined4 *)0x0;
    }
    if (param_2 == puVar1[2]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}
