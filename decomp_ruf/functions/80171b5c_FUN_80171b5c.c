// ===== 80171b5c FUN_80171b5c =====

undefined2 * FUN_80171b5c(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x16f8) == 3) {
    puVar2 = (undefined2 *)0x0;
    iVar1 = (int)*(char *)(param_1 + param_2 * 0xc + 0x17ac);
    if (iVar1 != 0x3c) {
      puVar2 = &DAT_80499240 + iVar1 * 2;
    }
    return puVar2;
  }
  iVar1 = param_1 + *(int *)(param_1 + 0x16f8) * 4;
  uVar3 = param_2 + *(int *)(param_1 + 0x16f4) * 8;
  if (uVar3 < *(uint *)(iVar1 + 0x1804)) {
    return &DAT_80499240 + *(char *)(*(int *)(iVar1 + 0x1798) + uVar3 * 0xc + 8) * 2;
  }
  return (undefined2 *)0x0;
}
