// ===== 801f4614 FUN_801f4614 =====

int FUN_801f4614(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0xfe0);
    *(int *)(param_1 + 0xfe0) = iVar1 + 1;
    return *(int *)(param_1 + 0xfe8) + iVar1 * 0x48;
  }
  iVar1 = *(int *)(param_1 + 0xfdc);
  *(int *)(param_1 + 0xfdc) = iVar1 + 1;
  return *(int *)(param_1 + 0xfe4) + iVar1 * 0x20;
}
