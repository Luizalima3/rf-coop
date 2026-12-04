// ===== 80268ba0 FUN_80268ba0 =====

void FUN_80268ba0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 != param_3; iVar1 = iVar1 + 1) {
    sync(0);
    sync(0);
    *(undefined1 *)(iVar1 + param_1) = *(undefined1 *)(iVar1 + param_2);
  }
  sync(0);
  return;
}
