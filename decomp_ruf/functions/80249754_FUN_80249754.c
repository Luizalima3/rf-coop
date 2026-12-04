// ===== 80249754 FUN_80249754 =====

void FUN_80249754(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  if (DAT_80571924 == 3) {
    iVar1 = (0x7f - iVar2) * 2;
    *(int *)(param_1 + 0x24) = (int)*(short *)(&DAT_8038dac0 + iVar2 * 2);
    *(int *)(param_1 + 0x28) = (int)*(short *)(&DAT_8038dac0 + iVar1);
    *(int *)(param_1 + 0x2c) = (int)*(short *)(&DAT_8038dac0 + (0x7f - iVar3) * 2);
    *(int *)(param_1 + 0x30) = (int)*(short *)(&DAT_8038dac0 + iVar3 * 2);
    *(int *)(param_1 + 0x34) = (int)*(short *)(&DAT_8038dbc0 + iVar1);
    *(int *)(param_1 + 0x38) = (int)*(short *)(&DAT_8038dbc0 + iVar2 * 2);
    return;
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(&DAT_8038d8c0 + iVar2 * 4);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(&DAT_8038d8c0 + (0x7f - iVar2) * 4);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(&DAT_8038d8c0 + (0x7f - iVar3) * 4);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(&DAT_8038d8c0 + iVar3 * 4);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}
