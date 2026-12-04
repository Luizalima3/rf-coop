// ===== 8012b2e4 FUN_8012b2e4 =====

undefined4 FUN_8012b2e4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8012ac00(*(int *)(param_1 + 0x1c));
  if (iVar1 != 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x80),2);
    iVar1 = FUN_8012aafc();
    FUN_8011a004(iVar1,0);
  }
  return 1;
}
