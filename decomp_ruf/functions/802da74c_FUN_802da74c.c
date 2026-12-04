// ===== 802da74c FUN_802da74c =====

void FUN_802da74c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = 0x7f - iVar2;
  if (DAT_805475c8 == 2) {
    *(int *)(param_1 + 0x18) = (int)(&DAT_8039bd40)[iVar2];
    *(int *)(param_1 + 0x1c) = (int)(&DAT_8039bd40)[iVar1];
    *(int *)(param_1 + 0x20) = (int)DAT_8039bd40;
    *(int *)(param_1 + 0x24) = (int)DAT_8039be3e;
    *(int *)(param_1 + 0x28) = (int)*(short *)(&DAT_8039be40 + iVar1 * 2);
    *(int *)(param_1 + 0x2c) = (int)*(short *)(&DAT_8039be40 + iVar2 * 2);
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = (&DAT_8039bb40)[iVar2];
  *(undefined4 *)(param_1 + 0x1c) = (&DAT_8039bb40)[iVar1];
  *(undefined4 *)(param_1 + 0x20) = DAT_8039bb40;
  *(undefined4 *)(param_1 + 0x24) = DAT_8039bd3c;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
