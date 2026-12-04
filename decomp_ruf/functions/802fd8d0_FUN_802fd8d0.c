// ===== 802fd8d0 FUN_802fd8d0 =====

undefined4 FUN_802fd8d0(int *param_1)

{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    piVar2 = param_1 + 0x37;
  }
  puVar1 = FUN_80306860();
  FUN_80306c2c((int)puVar1,piVar2);
  *(undefined1 *)((int)param_1 + 0xe9) = 1;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return 1;
}
