// ===== 8015fdb4 FUN_8015fdb4 =====

undefined4 FUN_8015fdb4(int *param_1)

{
  int *piVar1;
  
  FUN_80148db4(param_1);
  piVar1 = (int *)param_1[0x47];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
  }
  return 0;
}
