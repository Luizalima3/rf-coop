// ===== 8030b030 FUN_8030b030 =====

int * FUN_8030b030(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8030adc8(param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    param_1[9] = (int)piVar1;
    *(undefined1 *)(piVar1 + 3) = 0;
    (**(code **)(*piVar1 + 0xc))();
    param_1[9] = 0;
    FUN_802300d0(param_1 + 0xd);
  }
  return piVar1;
}
