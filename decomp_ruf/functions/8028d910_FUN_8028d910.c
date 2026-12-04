// ===== 8028d910 FUN_8028d910 =====

void FUN_8028d910(int *param_1,int *param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = param_1[3] / 10 + (param_1[3] >> 0x1f);
    FUN_8028b108((uint)*(byte *)(param_1 + 4),iVar1 - (iVar1 >> 0x1f),1);
  }
  FUN_8028b46c(param_1,param_2);
  *(undefined2 *)(param_2 + 5) = param_3;
  param_2[3] = param_4;
  FUN_8028b380(param_1,param_2);
  return;
}
