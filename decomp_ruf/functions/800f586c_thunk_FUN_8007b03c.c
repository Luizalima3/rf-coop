// ===== 800f586c thunk_FUN_8007b03c =====

void thunk_FUN_8007b03c(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8007aedc((int)param_1,param_1[1],0);
  *(undefined4 *)(iVar1 + 8) = param_2;
  if ((int *)param_1[1] == (int *)0x0) {
    *param_1 = iVar1;
  }
  else {
    *(int *)param_1[1] = iVar1;
  }
  param_1[1] = iVar1;
  return;
}
