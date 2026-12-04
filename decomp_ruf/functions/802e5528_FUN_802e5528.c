// ===== 802e5528 FUN_802e5528 =====

undefined4 * FUN_802e5528(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  while( true ) {
    if (puVar2 == (undefined4 *)(param_1 + 4)) {
      return (undefined4 *)0x0;
    }
    uVar1 = FUN_802ef340((int)(puVar2 + 5),param_2);
    if (uVar1 != 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2 + -1;
}
