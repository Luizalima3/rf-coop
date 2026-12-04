// ===== 80004338 FUN_80004338 =====

void FUN_80004338(uint param_1,uint param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (param_2 < param_1) {
    puVar1 = (undefined1 *)(param_2 + param_3);
    puVar3 = (undefined1 *)(param_1 + param_3);
    iVar2 = param_3 + 1;
    while( true ) {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) break;
      puVar1 = puVar1 + -1;
      puVar3 = puVar3 + -1;
      *puVar3 = *puVar1;
    }
    return;
  }
  puVar1 = (undefined1 *)(param_2 - 1);
  puVar3 = (undefined1 *)(param_1 - 1);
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
