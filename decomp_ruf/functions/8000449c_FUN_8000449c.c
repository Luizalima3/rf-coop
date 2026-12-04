// ===== 8000449c FUN_8000449c =====

void FUN_8000449c(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = (undefined1 *)(param_2 + -1);
  puVar3 = (undefined1 *)(param_1 + -1);
  iVar2 = param_3 + 1;
  while( true ) {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar1;
  }
  return;
}
