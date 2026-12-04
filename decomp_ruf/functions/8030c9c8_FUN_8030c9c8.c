// ===== 8030c9c8 FUN_8030c9c8 =====

int FUN_8030c9c8(int param_1)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return 0;
  }
  iVar1 = FUN_802f23e0(*(int **)(param_1 + 0xc));
  return iVar1;
}
