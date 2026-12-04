// ===== 8012cfa4 FUN_8012cfa4 =====

void FUN_8012cfa4(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_800f8f10(*(int **)(param_1 + 0x34),*(int **)(param_1 + 0x2c),1);
  iVar2 = param_1 + 0x3c;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    FUN_8012dc48(iVar2);
    iVar2 = iVar2 + 0x114;
  }
  FUN_800f8f10(*(int **)(param_1 + 0x830),*(int **)(param_1 + 0x82c),1);
  FUN_800f8f10(*(int **)(param_1 + 0x888),*(int **)(param_1 + 0x884),1);
  return;
}
