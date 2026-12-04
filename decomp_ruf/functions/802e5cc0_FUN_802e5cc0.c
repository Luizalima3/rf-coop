// ===== 802e5cc0 FUN_802e5cc0 =====

undefined4 * FUN_802e5cc0(int param_1)

{
  undefined4 *puVar1;
  int local_18 [4];
  
  puVar1 = (undefined4 *)FUN_8026d490(DAT_80571d40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_802edcfc(puVar1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    local_18[0] = param_1 + 8;
    FUN_802deba4((int *)(param_1 + 4),local_18,puVar1 + 1);
  }
  return puVar1;
}
