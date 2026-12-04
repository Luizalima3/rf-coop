// ===== 8003de54 FUN_8003de54 =====

void FUN_8003de54(int param_1,int param_2)

{
  int iVar1;
  
  FUN_8003dda0(param_1,(undefined1 *)0x0,0);
  FUN_8003dd50(param_1,(undefined1 *)0x0,0);
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = iVar1;
  FUN_8003ddcc(iVar1,param_2);
  return;
}
