// ===== 8017c730 FUN_8017c730 =====

bool FUN_8017c730(int param_1,float *param_2,int param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8017c6d4(param_1,param_3);
  if (piVar1 != (int *)0x0) {
    FUN_8017e7cc(piVar1,param_2,param_3);
    piVar1[0x23] = param_4;
    FUN_8017d20c(param_1,(int)piVar1);
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  }
  return piVar1 != (int *)0x0;
}
