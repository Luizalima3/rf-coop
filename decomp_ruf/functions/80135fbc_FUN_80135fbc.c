// ===== 80135fbc FUN_80135fbc =====

void FUN_80135fbc(int param_1)

{
  int iVar1;
  
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x7c8,0xe);
  iVar1 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x454),
                       *(int *)(*(int *)(param_1 + 0x20) + 0x5c));
  if (iVar1 == 0) {
    FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x838,0x11);
  }
  else {
    FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x838,0xd);
  }
  return;
}
