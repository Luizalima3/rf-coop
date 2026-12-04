// ===== 80301334 FUN_80301334 =====

undefined4 * FUN_80301334(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == 0x28) {
    puVar1 = FUN_802facac((undefined4 *)(param_1 + 8));
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[6] = 0;
      *(undefined1 *)(puVar1 + 7) = 1;
      *(undefined1 *)((int)puVar1 + 0x1d) = 0x80;
      *(undefined1 *)((int)puVar1 + 0x1e) = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
