// ===== 801f3df0 FUN_801f3df0 =====

void FUN_801f3df0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = param_1 + *(int *)(param_1 + 0xfb4) * 0x48 + *(int *)(param_1 + 0xfb8) * 0xc;
  puVar2 = *(undefined4 **)(iVar1 + 0x3c8);
  for (iVar3 = 0; (puVar2 != (undefined4 *)(iVar1 + 0x3c8) && (iVar3 < param_2)); iVar3 = iVar3 + 1)
  {
    puVar2 = (undefined4 *)*puVar2;
  }
  *(undefined4 **)(param_1 + 0xfd0) = puVar2;
  return;
}
