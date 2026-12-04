// ===== 801c141c FUN_801c141c =====

void FUN_801c141c(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined2 *)(param_1 + param_2 * 4) = 0x2e8;
  iVar1 = param_1 + param_2 * 4;
  *(undefined1 *)(iVar1 + 3) = 1;
  *(undefined1 *)(iVar1 + 2) = 0;
  return;
}
