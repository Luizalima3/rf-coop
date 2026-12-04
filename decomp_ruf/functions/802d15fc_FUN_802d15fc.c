// ===== 802d15fc FUN_802d15fc =====

undefined4 * FUN_802d15fc(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = FUN_802cb1d8(param_1 + 0x1c,param_2);
  if ((puVar1 == (undefined4 *)0x0) &&
     ((piVar2 = *(int **)(param_1 + 0x28), piVar2 == (int *)0x0 ||
      (puVar1 = (undefined4 *)(**(code **)(*piVar2 + 0x20))(piVar2,param_2),
      puVar1 == (undefined4 *)0x0)))) {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
