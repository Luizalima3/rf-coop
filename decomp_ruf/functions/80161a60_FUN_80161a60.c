// ===== 80161a60 FUN_80161a60 =====

void FUN_80161a60(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(ushort *)(param_1 + 0xbc) != 0x2e8) {
    iVar1 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)(param_1 + 0xbc));
    *(int *)(param_1 + 0x58) = iVar1;
    *(int **)(param_1 + 0x5c) = (int *)(param_1 + 0x60);
    FUN_80051534((int *)(param_1 + 0x60),iVar1);
  }
  return;
}
