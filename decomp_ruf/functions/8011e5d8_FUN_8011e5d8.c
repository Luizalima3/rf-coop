// ===== 8011e5d8 FUN_8011e5d8 =====

undefined4 FUN_8011e5d8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((int *)*param_1 == (int *)0x0) ||
     (iVar1 = (**(code **)(*(int *)*param_1 + 0xc))(), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    (**(code **)(*(int *)*param_1 + 0x10))();
    FUN_8011e3f0(param_1);
    uVar2 = 0;
  }
  return uVar2;
}
