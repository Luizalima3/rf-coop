// ===== 8030ad4c FUN_8030ad4c =====

void FUN_8030ad4c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *local_18 [3];
  
  FUN_8022c2b0();
  *(undefined1 *)(param_2 + 0xc) = 1;
  piVar1 = (int *)(param_1 + param_3 * 0xc);
  local_18[0] = piVar1 + 1;
  FUN_802deba4(piVar1,(int *)local_18,(int *)(param_2 + 4));
  FUN_802300d0((int *)(param_1 + 0x2c));
  FUN_8022c2d8();
  return;
}
