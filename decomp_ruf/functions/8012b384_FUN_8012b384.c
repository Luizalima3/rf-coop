// ===== 8012b384 FUN_8012b384 =====

bool FUN_8012b384(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8012ac00(*(int *)(param_1 + 0x1c));
  if (iVar1 != 0) {
    iVar2 = FUN_8012aafc();
    FUN_8011a004(iVar2,0);
  }
  return iVar1 == 0;
}
