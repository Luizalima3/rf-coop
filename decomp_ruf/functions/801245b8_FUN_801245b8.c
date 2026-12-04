// ===== 801245b8 FUN_801245b8 =====

undefined4 FUN_801245b8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != *(int *)(*(int *)(param_1 + 0x1c) + 0x74)) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  iVar1 = (*(int **)(param_1 + 0x1c))[0x1d];
  *(int *)(param_1 + 0x24) = iVar1;
  FUN_8012442c(*(int **)(param_1 + 0x1c),iVar1);
  iVar1 = *(int *)(param_1 + 0x20) + 1;
  *(int *)(param_1 + 0x20) = iVar1;
  if ((DAT_804b9e64 == 0) && (0x2c < iVar1)) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x1c),2);
  }
  return 1;
}
