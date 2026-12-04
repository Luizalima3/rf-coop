// ===== 80133520 FUN_80133520 =====

undefined4 FUN_80133520(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x438) = 0;
  iVar1 = FUN_800f857c((int *)(param_1 + 0x20),1);
  if (iVar1 == 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),2);
  }
  return 1;
}
