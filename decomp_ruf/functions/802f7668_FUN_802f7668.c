// ===== 802f7668 FUN_802f7668 =====

void FUN_802f7668(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  while (puVar2 != (undefined4 *)(param_1 + 8)) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_802f77e4(puVar2 + -0x3d,1);
    puVar2 = puVar1;
  }
  return;
}
