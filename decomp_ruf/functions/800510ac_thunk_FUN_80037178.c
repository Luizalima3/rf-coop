// ===== 800510ac thunk_FUN_80037178 =====

uint thunk_FUN_80037178(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*(int *)(DAT_803a3ea0 + 4) + param_1 * 0x10);
  iVar2 = piVar1[1];
  if (iVar2 == 0) {
    iVar2 = *piVar1;
  }
  return iVar2 + 0x1fU & 0xffffffe0;
}
