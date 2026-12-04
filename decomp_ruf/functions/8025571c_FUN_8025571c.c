// ===== 8025571c FUN_8025571c =====

void FUN_8025571c(int param_1,undefined *param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_1 + param_3 * param_4;
  for (; param_4 != 0; param_4 = param_4 + -1) {
    iVar1 = iVar1 - param_3;
    (*(code *)param_2)(iVar1,0xffffffff);
  }
  return;
}
