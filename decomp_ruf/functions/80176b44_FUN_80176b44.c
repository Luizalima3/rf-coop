// ===== 80176b44 FUN_80176b44 =====

undefined4 FUN_80176b44(int *param_1)

{
  int *piVar1;
  
  FUN_80176ca0(param_1);
  piVar1 = (int *)param_1[0x47];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
  }
  return 0;
}
