// ===== 801a6360 FUN_801a6360 =====

undefined2 FUN_801a6360(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 == 0) || (param_1[1] < 1)) {
    return 0xffff;
  }
  return *(undefined2 *)
          (*(int *)(iVar1 + param_2 * 0xc) +
          (param_4 + param_3 * *(int *)(iVar1 + param_2 * 0xc + 8)) * 2);
}
