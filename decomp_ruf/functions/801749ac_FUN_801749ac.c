// ===== 801749ac FUN_801749ac =====

undefined4 FUN_801749ac(int *param_1)

{
  int *piVar1;
  
  FUN_80148db4(param_1);
  piVar1 = (int *)param_1[0x47];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
  }
  return 0;
}
