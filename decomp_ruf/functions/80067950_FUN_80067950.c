// ===== 80067950 FUN_80067950 =====

void FUN_80067950(int param_1,undefined2 *param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_4 != 2) {
    param_4 = 3;
  }
  iVar1 = param_1 + param_3 * 8;
  *(int *)(iVar1 + 0xa88) = param_4;
  *(undefined2 *)(iVar1 + 0xa84) = *param_2;
  *(undefined1 *)(iVar1 + 0xa87) = *(undefined1 *)((int)param_2 + 3);
  *(undefined1 *)(iVar1 + 0xa86) = *(undefined1 *)(param_2 + 1);
  return;
}
