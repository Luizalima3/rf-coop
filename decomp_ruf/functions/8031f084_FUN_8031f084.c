// ===== 8031f084 FUN_8031f084 =====

void FUN_8031f084(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x54) = 0;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + (uint)*(ushort *)(param_1 + 0x42) + 4)) {
    if ((param_2 == 0) || (*(short *)(iVar1 + 0xe2) != 0)) {
      if (*(short *)(iVar1 + 0xe2) != 0) {
        *(short *)(iVar1 + 0xe2) = *(short *)(iVar1 + 0xe2) + -1;
      }
      if ((*(int *)(iVar1 + 0xc) == 1) && (*(int *)(iVar1 + 0xd8) == 1)) {
        *(undefined4 *)(iVar1 + 0xd8) = 0;
      }
    }
  }
  return;
}
