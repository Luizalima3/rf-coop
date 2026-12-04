// ===== 802fc184 FUN_802fc184 =====

void FUN_802fc184(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_802facac((undefined4 *)(param_1 + 8));
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_802fc0dc(puVar1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x3b] = param_2;
    puVar1[0x3d] = *(undefined4 *)(param_1 + 4);
  }
  return;
}
