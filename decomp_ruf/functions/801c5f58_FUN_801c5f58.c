// ===== 801c5f58 FUN_801c5f58 =====

void FUN_801c5f58(int param_1,int param_2)

{
  FUN_801c56a0(param_1);
  if (*(int **)(param_1 + 0x1d0) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x1d0));
  }
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_2 + 0xd34) = 1;
  *(undefined4 *)(param_2 + 0x17c) = DAT_804890c8;
  *(undefined4 *)(param_2 + 0x180) = DAT_804890cc;
  *(undefined4 *)(param_2 + 0x184) = DAT_804890d0;
  return;
}
